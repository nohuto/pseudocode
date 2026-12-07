/*
 * XREFs of HalpPiix4Detect
 * Callers:
 *     HaliInitPowerManagement
 *     HalpAcpiDetectPiix4Work
 *     HalpAcpiPostSleep
 * Callees:
 *     __security_check_cookie
 *     HalGetBusData
 *     HalGetBusDataByOffset
 *     HalpGetChipHacks
 *     HalpGetCpuInfo
 *     HalpInterruptModel
 *     HalpInterruptSetLineSpecificOverride
 *     HalpInterruptSetMsiOverride
 *     HalpUsbLegacyStopUhciInterrupt
 *     HalpWhackICHUsbSmi
 *     HalSetBusDataByOffset
 *     KeSetEvent
 *     memset_0
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

char __fastcall HalpPiix4Detect(char a1)
{
  unsigned int v1; // edi
  int BusData; // eax
  ULONG v4; // esi
  unsigned __int8 v5; // r12
  ULONG v6; // ebx
  unsigned int v7; // r14d
  int v8; // r15d
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  unsigned __int8 v15; // r8
  ULONG v16; // edx
  __int16 v17; // r10
  bool v18; // zf
  ULONG v19; // ebx
  __int64 v20; // rcx
  HANDLE v21; // rcx
  unsigned __int8 v23; // [rsp+40h] [rbp-C0h] BYREF
  char Buffer; // [rsp+41h] [rbp-BFh] BYREF
  char v25; // [rsp+42h] [rbp-BEh]
  unsigned int v26; // [rsp+44h] [rbp-BCh] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Disposition; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  ULONG ResultLength; // [rsp+60h] [rbp-A0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v32[2]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v33[2]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v34[2]; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING ValueName; // [rsp+C8h] [rbp-38h] BYREF
  __int16 v36; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v37; // [rsp+E2h] [rbp-1Eh]
  char v38; // [rsp+E8h] [rbp-18h]
  char v39; // [rsp+EEh] [rbp-12h]
  __int128 KeyValueInformation; // [rsp+120h] [rbp+20h] BYREF
  int v41; // [rsp+130h] [rbp+30h]

  v1 = 0;
  KeyHandle = 0LL;
  v23 = 0;
  Disposition = 0;
  Buffer = 0;
  v26 = 0;
  Handle = 0LL;
  ResultLength = 0;
  memset(&ObjectAttributes, 0, 44);
  memset_0(&v36, 0, 0x40uLL);
  *(_QWORD *)&ValueName.Length = 2490404LL;
  ValueName.Buffer = L"EnableBXWorkAround";
  v34[0] = 3276848LL;
  v34[1] = L"Services\\ACPI\\Parameters";
  v33[0] = 1572886LL;
  v33[1] = L"Control\\HAL";
  v32[0] = 5636180LL;
  v32[1] = L"\\REGISTRY\\MACHINE\\SYSTEM\\CURRENTCONTROLSET";
  LOBYTE(BusData) = 0;
  v41 = 0;
  KeyValueInformation = 0LL;
  if ( a1 )
  {
    BusData = _InterlockedIncrement(&HalpPiix4Initialized);
    if ( BusData != 1 )
    {
      return BusData;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v32;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    BusData = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( BusData < 0 )
    {
      return BusData;
    }
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v33;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwCreateKey(&Handle, KEY_READ, &ObjectAttributes, 0, 0LL, 0, &Disposition) < 0 )
    {
      goto LABEL_78;
    }
  }
  else if ( !HalpPiix4Present )
  {
    return BusData;
  }
  v25 = 0;
  LOBYTE(BusData) = -HalpGetCpuInfo(0LL, 0LL, 0LL, &v23);
  v4 = 0;
  v5 = (_BYTE)BusData != 0 ? v23 : 0;
  v23 = 0;
  while ( 1 )
  {
    if ( v4 >= 0x100 )
    {
      goto LABEL_70;
    }
    v6 = 0;
    v7 = 0;
LABEL_10:
    if ( v7 < 0x20 )
    {
      break;
    }
    ++v4;
  }
  v8 = v7 & 0x1F;
  while ( 1 )
  {
    if ( v1 >= 8 )
    {
LABEL_63:
      ++v7;
      v1 = 0;
      goto LABEL_10;
    }
    v9 = v6 & 0xFFFFFF00;
    v6 = v8 | v6 & 0xFFFFFF00 | (32 * (v1 & 7));
    BusData = HalGetBusData(PCIConfiguration, v4, v8 | v9 | (32 * (v1 & 7)), &v36, 2u);
    if ( !BusData )
    {
      goto LABEL_70;
    }
    LOBYTE(BusData) = v36 - 1;
    if ( (unsigned __int16)(v36 - 1) > 0xFFFDu )
    {
      v18 = v1 == 0;
      goto LABEL_61;
    }
    BusData = HalGetBusData(PCIConfiguration, v4, v6, &v36, 0x10u);
    if ( !BusData )
    {
      goto LABEL_62;
    }
    v14 = HalpInterruptModel(v11, v10, v12, v13);
    if ( !a1 )
    {
      break;
    }
    v15 = v38;
    v16 = 1;
    v17 = v36;
    if ( v14 == 1 && !v4 && !v7 && !v1 && v36 == 4358 && (unsigned __int8)v38 < 0x80u )
    {
      HalpInterruptSetMsiOverride(0);
    }
    if ( v17 == -32634 && ((v37 - 29072) & 0xFFFD) == 0 && v15 <= 2u )
    {
      v25 = v16;
      HalGetBusDataByOffset(PCIConfiguration, v4, v6, &Buffer, 0x57u, v16);
      v15 = v38;
      v17 = v36;
      if ( (Buffer & 0x18) != 0 && (Buffer & 0x20) != 0 )
      {
        HalpBroken440BX = 1;
      }
    }
    if ( (int)HalpGetChipHacks(v17, v37, v15, &v26) >= 0 )
    {
      if ( (v26 & 2) != 0 )
      {
        HalpDisableHibernate = 1;
      }
      if ( (v26 & 8) != 0 )
      {
        HalpWhackICHUsbSmi(v4, v6);
      }
    }
    if ( v5 != 2 || v23 )
    {
      break;
    }
    LOBYTE(BusData) = -122;
    if ( v36 == -32634 )
    {
      if ( v4 )
      {
        goto LABEL_56;
      }
      LOWORD(BusData) = v37;
      if ( v7 != 17 )
      {
        goto LABEL_47;
      }
      if ( v1 || v37 != -26416 )
      {
        if ( v1 != 1 )
        {
          goto LABEL_57;
        }
        if ( v37 != -26415 )
        {
LABEL_47:
          if ( v7 != 16 )
          {
            goto LABEL_57;
          }
          if ( (v1 != 6 || v37 != -24368) && (v1 != 7 || v37 != -24367) )
          {
            if ( v1 != 6 )
            {
              goto LABEL_52;
            }
            if ( v37 != 17360 )
            {
              goto LABEL_57;
            }
            if ( v38 )
            {
LABEL_52:
              if ( v1 != 7 || v37 != 17361 )
              {
                goto LABEL_57;
              }
              if ( v38 )
              {
                goto LABEL_62;
              }
            }
          }
        }
      }
      v23 = 1;
      HalpInterruptSetLineSpecificOverride(0x17u);
      HalpInterruptSetLineSpecificOverride(0x16u);
      break;
    }
LABEL_58:
    if ( v1 )
    {
      goto LABEL_62;
    }
    v18 = v39 >= 0;
LABEL_61:
    if ( v18 )
    {
      goto LABEL_63;
    }
LABEL_62:
    ++v1;
  }
  LOBYTE(BusData) = -122;
  if ( v36 != -32634 )
  {
    goto LABEL_58;
  }
LABEL_56:
  LOWORD(BusData) = v37;
LABEL_57:
  if ( (_WORD)BusData != 28944 )
  {
    goto LABEL_58;
  }
  HalpPiix4Present = 1;
  v19 = v6 & 0xFFFFFF1F | 0x60;
  HalGetBusData(PCIConfiguration, v4, v19, &v36, 0x40u);
  LOBYTE(v20) = v38;
  HalpPiix4 = v38;
  if ( (HalpWAETDeviceFlags & 2) == 0 )
  {
    KeBugCheckEx(0x5Cu, 0x111uLL, (ULONG_PTR)"minkernel\\hals\\lib\\acpi\\xxacpi.c", 0x662uLL, 0LL);
  }
  if ( (unsigned __int8)v38 <= 1u )
  {
    HalpPiix4BusNumber = v4;
    HalpPiix4SlotNumber = v19;
    HalGetBusDataByOffset(PCIConfiguration, v4, v19, &HalpPiix4DevActB, 0x58u, 4u);
    HalpPiix4DevActB |= 0x23u;
    HalSetBusDataByOffset(PCIConfiguration, HalpPiix4BusNumber, HalpPiix4SlotNumber, &HalpPiix4DevActB, 0x58u, 4u);
  }
  LOBYTE(BusData) = HalpUsbLegacyStopUhciInterrupt(v20, v4, v19 & 0xFFFFFF5F, 1);
LABEL_70:
  if ( a1 )
  {
    v21 = Handle;
    if ( Handle )
    {
      ZwClose(Handle);
      v21 = 0LL;
      Handle = 0LL;
    }
    if ( v25 )
    {
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)v34;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwCreateKey(&Handle, KEY_READ, &ObjectAttributes, 0, 0LL, 0, &Disposition) >= 0
        && ZwQueryValueKey(Handle, &ValueName, KeyValuePartialInformation, &KeyValueInformation, 0x14u, &ResultLength) >= 0
        && DWORD2(KeyValueInformation) )
      {
        HalpBroken440BX = BYTE12(KeyValueInformation);
      }
LABEL_78:
      v21 = Handle;
    }
    if ( v21 )
    {
      ZwClose(v21);
    }
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
    LOBYTE(BusData) = KeSetEvent(&HalpPiix4Detected, 0, 0);
  }
  return BusData;
}
