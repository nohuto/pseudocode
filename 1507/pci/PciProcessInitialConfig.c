/*
 * XREFs of PciProcessInitialConfig @ 0x1C0031100
 * Callers:
 *     PciProcessNewDevice @ 0x1C0030680 (PciProcessNewDevice.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0002890 (RtlStringCbPrintfW.c)
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     PciIsSameDevice @ 0x1C0003960 (PciIsSameDevice.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     memmove @ 0x1C00080C0 (memmove.c)
 *     PciGetSavedSlotInformation @ 0x1C002BCB0 (PciGetSavedSlotInformation.c)
 */

__int64 __fastcall PciProcessInitialConfig(__int64 a1, __int64 *a2, __int64 *a3, _BYTE *a4)
{
  int v4; // ebx
  __int64 v6; // rcx
  _DWORD *PoolWithTag; // r14
  _BYTE *v8; // r13
  NTSTATUS v11; // esi
  HANDLE v12; // rbx
  ULONG v13; // r13d
  NTSTATUS v14; // eax
  void *v15; // rbx
  __int64 v16; // xmm0_8
  __int16 v17; // ax
  __int64 v18; // xmm0_8
  __int64 v19; // rcx
  int v20; // ebx
  _DEVICE_OBJECT *v21; // rcx
  NTSTATUS v22; // esi
  __int64 v23; // r9
  HANDLE v24; // rbx
  ULONG v25; // r15d
  _DWORD *v26; // r14
  void *v27; // r13
  __int16 v28; // ax
  __int16 v29; // ax
  __int16 v30; // cx
  unsigned int AlignmentRequirement; // ecx
  PVOID v33; // rax
  __int64 v34; // rcx
  NTSTATUS v35; // eax
  PVOID v36; // rax
  __int64 v37; // rdx
  _DWORD *v38; // rax
  int v39; // r8d
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // r9
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // r9
  int v44; // r8d
  ULONG Length[2]; // [rsp+20h] [rbp-E0h]
  _WORD v46[2]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-CCh] BYREF
  ULONG v48; // [rsp+38h] [rbp-C8h] BYREF
  NTSTATUS v49; // [rsp+3Ch] [rbp-C4h]
  NTSTATUS v50; // [rsp+40h] [rbp-C0h]
  ULONG v51; // [rsp+48h] [rbp-B8h]
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v53; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE *v54; // [rsp+60h] [rbp-A0h]
  HANDLE DeviceRegKey; // [rsp+68h] [rbp-98h] BYREF
  ULONG v56; // [rsp+70h] [rbp-90h]
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  ULONG v58; // [rsp+80h] [rbp-80h] BYREF
  ULONG v59; // [rsp+84h] [rbp-7Ch] BYREF
  _UNICODE_STRING ValueName; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING v61; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING v62; // [rsp+A8h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES v64; // [rsp+C8h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F8h] [rbp-8h] BYREF
  int v66; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v67[20]; // [rsp+12Ch] [rbp+2Ch] BYREF
  _DWORD *v68; // [rsp+140h] [rbp+40h]
  __int64 v69; // [rsp+150h] [rbp+50h] BYREF
  int v70; // [rsp+158h] [rbp+58h]
  __int16 v71; // [rsp+15Ch] [rbp+5Ch]
  __int64 v72; // [rsp+15Eh] [rbp+5Eh] BYREF
  __int16 v73; // [rsp+166h] [rbp+66h]
  _BYTE v74[22]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int8 v75; // [rsp+286h] [rbp+186h]
  char v76; // [rsp+287h] [rbp+187h]
  wchar_t pszDest[16]; // [rsp+390h] [rbp+290h] BYREF
  wchar_t v78[16]; // [rsp+3B0h] [rbp+2B0h] BYREF

  v4 = *(_DWORD *)(a1 + 28);
  v6 = *(_QWORD *)(a1 + 80);
  PoolWithTag = 0LL;
  v8 = a4;
  v54 = a4;
  DeviceRegKey = 0LL;
  v11 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v6 + 232), 1u, 0x2001Fu, &DeviceRegKey);
  if ( v11 < 0 )
    goto LABEL_14;
  v11 = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", v4 & 0x1F, (unsigned __int8)v4 >> 5);
  if ( v11 < 0 )
    goto LABEL_14;
  v12 = DeviceRegKey;
  v56 = 0;
  v13 = 0;
  KeyHandle = 0LL;
  ResultLength = 0;
  v58 = 0;
  RtlInitUnicodeString(&DestinationString, L"BiosConfig");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = v12;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v50 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  v11 = v50;
  if ( v50 < 0 )
    goto LABEL_45;
  RtlInitUnicodeString(&ValueName, (PCWSTR)pszDest);
  v14 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
  v50 = v14;
  v11 = v14;
  if ( v14 != -1073741789 )
  {
    v15 = 0LL;
    if ( v14 >= 0 )
    {
      v11 = -1073741823;
      v50 = -1073741823;
    }
    goto LABEL_7;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
  if ( PoolWithTag )
  {
    v50 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, PoolWithTag, ResultLength, &v58);
    v11 = v50;
    if ( v50 < 0 )
      goto LABEL_45;
    if ( PoolWithTag[1] == 3 )
    {
      ResultLength -= 12;
      v33 = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
      v15 = v33;
      if ( v33 )
      {
        memmove(v33, PoolWithTag + 3, ResultLength);
        v13 = ResultLength;
        v56 = ResultLength;
      }
      else
      {
        v11 = -1073741670;
        v50 = -1073741670;
      }
      goto LABEL_7;
    }
    v11 = -1073741811;
  }
  else
  {
    v11 = -1073741670;
  }
  v50 = v11;
