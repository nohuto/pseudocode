/*
 * XREFs of MiChargeCommitSlow
 * Callers:
 *     MiChargeCommit
 * Callees:
 *     MiApplyCommitDelay
 *     MiCauseOverCommitPopup
 *     MiConsumeOverCommit
 *     MiCreateCommit
 *     MiExtendPageFilesIfNecessary
 *     MiFreeExcessSegments
 *     MiPulseCommitSignal
 *     MiReplenishLocalCommit
 *     MiUpdateCommitCounts
 */

__int64 __fastcall MiChargeCommitSlow(__int64 a1, unsigned __int64 a2, char a3, struct _KPRCB *a4)
{
  char v4; // di
  __int64 v8; // r14
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rsi
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rbp
  __int64 CachedCommit; // rax
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  int Commit; // eax
  int v24; // [rsp+20h] [rbp-58h]
  int v25; // [rsp+90h] [rbp+18h]

  v25 = 0;
  v4 = a3 | 2;
  if ( (a3 & 4) == 0 )
  {
    v4 = a3;
  }
  if ( (v4 & 8) == 0 )
  {
    if ( (v4 & 7) == 0 )
    {
      v8 = *(_QWORD *)(a1 + 17280);
      goto LABEL_10;
    }
    goto LABEL_7;
  }
  if ( (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 2) != 0
    && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
  {
    v4 |= 6u;
LABEL_7:
    v8 = 0LL;
    goto LABEL_10;
  }
  v4 |= 2u;
  v8 = 64LL;
  if ( (ULONG_PTR *)a1 != &MiSystemPartition && *(_QWORD *)(a1 + 22288) >> 6 < 0x40uLL )
  {
    v8 = *(_QWORD *)(a1 + 22288) >> 6;
  }
  do
  {
    while ( 1 )
    {
LABEL_10:
      v9 = *(_QWORD *)(a1 + 23104);
      v10 = v9 + a2;
      if ( v9 + a2 <= v9 || (v11 = v9 + v8 + a2, v11 < v10) )
      {
        if ( (v4 & 4) == 0 )
        {
          if ( (v4 & 2) == 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 23548));
            if ( (v4 & 1) == 0 )
            {
              MiCauseOverCommitPopup(a1);
            }
            MiPulseCommitSignal(a1);
          }
          return 3221225773LL;
        }
        if ( !v8 )
        {
          _InterlockedIncrement(&dword_140E2F184);
        }
        goto LABEL_22;
      }
      v12 = *(_QWORD *)(a1 + 23448);
      if ( v11 <= v12 )
      {
        if ( !v25 && v10 >= *(_QWORD *)(a1 + 17256) )
        {
          MiApplyCommitDelay(a1, v4, v12);
          v25 = 1;
        }
        goto LABEL_16;
      }
      v22 = *(_QWORD *)(a1 + 17248);
      if ( v10 >= v22 && v9 < v22 )
      {
        MiPulseCommitSignal(a1);
      }
      if ( (v4 & 4) != 0 )
      {
        break;
      }
      Commit = MiCreateCommit(a1, a2, v4, (__int64)a4, v24, v8);
      if ( Commit >= 0 )
      {
        goto LABEL_16;
      }
      if ( Commit == -1073741523 )
      {
        return 3221225773LL;
      }
    }
    if ( !v8 )
    {
      _InterlockedIncrement(&dword_140E2F180);
    }
LABEL_22:
    if ( a2 )
    {
      if ( !(unsigned int)MiConsumeOverCommit((_QWORD *)a1, a2, v8) )
      {
        return 3221226029LL;
      }
      return 0LL;
    }
LABEL_16:
    v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 23104), v10, v9);
    v14 = v13;
  }
  while ( v9 != v13 );
  MiUpdateCommitCounts(a1, v13, a2, v4);
  if ( (v4 & 2) != 0 )
  {
    return 0LL;
  }
  v16 = a2 + v14;
  v17 = *(_QWORD *)(a1 + 23448);
  MiExtendPageFilesIfNecessary(a1, v16, v17);
  if ( (v4 & 1) == 0 && v16 >= *(_QWORD *)(a1 + 17248) && v17 == *(_QWORD *)(a1 + 17224) )
  {
    MiFreeExcessSegments((ULONG_PTR *)a1);
  }
  if ( (ULONG_PTR *)a1 != &MiSystemPartition )
  {
    return 0LL;
  }
  CachedCommit = a4->CachedCommit;
  if ( (unsigned int)CachedCommit < 0x80 )
  {
    v19 = 256 - CachedCommit;
    v20 = v16 + 256 - CachedCommit;
    if ( v20 > v16 )
    {
      v21 = v8 + v20;
      if ( v21 > v16 && v21 <= v17 )
      {
        MiReplenishLocalCommit(a1, (__int64)a4, v16, v19);
      }
    }
    return 0LL;
  }
  return 1LL;
}
