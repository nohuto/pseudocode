/*
 * XREFs of MiObtainDynamicVa
 * Callers:
 *     MiObtainSystemVa
 *     MiReservePoolMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     MiExtendDynamicBitMap
 *     MiFindNextAlignedForwardRunClearEx
 *     MiReduceSystemRegionType
 *     RtlFindClearBitsEx
 *     RtlSetBitsEx
 */

unsigned __int64 __fastcall MiObtainDynamicVa(__int64 *a1, unsigned int a2, unsigned int a3)
{
  unsigned __int64 v3; // rbp
  __int64 v6; // r13
  unsigned __int64 v7; // rbx
  unsigned __int8 CurrentIrql; // r14
  LONG *v9; // r15
  unsigned __int64 v10; // r8
  _KTIMER *v11; // rsi
  unsigned __int64 ClearBits; // rax
  KIRQL v13; // r14
  int v14; // esi
  unsigned __int64 NextAlignedForwardRunClear; // rax
  unsigned __int64 v17; // rdx
  __int64 v18; // rcx
  __int128 v19; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int8 v20; // [rsp+70h] [rbp+8h]

  v3 = a2;
  v19 = 0LL;
  v6 = 1LL;
  v7 = -1LL;
  CurrentIrql = KeGetCurrentIrql();
  v20 = CurrentIrql;
  v9 = (LONG *)(a1 + 8);
  while ( 1 )
  {
    v10 = a1[3];
    if ( ((a3 - 10) & 0xFFFFFFFD) != 0 )
    {
      v11 = (_KTIMER *)a1;
    }
    else
    {
      v11 = (_KTIMER *)&v19;
      v17 = a1[1] + 8 * ((unsigned __int64)a1[2] >> 6);
      v10 = a1[6];
      *(_QWORD *)&v19 = a1[5];
      *((_QWORD *)&v19 + 1) = v17 - 8 * ((unsigned __int64)v19 >> 6);
      if ( (unsigned int)v3 >= 0x200 && (MiFlags & 0x100000000LL) != 0 )
      {
        v6 = 512LL;
      }
    }
    if ( *(_QWORD *)&v11->Header.Lock )
    {
      if ( v6 == 1 )
      {
        ClearBits = RtlFindClearBitsEx(v11, (unsigned int)v3, v10);
      }
      else
      {
        ClearBits = MiFindNextAlignedForwardRunClearEx(v11, (unsigned int)v3, v6);
      }
      v7 = ClearBits;
    }
    if ( CurrentIrql == 2 )
    {
      v13 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v9);
    }
    else
    {
      v13 = ExAcquireSpinLockExclusive(v9);
    }
    if ( v7 != -1LL )
    {
      break;
    }
LABEL_11:
    v14 = MiExtendDynamicBitMap((__int64)a1, (unsigned __int64 *)v11, 0LL, a3);
    if ( v13 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v9);
    }
    else
    {
      ExReleaseSpinLockExclusive(v9, v13);
    }
    if ( !v14 )
    {
      return 0LL;
    }
    CurrentIrql = v20;
  }
  if ( v6 == 1 )
  {
    NextAlignedForwardRunClear = RtlFindClearBitsEx(v11, v3, v7);
  }
  else
  {
    NextAlignedForwardRunClear = MiFindNextAlignedForwardRunClearEx(v11, v3, v6);
  }
  v7 = NextAlignedForwardRunClear;
  if ( NextAlignedForwardRunClear == -1LL )
  {
    v3 = a2;
    goto LABEL_11;
  }
  RtlSetBitsEx((_RTL_BITMAP_EX *)v11, NextAlignedForwardRunClear, v3);
  if ( ((a3 - 10) & 0xFFFFFFFD) != 0 )
  {
    if ( a2 == 1 )
    {
      a1[3] = v7 + 1;
    }
  }
  else
  {
    v18 = 8 * ((__int64)v11->Header.WaitListHead.Flink - a1[1]);
    if ( a2 == 1 )
    {
      a1[6] = v7 + 1;
    }
    v7 += v18;
    a3 = MiReduceSystemRegionType(a3);
  }
  if ( a1 == &qword_140E2DF00 )
  {
    qword_140E2DD48 -= v3 << 21;
    if ( (unsigned __int64)qword_140E2DD48 <= 0x8000000 )
    {
      KeSetEvent(&stru_140E38B58, 0, 0);
    }
  }
  _InterlockedAdd64(&qword_140E37D88[a3], v3);
  if ( v13 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v9);
  }
  else
  {
    ExReleaseSpinLockExclusive(v9, v13);
  }
  return a1[4] + (v7 << 21);
}
