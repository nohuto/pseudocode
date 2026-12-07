/*
 * XREFs of PiQueryRemovableDeviceOverride
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopOpenRegistryKeyEx
 *     PipFindDeviceOverrideEntry
 *     PnpDeviceObjectToDeviceInstance
 *     PnpGetDeviceLocationStrings
 *     PnpOpenFirstMatchingSubKey
 *     ZwClose
 *     ZwQueryValueKey
 */

__int64 __fastcall PiQueryRemovableDeviceOverride(__int64 a1, _WORD *a2, _WORD *a3, bool *a4)
{
  char v8; // al
  int DeviceOverrideEntry; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v13; // rcx
  int v14; // edi
  wchar_t *v15; // rsi
  __int64 v16; // r15
  unsigned int v17; // eax
  wchar_t *Pool2; // rax
  int DeviceRegProp; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  char v22; // al
  int v23; // edi
  NTSTATUS v24; // eax
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-69h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-61h] BYREF
  UNICODE_STRING ValueName; // [rsp+50h] [rbp-59h] BYREF
  int v28; // [rsp+60h] [rbp-49h] BYREF
  __int128 v29; // [rsp+68h] [rbp-41h] BYREF
  HANDLE Handle[2]; // [rsp+78h] [rbp-31h]
  int v31; // [rsp+88h] [rbp-21h] BYREF
  ULONG ResultLength; // [rsp+8Ch] [rbp-1Dh] BYREF
  HANDLE v33; // [rsp+90h] [rbp-19h] BYREF
  PVOID P; // [rsp+98h] [rbp-11h] BYREF
  _DWORD v35[2]; // [rsp+A0h] [rbp-9h]
  _BYTE KeyValueInformation[4]; // [rsp+A8h] [rbp-1h] BYREF
  int v37; // [rsp+ACh] [rbp+3h]
  int v38; // [rsp+B0h] [rbp+7h]
  int v39; // [rsp+B4h] [rbp+Bh]

  ValueName = 0LL;
  v33 = 0LL;
  ResultLength = 0;
  KeyHandle = 0LL;
  P = 0LL;
  v31 = 0;
  LODWORD(NumberOfBytes) = 0;
  v28 = 0;
  if ( !PnpDeviceOverrideHashList )
  {
    return (unsigned int)-1073741772;
  }
  v8 = *(_BYTE *)(a1 + 680);
  v29 = 0LL;
  *(_OWORD *)Handle = 0LL;
  if ( (v8 & 1) == 0 )
  {
    LODWORD(v29) = 2490404;
    *((_QWORD *)&v29 + 1) = L"ChildLocationPaths";
    if ( a2 )
    {
      if ( (int)PipFindDeviceOverrideEntry(a2, (__int64)a2, (__int64)&v29) >= 0 )
      {
        goto LABEL_24;
      }
      v8 = *(_BYTE *)(a1 + 680);
    }
    if ( a3 )
    {
      if ( (int)PipFindDeviceOverrideEntry(a3, (__int64)a2, (__int64)&v29) < 0 )
      {
LABEL_8:
        v8 = *(_BYTE *)(a1 + 680);
        goto LABEL_9;
      }
LABEL_24:
      ZwClose(Handle[0]);
      *(_BYTE *)(a1 + 680) |= 4u;
      goto LABEL_8;
    }
  }
LABEL_9:
  if ( (v8 & 1) == 0 || (v8 & 2) != 0 )
  {
    LODWORD(v29) = 1835034;
    *((_QWORD *)&v29 + 1) = L"LocationPaths";
    if ( a2 )
    {
      DeviceOverrideEntry = PipFindDeviceOverrideEntry(a2, (__int64)a2, (__int64)&v29);
      v8 = *(_BYTE *)(a1 + 680);
      if ( DeviceOverrideEntry >= 0 )
      {
LABEL_25:
        v8 |= 2u;
        goto LABEL_15;
      }
    }
    else
    {
      DeviceOverrideEntry = -1073741772;
    }
    if ( !a3 )
    {
      goto LABEL_15;
    }
    DeviceOverrideEntry = PipFindDeviceOverrideEntry(a3, (__int64)a2, (__int64)&v29);
    v8 = *(_BYTE *)(a1 + 680);
    if ( DeviceOverrideEntry < 0 )
    {
      goto LABEL_15;
    }
    goto LABEL_25;
  }
  DeviceOverrideEntry = -1073741772;
