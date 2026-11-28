/*
 * XREFs of PciGetMessageCount @ 0x140099E30
 * Callers:
 *     PciBuildRequirementsList @ 0x140098948 (PciBuildRequirementsList.c)
 * Callees:
 *     Feature_Servicing_PciMsiLimitForArm64__private_IsEnabledDeviceUsageNoInline @ 0x140035B7C (Feature_Servicing_PciMsiLimitForArm64__private_IsEnabledDeviceUsageNoInline.c)
 *     PciGetRegistryValue @ 0x140099AA4 (PciGetRegistryValue.c)
 */

NTSTATUS __fastcall PciGetMessageCount(__int64 a1, unsigned int *a2)
{
  bool v2; // zf
  NTSTATUS result; // eax
  int *v6; // rax
  int v7; // eax
  int RegistryValue; // ebx
  PVOID v9; // rdi
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // [rsp+60h] [rbp+30h] BYREF
  PVOID P; // [rsp+68h] [rbp+38h] BYREF
  HANDLE DeviceRegKey; // [rsp+70h] [rbp+40h] BYREF

  v2 = *(_QWORD *)(a1 + 216) == 0LL;
  *a2 = 0;
  LODWORD(v12) = 0;
  DeviceRegKey = 0LL;
  P = 0LL;
  if ( v2 && *(_BYTE *)(a1 + 64) && *(_BYTE *)(a1 + 52) == 1 && !BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) )
    return 0;
  result = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 128), 1u, 0xF003Fu, &DeviceRegKey);
  if ( result >= 0 )
  {
    if ( *(_BYTE *)(a1 + 1281) == 2 )
    {
      v6 = *(int **)(a1 + 216);
      if ( !v6 || (v7 = *v6, v7 != 4) && v7 != 6 )
      {
        RegistryValue = PciGetRegistryValue(
                          L"MSISupported",
                          L"Interrupt Management\\MessageSignaledInterruptProperties",
                          DeviceRegKey,
                          4,
                          &P,
                          (ULONG *)&v12);
        if ( RegistryValue < 0 )
        {
LABEL_19:
          v9 = P;
          goto LABEL_30;
        }
        v9 = P;
        if ( (unsigned int)v12 < 4 )
        {
          RegistryValue = -1073741789;
LABEL_30:
          if ( v9 )
            ExFreePoolWithTag(v9, 0x42696350u);
          if ( DeviceRegKey )
            ZwClose(DeviceRegKey);
          return RegistryValue;
        }
        if ( !*(_DWORD *)P )
        {
LABEL_29:
          RegistryValue = 0;
          goto LABEL_30;
        }
        ExFreePoolWithTag(P, 0x42696350u);
        P = 0LL;
      }
    }
    v10 = *(_DWORD *)(a1 + 1316);
    v11 = PciGetRegistryValue(
            L"MessageNumberLimit",
            L"Interrupt Management\\MessageSignaledInterruptProperties",
            DeviceRegKey,
            4,
            &P,
            (ULONG *)&v12);
    v9 = P;
    if ( v11 >= 0 )
    {
      if ( (unsigned int)v12 < 4 )
      {
        RegistryValue = -1073741789;
        goto LABEL_19;
      }
      if ( *(_DWORD *)P < v10 )
        v10 = *(_DWORD *)P;
    }
    if ( *(_DWORD *)(a1 + 1312) == 2 )
    {
      if ( (unsigned int)Feature_Servicing_PciMsiLimitForArm64__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v10 > 0x10 )
          v10 = 16;
      }
      else if ( v10 > 0x10 )
      {
        v10 = 16;
      }
    }
    *a2 = v10;
    goto LABEL_29;
  }
  return result;
}
