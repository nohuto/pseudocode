/*
 * XREFs of PciGetMessageCount @ 0x1C0034310
 * Callers:
 *     PciBuildRequirementsList @ 0x1C0031510 (PciBuildRequirementsList.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1C00326C0 (PciGetRegistryValue.c)
 */

NTSTATUS __fastcall PciGetMessageCount(__int64 a1, unsigned int *a2)
{
  NTSTATUS result; // eax
  _DWORD *v5; // rax
  unsigned int v6; // edi
  int RegistryValue; // edi
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+58h] [rbp+10h] BYREF
  HANDLE DeviceRegKey; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0;
  DeviceRegKey = 0LL;
  P = 0LL;
  if ( !*(_QWORD *)(a1 + 136)
    && *(_BYTE *)(a1 + 56)
    && *(_BYTE *)(a1 + 44) == 1
    && !BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) )
  {
    return 0;
  }
  result = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 64), 1u, 0xF003Fu, &DeviceRegKey);
  if ( result >= 0 )
  {
    if ( *(_BYTE *)(a1 + 937) != 2 )
      goto LABEL_6;
    v5 = *(_DWORD **)(a1 + 136);
    if ( v5 )
    {
      if ( ((*v5 - 4) & 0xFFFFFFFD) == 0 )
        goto LABEL_6;
    }
    RegistryValue = PciGetRegistryValue(
                      L"MSISupported",
                      L"Interrupt Management\\MessageSignaledInterruptProperties",
                      DeviceRegKey,
                      4,
                      &P,
                      (ULONG *)&v8);
    if ( RegistryValue < 0 )
      goto LABEL_10;
    if ( (unsigned int)v8 < 4 )
    {
      RegistryValue = -1073741789;
      goto LABEL_10;
    }
    if ( *(_DWORD *)P )
    {
LABEL_6:
      v6 = *(_DWORD *)(a1 + 972);
      if ( (int)PciGetRegistryValue(
                  L"MessageNumberLimit",
                  L"Interrupt Management\\MessageSignaledInterruptProperties",
                  DeviceRegKey,
                  4,
                  &P,
                  (ULONG *)&v8) >= 0 )
      {
        if ( (unsigned int)v8 < 4 )
        {
          RegistryValue = -1073741789;
          goto LABEL_10;
        }
        if ( *(_DWORD *)P < v6 )
          v6 = *(_DWORD *)P;
      }
      if ( v6 > 0x10 && *(_DWORD *)(a1 + 968) == 2 )
        v6 = 16;
      *a2 = v6;
    }
    RegistryValue = 0;
LABEL_10:
    if ( P )
      ExFreePoolWithTag(P, 0x42696350u);
    if ( DeviceRegKey )
      ZwClose(DeviceRegKey);
    return RegistryValue;
  }
  return result;
}