LABEL_15:
  *(_BYTE *)(a1 + 680) = v8 | 1;
  if ( DeviceOverrideEntry >= 0 )
  {
LABEL_16:
    KeyHandle = 0LL;
    if ( LODWORD(Handle[1]) != 1
      || (*(_DWORD *)&ValueName.Length = 262146,
          ValueName.Buffer = (wchar_t *)L"*",
          DeviceOverrideEntry = IopOpenRegistryKeyEx(&KeyHandle, Handle[0], &ValueName, 0x20019u),
          DeviceOverrideEntry < 0) )
    {
      DeviceOverrideEntry = PnpGetDeviceLocationStrings(a1, &P, &v31);
      if ( DeviceOverrideEntry < 0
        || (DeviceOverrideEntry = PnpOpenFirstMatchingSubKey((PCWSTR)P, Handle[0], v10, v11, &KeyHandle),
            ExFreePoolWithTag(P, 0),
            DeviceOverrideEntry < 0) )
      {
        if ( LODWORD(Handle[1]) > 1 )
        {
          *(_DWORD *)&ValueName.Length = 262146;
          ValueName.Buffer = (wchar_t *)L"*";
          DeviceOverrideEntry = IopOpenRegistryKeyEx(&KeyHandle, Handle[0], &ValueName, 0x20019u);
        }
      }
    }
    ZwClose(Handle[0]);
    if ( DeviceOverrideEntry >= 0 )
    {
      *(_DWORD *)&ValueName.Length = 1310738;
      ValueName.Buffer = L"Removable";
      v23 = 0;
      v24 = ZwQueryValueKey(
              KeyHandle,
              &ValueName,
              KeyValuePartialInformation,
              KeyValueInformation,
              0x14u,
              &ResultLength);
      DeviceOverrideEntry = v24;
      if ( v24 >= 0 )
      {
        if ( v37 == 4 && v38 == 4 )
        {
          v23 = v39;
        }
        else
        {
          DeviceOverrideEntry = -1073741823;
        }
      }
      ZwClose(KeyHandle);
      *a4 = v23 != 0;
    }
    return (unsigned int)DeviceOverrideEntry;
  }
  v13 = *(_QWORD *)(a1 + 16);
  if ( (*(_BYTE *)(v13 + 680) & 5) == 1 )
  {
    return (unsigned int)DeviceOverrideEntry;
  }
  LODWORD(v29) = 2490404;
  *((_QWORD *)&v29 + 1) = L"ChildLocationPaths";
  DeviceOverrideEntry = PnpDeviceObjectToDeviceInstance(*(_QWORD *)(v13 + 32), (__int64)&v33, 131097);
  if ( DeviceOverrideEntry < 0 )
  {
    return (unsigned int)DeviceOverrideEntry;
  }
  v14 = 256;
  v35[0] = 2;
  v15 = 0LL;
  LODWORD(NumberOfBytes) = 256;
  v16 = 0LL;
  v35[1] = 3;
  v17 = 256;
  do
  {
    if ( !v15 )
    {
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v17, 'nipP');
      v14 = NumberOfBytes;
      v15 = Pool2;
      if ( !Pool2 )
      {
        goto LABEL_40;
      }
    }
    DeviceRegProp = CmGetDeviceRegProp(
                      *(__int64 *)&PiPnpRtlCtx,
                      *(const wchar_t **)(*(_QWORD *)(a1 + 16) + 48LL),
                      v33,
                      v35[v16],
                      &v28,
                      v15,
                      (unsigned int *)&NumberOfBytes,
                      0);
    DeviceOverrideEntry = DeviceRegProp;
    if ( DeviceRegProp == -1073741789 )
    {
      ExFreePoolWithTag(v15, 0);
      v15 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'nipP');
      if ( v15 )
      {
        v17 = NumberOfBytes;
        v14 = NumberOfBytes;
        goto LABEL_45;
      }
      v14 = NumberOfBytes;
LABEL_40:
      DeviceOverrideEntry = -1073741670;
      LODWORD(NumberOfBytes) = v14;
      v17 = v14;
      goto LABEL_45;
    }
    if ( DeviceRegProp >= 0 )
    {
      if ( v28 != 7 )
      {
        DeviceOverrideEntry = -1073741823;
        LODWORD(NumberOfBytes) = v14;
        v17 = v14;
        goto LABEL_45;
      }
      DeviceOverrideEntry = PipFindDeviceOverrideEntry(v15, v20, (__int64)&v29);
    }
    v17 = v14;
    LODWORD(NumberOfBytes) = v14;
    if ( DeviceOverrideEntry >= 0 )
    {
      break;
    }
LABEL_45:
    v16 = (unsigned int)(v16 + 1);
  }
  while ( (unsigned int)v16 < 2 );
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 0);
  }
  ZwClose(v33);
  v21 = *(_QWORD *)(a1 + 16);
  v22 = *(_BYTE *)(v21 + 680);
  if ( (v22 & 1) == 0 )
  {
    if ( DeviceOverrideEntry >= 0 )
    {
      *(_BYTE *)(v21 + 680) = v22 | 4;
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 16) + 680LL) |= 1u;
  }
  if ( DeviceOverrideEntry >= 0 )
  {
    goto LABEL_16;
  }
  return (unsigned int)DeviceOverrideEntry;
}
