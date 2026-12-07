/*
 * XREFs of PfInitializeSuperfetch
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     ExWaitForRundownProtectionRelease
 *     memset_0
 *     PfpParametersInitialize
 *     PfpPartitionGlobalContextInitialize
 *     PfpRpStart
 *     PfpScenCtxInitialize
 *     PfpScenCtxStart
 *     PfSnInitializePrefetcher
 *     ZwNotifyChangeKey
 */

__int64 PfInitializeSuperfetch()
{
  int v0; // edx
  int v1; // r8d
  unsigned int v2; // eax
  unsigned int v3; // ecx

  PfpParametersInitialize((__int64)&PfGlobals);
  memset_0(&unk_140E674E8, 0, 0xA0uLL);
  v0 = -1;
  unk_140E67518 = 0LL;
  unk_140E67540 = 0LL;
  v1 = -1;
  unk_140E67560 = 0LL;
  v2 = 8;
  unk_140E67568 = 0LL;
  v3 = 8;
  unk_140E674E8 = 0LL;
  qword_140E674F0 = 0LL;
  do
  {
    ++v1;
    v3 >>= 1;
  }
  while ( v3 );
  *(_QWORD *)&dword_140E6752C = 0LL;
  unk_140E67528 = v1;
  unk_140E67520 = 0LL;
  do
  {
    ++v0;
    v2 >>= 1;
  }
  while ( v2 );
  *(_QWORD *)&dword_140E67554 = 0LL;
  qword_140E674F8 = (__int64)&unk_140E67500;
  unk_140E67550 = v0;
  unk_140E67548 = 0LL;
  unk_140E67570.Count = 0LL;
  ExWaitForRundownProtectionRelease(&unk_140E67570);
  if ( (xmmword_140E67294 & 2) != 0 )
  {
    PfpRpStart((__int64)&unk_140E674E8);
  }
  PfpScenCtxInitialize((__int64)qword_140E67470);
  PfpScenCtxStart((__int64)qword_140E67470);
  unk_140E67590.Count = 0LL;
  ExWaitForRundownProtectionRelease(&unk_140E67590);
  _InterlockedExchange64((volatile __int64 *)&unk_140E67590, 1LL);
  unk_140E675B8 |= 1u;
  unk_140E675B0 = &qword_140E675A8;
  qword_140E675A8 = &qword_140E675A8;
  unk_140E67598 = 0LL;
  unk_140E675A0 = 0LL;
  PfSnInitializePrefetcher();
  PfpPartitionGlobalContextInitialize(&qword_140E675C8);
  PfKernelGlobals = 0x23C34600uLL / KeMaximumIncrement;
  xmmword_140F14668 = 0LL;
  if ( KeyHandle )
  {
    ZwNotifyChangeKey(KeyHandle, 0LL, ApcRoutine, (PVOID)1, &IoStatusBlock, 0x1000000Fu, 0, &unk_140E67290, 4u, 1u);
  }
  return 0LL;
}
