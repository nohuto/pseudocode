/*
 * XREFs of KeAbInitialize
 * Callers:
 *     KiInitSystem
 * Callees:
 *     Feature_ScalableAutoBoost__private_IsEnabledDeviceUsageNoInline
 *     KeAbInitializeDpc
 */

__int64 KeAbInitialize()
{
  bool v0; // zf
  char v1; // al
  __int64 i; // r8
  __int64 v3; // r10
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax

  v0 = (unsigned int)Feature_ScalableAutoBoost__private_IsEnabledDeviceUsageNoInline() == 0;
  v1 = KiAbpGlobalState & 0xFE;
  KiAbpGlobalState = KiAbpGlobalState & 0xFFFFFFFE | !v0;
  if ( v1 & 1 | !v0 )
  {
    for ( i = 0LL; i != 1024; ++i )
    {
      v3 = 0LL;
      v4 = i << 6;
      qword_140E165C0[8 * i] = 0LL;
      do
      {
        v5 = 2 * v3++;
        *(_QWORD *)((char *)&qword_140E165C0[v5 + 1] + v4) = 0LL;
        *(_QWORD *)((char *)&qword_140E165C0[v5 + 2] + v4) = 0LL;
      }
      while ( v3 != 3 );
    }
  }
  else
  {
    v6 = 0LL;
    do
    {
      v7 = v6++;
      v7 <<= 6;
      *(_QWORD *)((char *)qword_140E165C0 + v7) = 0LL;
      *(_QWORD *)((char *)&qword_140E165C0[1] + v7) = 0LL;
      *(_QWORD *)((char *)&qword_140E165C0[2] + v7) = 0LL;
    }
    while ( v6 != 1024 );
  }
  return KeAbInitializeDpc((__int64)KeGetCurrentPrcb(), 0);
}