LABEL_45:
  v15 = 0LL;
LABEL_7:
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
  if ( v11 >= 0 )
  {
    memmove(&v69, v15, v13);
    ExFreePoolWithTag(v15, 0x42696350u);
  }
  v8 = v54;
  PoolWithTag = 0LL;
LABEL_14:
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( v11 >= 0 && PciIsSameDevice(a1, (__int64)&v69) )
  {
    if ( BYTE4(v72) != *((_BYTE *)a3 + 4) )
      PciWriteDeviceConfig(v34, (__int64)&v72 + 4, 0x3Cu, 1);
    *v8 = 0;
  }
  else
  {
    v16 = *a2;
    v70 = *((_DWORD *)a2 + 2);
    v71 = *((_WORD *)a2 + 6);
    v17 = *((_WORD *)a3 + 4);
    v69 = v16;
    v18 = *a3;
    v73 = v17;
    v72 = v18;
    *v8 = 1;
  }
  v19 = *(_QWORD *)(a1 + 80);
  v20 = *(_DWORD *)(a1 + 28);
  v66 = 1572865;
  v68 = 0LL;
  v21 = *(_DEVICE_OBJECT **)(v19 + 232);
  Handle = 0LL;
  v22 = IoOpenDeviceRegistryKey(v21, 1u, 0x2001Fu, &Handle);
  if ( v22 >= 0 )
  {
    Length[0] = (unsigned __int8)v20 >> 5;
    v22 = RtlStringCbPrintfW(v78, 0x1CuLL, L"DEV_%02x&FUN_%02x", v20 & 0x1F, *(_QWORD *)Length);
    if ( v22 >= 0 )
    {
      v24 = Handle;
      v25 = 0;
      v51 = 0;
      v53 = 0LL;
      v26 = 0LL;
      v48 = 0;
      v27 = 0LL;
      v59 = 0;
      RtlInitUnicodeString(&v62, L"SlotPersistentInfo");
      v64.Length = 48;
      v64.ObjectName = &v62;
      v64.RootDirectory = v24;
      v64.Attributes = 576;
      *(_OWORD *)&v64.SecurityDescriptor = 0LL;
      v49 = ZwOpenKey(&v53, 0x20019u, &v64);
      v22 = v49;
      if ( v49 >= 0 )
      {
        RtlInitUnicodeString(&v61, (PCWSTR)v78);
        v35 = ZwQueryValueKey(v53, &v61, KeyValuePartialInformation, 0LL, 0, &v48);
        v49 = v35;
        v22 = v35;
        if ( v35 == -1073741789 )
        {
          v26 = ExAllocatePoolWithTag((POOL_TYPE)257, v48, 0x42696350u);
          if ( v26 )
          {
            v49 = ZwQueryValueKey(v53, &v61, KeyValuePartialInformation, v26, v48, &v59);
            v22 = v49;
            if ( v49 >= 0 )
            {
              if ( v26[1] == 3 )
              {
                v48 -= 12;
                v36 = ExAllocatePoolWithTag((POOL_TYPE)257, v48, 0x42696350u);
                v27 = v36;
                if ( v36 )
                {
                  memmove(v36, v26 + 3, v48);
                  v25 = v48;
                  v51 = v48;
                }
                else
                {
                  v22 = -1073741670;
                  v49 = -1073741670;
                }
              }
              else
              {
                v22 = -1073741811;
                v49 = -1073741811;
              }
            }
          }
          else
          {
            v22 = -1073741670;
            v49 = -1073741670;
          }
        }
        else if ( v35 >= 0 )
        {
          v22 = -1073741823;
          v49 = -1073741823;
        }
      }
      if ( v53 )
        ZwClose(v53);
      if ( v26 )
        ExFreePoolWithTag(v26, 0x42696350u);
      if ( v22 >= 0 )
      {
        memmove(&v66, v27, v25);
        ExFreePoolWithTag(v27, 0x42696350u);
      }
      v8 = v54;
      PoolWithTag = v68;
    }
  }
  if ( Handle )
    ZwClose(Handle);
  if ( v22 >= 0 )
  {
    if ( (PciSystemWideHackFlags & 0x30000) == 0 && PciIsSameDevice(a1, (__int64)v67) )
      *(_QWORD *)(a1 + 152) = PoolWithTag;
  }
  else
  {
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  v28 = v73;
  *(_QWORD *)(a1 + 1008) = v72;
  *(_WORD *)(a1 + 1016) = v28;
  v29 = *(_WORD *)a3;
  if ( (*(_WORD *)a3 & 3) != 0 )
  {
    v30 = *(_WORD *)(a1 + 1008);
    if ( v30 != v29 )
    {
      *(_WORD *)(a1 + 1008) = v29 | v30;
      *v8 = 1;
    }
  }
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u )
  {
    if ( (*(_BYTE *)(a1 + 1424) & 2) != 0 )
    {
      *(_BYTE *)(a1 + 1016) = *((_BYTE *)a3 + 8);
      *(_BYTE *)(a1 + 1017) = *((_BYTE *)a3 + 9);
    }
    v46[0] = HIWORD(v72);
    if ( (v72 & 0x8000000000000LL) != 0 )
    {
      if ( (v72 & 0x10000000000000LL) == 0 )
      {
        v46[0] = HIWORD(v72) | 0x10;
        PciWriteDeviceConfig(a1, (__int64)v46, 0x3Eu, 2);
        PciReadDeviceConfig(a1, v46, 0x3Eu, 2u);
      }
    }
    else if ( (v72 & 0x10000000000000LL) != 0 )
    {
      v46[0] = HIWORD(v72) & 0xFFEF;
      PciWriteDeviceConfig(a1, (__int64)v46, 0x3Eu, 2);
    }
    *(_WORD *)(a1 + 1014) = v46[0];
  }
  if ( (v72 & 7) == 0 && !BYTE2(v72) && (!BYTE3(v72) || *(_BYTE *)(a1 + 50) && BYTE3(v72) == 64) )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1424), 0x400000000uLL);
  AlignmentRequirement = WPP_MAIN_CB.AlignmentRequirement;
  if ( WPP_MAIN_CB.AlignmentRequirement )
  {
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u )
    {
      v42 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type;
      v43 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type + 12LL * WPP_MAIN_CB.AlignmentRequirement;
      if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type >= v43 )
        return 0LL;
      while ( 1 )
      {
        if ( ((*(_DWORD *)(a1 + 1424) >> 1) & 1) != 0 )
        {
          v44 = *(_DWORD *)(v42 + 4);
          if ( ((*(_DWORD *)(a1 + 24) ^ v44) & 0xFFFF00) == 0
            && (unsigned __int8)v44 >= (unsigned int)(unsigned __int8)v73
            && (unsigned __int8)v44 <= (unsigned int)HIBYTE(v73)
            && (_BYTE)v73
            && HIBYTE(v73) )
          {
            break;
          }
        }
        v42 += 12LL;
        if ( v42 >= v43 )
          return 0LL;
      }
    }
    else
    {
      v37 = *(_QWORD *)(a1 + 80);
      v38 = *(_DWORD **)(v37 + 96);
      if ( v38 )
      {
        if ( (int)PciGetSavedSlotInformation(
                    *(_QWORD *)(*(_QWORD *)v38 + 56LL),
                    v38[2],
                    (__int64)L"BiosConfig",
                    v23,
                    v74) < 0
          || !v75
          || !v76 )
        {
          return 0LL;
        }
        AlignmentRequirement = WPP_MAIN_CB.AlignmentRequirement;
        v39 = v75 | ((unsigned __int16)(*(_DWORD *)(*(_QWORD *)(a1 + 80) + 244LL) >> 8) << 8);
      }
      else
      {
        v39 = *(_DWORD *)(v37 + 244);
      }
      v40 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type;
      v41 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type + 12LL * AlignmentRequirement;
      if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type >= v41 )
        return 0LL;
      while ( *(_DWORD *)(v40 + 4) != v39 || *(_DWORD *)(v40 + 8) != *(_DWORD *)(a1 + 28) )
      {
        v40 += 12LL;
        if ( v40 >= v41 )
          return 0LL;
      }
    }
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1424), 4uLL);
    if ( !*(_BYTE *)(a1 + 44) )
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 48LL) |= 0x2000000u;
  }
  return 0LL;
}
