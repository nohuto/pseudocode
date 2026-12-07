/*
 * XREFs of HalpWheaInitDiscard
 * Callers:
 *     HalpWheaInitSystem
 * Callees:
 *     HalpInitializeWheaPhysicalMappings
 *     KeHwPolicyLocateResource
 *     WheaConfigureErrorSource
 */

__int64 __fastcall HalpWheaInitDiscard(__int64 a1)
{
  _DWORD *(__fastcall *v1)(__int64, unsigned int, _DWORD *, _DWORD *, _DWORD *, _DWORD *); // rax
  void *v2; // rdx
  void *v3; // r8
  __int64 v4; // rcx
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF
  ULONG_PTR v7; // [rsp+58h] [rbp+10h] BYREF
  _QWORD *v8; // [rsp+60h] [rbp+18h] BYREF

  v6 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  if ( HalpHvWheaEnlightenedCpuManager )
  {
    v1 = HalpHvEpCpuid;
    v2 = HalpHvEpWriteMsr;
    v3 = HalpHvEpReadMsr;
  }
  else
  {
    v1 = HalpWheaNativeCpuid;
    v2 = HalpWheaNativeWriteMsr;
    v3 = HalpWheaNativeReadMsr;
  }
  HalpWheaWriteMsr = (__int64)v2;
  HalpWheaCpuid = (__int64)v1;
  HalpWheaReadMsr = (__int64)v3;
  if ( KeHwPolicyLocateResource(a1, 102LL, (wchar_t *)1, (PVOID *)&v8, &v7) >= 0 && v7 >= 0x18 )
  {
    v4 = v8[2];
    if ( (v4 & 1) != 0 )
    {
      HalpMcaRecoveryPolicy |= 1uLL;
    }
    if ( (v4 & 2) != 0 )
    {
      HalpMcaRecoveryPolicy |= 2uLL;
    }
  }
  *(_QWORD *)&v6 = HalpWheaReadMsr;
  *((_QWORD *)&v6 + 1) = HalpWheaWriteMsr;
  PshedSetHalEnlightenments((__int64)&v6);
  HalpInitializeWheaPhysicalMappings();
  off_140E00918[0] = (__int64 (__fastcall *)())HalpWheaInitProcessorGenericSection;
  WheaConfigureErrorSource(WheaErrSrcTypeMCE, &HalpMachineCheckConfiguration);
  WheaConfigureErrorSource(WheaErrSrcTypeCMC, &HalpMachineCheckConfiguration);
  WheaConfigureErrorSource(WheaErrSrcTypeNMI, &HalpNmiConfiguration);
  WheaConfigureErrorSource(WheaErrSrcTypeGeneric, &HalpGenericConfiguration);
  WheaConfigureErrorSource(WheaErrSrcTypeGenericV2, &HalpGenericConfiguration);
  return 0LL;
}
