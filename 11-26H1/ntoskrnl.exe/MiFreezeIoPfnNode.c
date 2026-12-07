/*
 * XREFs of MiFreezeIoPfnNode
 * Callers:
 *     MiDbgLockIoPage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     ExTryAcquireSpinLockSharedAtDpcLevel
 *     MiLockIoPfnTree
 */

__int64 __fastcall MiFreezeIoPfnNode(unsigned __int64 a1, LOGICAL a2, __int64 a3)
{
  LOGICAL v4; // esi
  __int64 v6; // r14
  _QWORD *v8; // rbx
  unsigned __int64 v9; // rax
  LONG *v10; // rcx

  *(_QWORD *)a3 = 0LL;
  v4 = a2;
  v6 = *((_QWORD *)KeGetCurrentPrcb()->MmInternal + 41);
  if ( a2 )
  {
    *(_BYTE *)(a3 + 8) = 1;
    qword_140E34B68 = 1LL;
    v4 = ExTryAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v6 + 640));
    if ( !v4 )
    {
      qword_140E34B68 = 2LL;
      return 0LL;
    }
  }
  else
  {
    *(_BYTE *)(a3 + 8) = 0;
    MiLockIoPfnTree(5);
  }
  v8 = (_QWORD *)qword_140E36240;
  while ( v8 )
  {
    v9 = v8[3];
    if ( a1 >= v9 )
    {
      if ( a1 < v9 + 512 )
      {
        break;
      }
      v8 = (_QWORD *)v8[1];
    }
    else
    {
      v8 = (_QWORD *)*v8;
    }
  }
  if ( v8 )
  {
    v10 = (LONG *)v8 + 43;
    if ( v4 )
    {
      qword_140E34B68 = (__int64)v8;
      if ( !ExTryAcquireSpinLockExclusiveAtDpcLevel(v10) )
      {
        qword_140E34B68 = (__int64)v8 + 1;
        ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v6 + 640));
        *(_BYTE *)(a3 + 8) = 0;
        return 0LL;
      }
    }
    else
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v10);
    }
    *(_QWORD *)a3 = v8;
  }
  else
  {
    qword_140E34B68 = 3LL;
  }
  return 1LL;
}
