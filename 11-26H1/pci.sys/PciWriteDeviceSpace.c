/*
 * XREFs of PciWriteDeviceSpace
 * Callers:
 *     PciDevice_WriteConfig
 *     PciVirtualization_SetFunctionData
 * Callees:
 *     _guard_dispatch_icall
 *     PciExternalWriteDeviceConfig
 *     PciVerifierRetrieveFailureData
 */

__int64 __fastcall PciWriteDeviceSpace(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        char *a4,
        unsigned int a5,
        size_t a6,
        _DWORD *a7)
{
  int v8; // ebx
  int v11; // edx
  int v12; // eax
  unsigned int v14; // ecx
  size_t Size; // [rsp+20h] [rbp-18h]

  v8 = a6;
  if ( a5 + (unsigned int)a6 < a5 )
  {
    return 3221225621LL;
  }
  if ( !a3 )
  {
LABEL_3:
    LODWORD(Size) = a6;
    v11 = PciExternalWriteDeviceConfig(a1, a2, a4, a5, Size);
    if ( v11 < 0 )
    {
      v8 = 0;
    }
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
  if ( PciVerifierRetrieveFailureData(4) )
  {
    if ( PciVerifierRoutines )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(PciVerifierRoutines + 8))(*(_QWORD *)(a1 + 128), 246LL, v14);
    }
    goto LABEL_3;
  }
  return 3221225626LL;
}
