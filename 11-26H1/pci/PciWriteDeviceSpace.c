/*
 * XREFs of PciWriteDeviceSpace @ 0x140001490
 * Callers:
 *     PciVirtualization_SetFunctionData @ 0x14003C5F0 (PciVirtualization_SetFunctionData.c)
 *     PciDevice_WriteConfig @ 0x1400A62B0 (PciDevice_WriteConfig.c)
 * Callees:
 *     PciExternalWriteDeviceConfig @ 0x140001800 (PciExternalWriteDeviceConfig.c)
 *     PciVerifierRetrieveFailureData @ 0x140001DA8 (PciVerifierRetrieveFailureData.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciWriteDeviceSpace(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        _DWORD *a7)
{
  int v8; // ebx
  int v11; // edx
  int v12; // eax
  unsigned int v14; // ecx

  v8 = a6;
  if ( a5 + a6 < a5 )
    return 3221225621LL;
  if ( !a3 )
  {
LABEL_3:
    v11 = PciExternalWriteDeviceConfig(a1, a2, a4, a5, a6);
    if ( v11 < 0 )
      v8 = 0;
    v12 = v8;
    goto LABEL_6;
  }
  if ( a3 == 1382638416 )
  {
    v11 = -1073741808;
    v12 = 0;
LABEL_6:
    *a7 = v12;
    return (unsigned int)v11;
  }
  if ( PciVerifierRetrieveFailureData(4LL) )
  {
    if ( PciVerifierRoutines )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(PciVerifierRoutines + 8))(*(_QWORD *)(a1 + 128), 246LL, v14);
    goto LABEL_3;
  }
  return 3221225626LL;
}
