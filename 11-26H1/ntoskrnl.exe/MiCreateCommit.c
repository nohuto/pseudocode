/*
 * XREFs of MiCreateCommit
 * Callers:
 *     MiChargeCommitSlow
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiCauseOverCommitPopup
 *     MiIssuePageExtendRequest
 */

__int64 __fastcall MiCreateCommit(__int64 a1, unsigned __int64 a2, char a3, __int64 a4, int a5, __int64 a6)
{
  LONG *v7; // rdi
  LONG *v10; // rcx
  KIRQL v11; // si
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  int v16; // r14d
  BOOL v17; // eax

  v7 = (LONG *)(a1 + 17272);
  v10 = (LONG *)(a1 + 17272);
  if ( KeGetCurrentIrql() == 2 )
  {
    v11 = 17;
    ExAcquireSpinLockSharedAtDpcLevel(v10);
  }
  else
  {
    v11 = ExAcquireSpinLockShared(v10);
  }
  v12 = *(_QWORD *)(a1 + 23104);
  v13 = *(_QWORD *)(a1 + 23448);
  v14 = a2 + v12;
  if ( a2 + v12 <= v12 || v14 + a6 < v14 || v14 + a6 <= v13 )
  {
    if ( v11 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v7);
    }
    else
    {
      ExReleaseSpinLockShared(v7, v11);
    }
    return 3221226029LL;
  }
  if ( (a3 & 2) != 0 )
  {
    if ( v11 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v7);
    }
    else
    {
      ExReleaseSpinLockShared(v7, v11);
    }
    return 3221225773LL;
  }
  if ( v13 != *(_QWORD *)(a1 + 17224) )
  {
    if ( v11 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v7);
    }
    else
    {
      ExReleaseSpinLockShared(v7, v11);
    }
    if ( (a3 & 1) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 23544));
      MiIssuePageExtendRequest(a1, 0x1000uLL, 2, 0);
      return 3221225773LL;
    }
    if ( !MiIssuePageExtendRequest(a1, a2, 0, 0xFFu) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 23536));
LABEL_13:
      MiCauseOverCommitPopup(a1);
      return 3221225773LL;
    }
    return 3221226029LL;
  }
  if ( v11 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v7);
  }
  else
  {
    ExReleaseSpinLockShared(v7, v11);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 23540));
  if ( (ULONG_PTR *)a1 != &MiSystemPartition )
  {
    return 3221225773LL;
  }
  v16 = a3 & 1;
  v17 = MiIssuePageExtendRequest(a1, a2, (2 * v16) | 8u, 0);
  if ( v16 )
  {
    return 3221225773LL;
  }
  if ( !v17 )
  {
    goto LABEL_13;
  }
  return 0LL;
}
