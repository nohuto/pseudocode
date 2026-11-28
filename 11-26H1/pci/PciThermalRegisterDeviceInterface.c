/*
 * XREFs of PciThermalRegisterDeviceInterface @ 0x1400A8BD8
 * Callers:
 *     PciBus_Start @ 0x140074D10 (PciBus_Start.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciThermalRegisterDeviceInterface(_QWORD *a1)
{
  __int64 v1; // r9
  NTSTATUS v3; // edi
  _UNICODE_STRING *v4; // rcx
  __int64 v5; // rax
  _UNICODE_STRING *v6; // rcx

  v1 = a1[126];
  if ( *(_BYTE *)(v1 + 2548) || *(_DWORD *)(v1 + 2556) < 2u )
    return 3221225659LL;
  v3 = IoRegisterDeviceInterface(
         *(PDEVICE_OBJECT *)(*a1 + 312LL),
         &GUID_DEVINTERFACE_THERMAL_COOLING,
         0LL,
         (PUNICODE_STRING)(v1 + 2480));
  if ( v3 < 0
    || (v4 = (_UNICODE_STRING *)a1[126], a1[115] |= 0x2000000uLL, v3 = IoSetDeviceInterfaceState(v4 + 155, 1u), v3 < 0) )
  {
    v5 = a1[115];
    if ( (v5 & 0x2000000) != 0 )
    {
      v6 = (_UNICODE_STRING *)(a1[126] + 2480LL);
      a1[115] = v5 & 0xFFFFFFFFFDFFFFFFuLL;
      RtlFreeUnicodeString(v6);
    }
  }
  return (unsigned int)v3;
}
