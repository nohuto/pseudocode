/*
 * XREFs of MiProcessLargeCoalesceBitmapCandidates
 * Callers:
 *     MiProcessLargeCoalesceCandidates
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiAccumulateTimeBoundTime
 *     MiCheckLargePagesExist
 *     MiCoalesceFreeLargePages
 *     MiCoalesceFreeSmallPages
 *     MiRecordLargePageCandidate
 *     MiSafeLockPage
 *     MiSafeLockPageAtDpc
 */

__int64 __fastcall MiProcessLargeCoalesceBitmapCandidates(
        _WORD *a1,
        ULONG_PTR a2,
        unsigned int a3,
        _WORD *a4,
        unsigned __int64 a5,
        __int64 a6,
        unsigned __int8 a7,
        __int64 a8)
{
  unsigned int v8; // r12d
  __int64 v11; // rsi
  _WORD *v13; // r10
  unsigned __int8 v14; // cl
  __int64 v15; // rdx
  unsigned __int64 v16; // rax
  unsigned __int8 v17; // al
  __int64 v18; // rdx
  int v19; // r12d
  __int64 v20; // r13
  char v21; // al
  __int64 v22; // r13
  int v25; // [rsp+88h] [rbp+20h]
  unsigned __int8 v26; // [rsp+90h] [rbp+28h]

  v8 = 261;
  v11 = a3;
  v13 = a1;
  v25 = 261;
  v14 = a7;
  v15 = a3 + 1;
  while ( 1 )
  {
    if ( (unsigned __int64)a4 > a5 )
    {
      return v8;
    }
    if ( (_DWORD)v11 == 2 )
    {
      v16 = *a4 & 0x1F;
    }
    else
    {
      v16 = (_DWORD)v11 == 1
          ? (unsigned __int64)(unsigned __int16)*a4 >> 10
          : ((unsigned __int64)*(unsigned int *)a4 >> 19) & 0x3FF;
    }
    if ( v16 == MiLargePageCoalesceSizes[v11] )
    {
      break;
    }
LABEL_6:
    a2 += MiPageSizes[v11];
    a4 = (_WORD *)((char *)a4 + a6);
  }
  if ( (unsigned int)v11 <= 1 )
  {
    v22 = a8;
    v19 = MiCoalesceFreeLargePages(v13, a2, v15, v14, a8 != 0);
LABEL_21:
    if ( v19 )
    {
      MiRecordLargePageCandidate((__int64)a1, a2, v11, 2);
      v8 = -1073741267;
      v25 = -1073741267;
    }
    else
    {
      v8 = v25;
    }
    goto LABEL_23;
  }
  if ( v14 == 2 )
  {
    v17 = MiSafeLockPageAtDpc(a2, v15);
  }
  else
  {
    v17 = MiSafeLockPage(a2, v15, 0x140000000uLL, 1023LL);
  }
  v26 = v17;
  v18 = v17;
  if ( v17 != 17 )
  {
    v19 = 0;
    v20 = 48 * a2 - 0x220000000000LL;
    if ( ((*(_QWORD *)(v20 + 40) >> 43) & 0x3FF) == *a1 )
    {
      v21 = MiCoalesceFreeSmallPages(a2, 0);
      v18 = v26;
      v19 = (v21 & 2) != 0;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v20 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( a7 != 2 && (unsigned __int8)v18 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
        LOBYTE(v18) = v26;
      }
      __writecr8((unsigned __int8)v18);
    }
    v22 = a8;
    goto LABEL_21;
  }
  v22 = a8;
LABEL_23:
  if ( !v22 )
  {
    goto LABEL_24;
  }
  if ( (unsigned int)MiCheckLargePagesExist(v22) )
  {
    return 255LL;
  }
  if ( !MiAccumulateTimeBoundTime((unsigned __int64 *)(*(_QWORD *)(v22 + 32) + 40LL), 0) )
  {
LABEL_24:
    v13 = a1;
    v15 = (unsigned int)(v11 + 1);
    v14 = a7;
    goto LABEL_6;
  }
  return 258LL;
}
