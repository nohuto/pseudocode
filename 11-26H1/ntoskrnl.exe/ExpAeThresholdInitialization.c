/*
 * XREFs of ExpAeThresholdInitialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     __security_check_cookie
 *     ExpAeMeasureContention
 *     KeGenericCallDpcEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

char ExpAeThresholdInitialization()
{
  unsigned __int64 v0; // rbp
  int v1; // edx
  unsigned __int64 v2; // rbx
  unsigned __int8 CurrentIrql; // si
  int v4; // edi
  int v5; // r10d
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rbx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  char v10; // cl
  char result; // al
  _DWORD v12[16]; // [rsp+60h] [rbp+0h] BYREF

  v0 = (unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_DWORD *)((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL) = 0;
  memset_0((void *)(((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL) + 64), 0, 0xC0uLL);
  v2 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v1) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v1);
  }
  v4 = -1;
  do
  {
    v2 += ExpAeMeasureContention((__int64 *)(v0 + 64));
  }
  while ( v5 != 1 );
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  v6 = v2 >> 10;
  KeGenericCallDpcEx((__int64)ExpAeThresholdInitWorker, v0 + 64);
  if ( *(_QWORD *)(((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0)
     / 1024LL
     / (unsigned __int64)*(int *)(((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) >= 4 * (v2 >> 10) )
  {
    if ( v2 >= 0x40000000000LL )
    {
      _BitScanReverse(&v9, v2 >> 42);
      v8 = v9 + 32;
    }
    else
    {
      _BitScanReverse(&v8, v6);
    }
    if ( v8 < 2 )
    {
      v10 = 0;
    }
    else
    {
      v10 = v8 - 2;
    }
    v7 = (v6 + (v2 >> 12)) << 7 >> v10;
    if ( v7 > 0xFFFFFFFF )
    {
      LODWORD(v7) = -1;
    }
    ExpAeCycleCountScaler = v10;
    v4 = 15728640;
  }
  else
  {
    ExpAeCycleCountScaler = -1;
    LODWORD(v7) = -1;
  }
  ExpAeCycleCountThreshold = v7;
  result = 1;
  ExpAeSamplingPeriodMask = v4;
  return result;
}
