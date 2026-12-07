/*
 * XREFs of KiConfigureCpuSetSchedulingInformation
 * Callers:
 *     KeConfigureHeteroProcessors
 *     KiConfigureSchedulingInformation
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall KiConfigureCpuSetSchedulingInformation(__int64 a1)
{
  unsigned __int8 CurrentIrql; // di
  signed __int64 v3; // rax
  signed __int64 v4; // rtt
  unsigned __int64 v5; // r9
  __int64 v6; // r10
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rsi
  unsigned __int16 v11; // cx
  unsigned __int16 v12; // r11
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  __int64 result; // rax

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  KeAcquireSpinLockAtDpcLevel(&KiCpuSetLock);
  _m_prefetchw(&KiCpuSetSequence);
  v3 = KiCpuSetSequence;
  while ( (v3 & 1) != 0 )
  {
    v3 = KiCpuSetSequence;
LABEL_22:
    _mm_pause();
  }
  v4 = v3;
  v3 = _InterlockedCompareExchange64((volatile signed __int64 *)&KiCpuSetSequence, v3 + 1, v3);
  if ( v4 != v3 )
  {
    goto LABEL_22;
  }
  v5 = 0LL;
  v6 = KiCpuSetData;
  v7 = 2 * (*(unsigned __int8 *)(a1 + 209) + ((unsigned __int64)*(unsigned __int8 *)(a1 + 208) << 6));
  *(_BYTE *)(KiCpuSetData + 8 * v7) = *(_BYTE *)(a1 + 208);
  *(_BYTE *)(v6 + 8 * v7 + 1) = *(_BYTE *)(a1 + 209);
  _BitScanForward64(&v8, *(_QWORD *)(a1 + 36640));
  v9 = 0LL;
  *(_BYTE *)(v6 + 8 * v7 + 2) = v8;
  do
  {
    v10 = a1 + 264 * v9;
    v11 = 0;
    v12 = *(_WORD *)(v10 + 44800);
    while ( v11 < v12 )
    {
      if ( *(_QWORD *)(v10 + 8LL * v11 + 44808) )
      {
        v13 = *(unsigned __int8 *)(a1 + 208);
        if ( (unsigned __int16)v13 >= v12 )
        {
          v5 = 0LL;
        }
        else
        {
          v5 = *(_QWORD *)(a1 + 8 * (v13 + 33 * v9) + 44808);
        }
        break;
      }
      ++v11;
    }
    ++v9;
  }
  while ( v9 != 5 );
  if ( v5 )
  {
    _BitScanForward64(&v14, v5);
    *(_BYTE *)(v6 + 8 * v7 + 3) = v14;
  }
  _BitScanForward64(&v15, *(_QWORD *)(*(_QWORD *)(a1 + 192) + 128LL));
  *(_BYTE *)(v6 + 8 * v7 + 4) = v15;
  *(_BYTE *)(v6 + 8 * v7 + 5) = *(_BYTE *)(a1 + 35488) != 0;
  *(_BYTE *)(v6 + 8 * v7 + 6) = *(_BYTE *)(a1 + 35489);
  ++KiCpuSetSequence;
  KxReleaseSpinLock(&KiCpuSetLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v16) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
