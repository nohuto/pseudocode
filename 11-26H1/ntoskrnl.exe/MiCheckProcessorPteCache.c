/*
 * XREFs of MiCheckProcessorPteCache
 * Callers:
 *     MiReservePtes
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiEmptyPteBins
 *     RtlFindClearBitsEx
 *     RtlSetVolatileMemory
 */

unsigned __int64 __fastcall MiCheckProcessorPteCache(unsigned __int64 a1)
{
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // rdi
  unsigned __int64 v4; // r14
  __int64 v5; // rbx
  unsigned __int64 *v6; // rbp
  __int64 v7; // rdi
  unsigned __int64 ClearBits; // rax
  unsigned __int64 result; // rax
  unsigned __int8 v10; // r14
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rax
  _BYTE *v15; // r15
  char v16; // al
  unsigned __int64 v17; // r15
  unsigned __int64 v18; // rbp
  volatile signed __int64 *v19; // r12
  signed __int64 v20; // rax
  KIRQL v21; // al
  __int128 v22; // [rsp+20h] [rbp-38h] BYREF

  v22 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->PteBitCache != -1LL )
  {
    v10 = CurrentIrql;
    v5 = 0LL;
    goto LABEL_15;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  v4 = qword_140E36A28;
  v5 = 0LL;
  while ( 2 )
  {
    while ( 2 )
    {
      v6 = (unsigned __int64 *)&qword_140E369E8;
      while ( 1 )
      {
        v7 = qword_140E36A30;
        if ( !qword_140E36A30 )
        {
          break;
        }
        if ( qword_140E369E8 >= (unsigned __int64)qword_140E36A30 )
        {
          v6 = (unsigned __int64 *)&v22;
          *(_QWORD *)&v22 = qword_140E369E8 - qword_140E36A30;
          *((_QWORD *)&v22 + 1) = qword_140E369F0 + 8 * ((unsigned __int64)qword_140E36A30 >> 6);
          if ( v4 )
          {
            v4 -= qword_140E36A30;
          }
          break;
        }
        v21 = ExAcquireSpinLockExclusive(&dword_140E36A1C);
        if ( v21 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36A1C);
        }
        else
        {
          ExReleaseSpinLockExclusive(&dword_140E36A1C, v21);
        }
      }
      ClearBits = RtlFindClearBitsEx(v6, 1uLL, v4);
      if ( ClearBits != -1LL )
      {
        v17 = (ClearBits + v7) & 0xFFFFFFFFFFFFFFC0uLL;
        v18 = *(_QWORD *)(qword_140E369F0 + 8 * (v17 >> 6));
        v19 = (volatile signed __int64 *)(qword_140E369F0 + 8 * (v17 >> 6));
        if ( v18 == -1LL )
        {
LABEL_43:
          v4 = v17 + 64;
          continue;
        }
        while ( 1 )
        {
          v20 = _InterlockedCompareExchange64(v19, -1LL, v18);
          if ( v18 == v20 )
          {
            break;
          }
          v18 = v20;
          if ( v20 == -1 )
          {
            goto LABEL_43;
          }
        }
        v10 = KeGetCurrentIrql();
        if ( v10 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v10, 2);
        }
        CurrentPrcb = KeGetCurrentPrcb();
        if ( CurrentPrcb->PteBitCache == -1LL )
        {
          CurrentPrcb->PteBitCache = v18;
          CurrentPrcb->PteBitOffset = v17;
          _InterlockedAdd64(&qword_140E36A40, -(__int64)(unsigned int)__popcnt(~v18));
          qword_140E36A28 = v17 + 64;
        }
        else
        {
          _InterlockedAnd64(v19, v18);
        }
LABEL_15:
        *(_QWORD *)&v22 = 64LL;
        *((_QWORD *)&v22 + 1) = &CurrentPrcb->PteBitCache;
        v11 = RtlFindClearBitsEx((unsigned __int64 *)&v22, a1, 0LL);
        v12 = v11;
        if ( v11 == -1LL )
        {
LABEL_21:
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
          }
          __writecr8(v10);
          return v5;
        }
        if ( a1 )
        {
          v13 = v11;
          v14 = v11 & 7;
          v15 = (_BYTE *)(*((_QWORD *)&v22 + 1) + (v13 >> 3));
          if ( a1 + v14 > 8 )
          {
            if ( (_DWORD)v14 )
            {
              *v15++ |= byte_140019038[(unsigned int)v14];
              a1 -= (unsigned int)(8 - v14);
            }
            if ( a1 > 8 )
            {
              RtlSetVolatileMemory(v15, 255, a1 >> 3);
              v15 += a1 >> 3;
              a1 &= 7u;
            }
            if ( !a1 )
            {
              goto LABEL_20;
            }
            v16 = byte_140033D60[a1];
          }
          else
          {
            v16 = byte_140033D60[a1] << v14;
          }
          *v15 |= v16;
        }
LABEL_20:
        v5 = qword_140E36A08 + 8 * (v12 + CurrentPrcb->PteBitOffset);
        goto LABEL_21;
      }
      break;
    }
    result = MiEmptyPteBins((__int64)&qword_140E369E8, 0LL, 2);
    if ( result )
    {
      v4 = 0LL;
      continue;
    }
    return result;
  }
}
