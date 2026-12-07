/*
 * XREFs of PiDevCfgConfigureDeviceLocation
 * Callers:
 *     PiDevCfgConfigureDevice
 *     PpDevCfgProcessDeviceClass
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxGetCachedContextBaseKey
 *     ExFreePool
 *     IopOpenRegistryKeyEx
 *     IopReplaceSeperatorWithPound
 *     NtQueryKey
 *     PiDevCfgConfigureDeviceKeys
 *     PnpDuplicateUnicodeString
 *     PnpOpenFirstMatchingSubKey
 *     RtlFreeAnsiString
 *     ZwClose
 */

__int64 __fastcall PiDevCfgConfigureDeviceLocation(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  wchar_t *Buffer; // rdi
  int CachedContextBaseKey; // ebx
  NTSTATUS v9; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int i; // r14d
  __int64 v13; // rsi
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  NTSTATUS v17; // eax
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  UNICODE_STRING v21; // [rsp+30h] [rbp-79h] BYREF
  HANDLE v22; // [rsp+40h] [rbp-69h] BYREF
  HANDLE v23; // [rsp+48h] [rbp-61h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-59h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-51h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp-41h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-39h] BYREF
  void *v28; // [rsp+78h] [rbp-31h] BYREF
  __int64 v29; // [rsp+80h] [rbp-29h]
  _OWORD KeyInformation[2]; // [rsp+88h] [rbp-21h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-1h]

  v29 = a1;
  v28 = 0LL;
  KeyHandle = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  Handle = 0LL;
  v31 = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  Buffer = 0LL;
  UnicodeString.Buffer = 0LL;
  ResultLength = 0;
  v21 = 0LL;
  memset(KeyInformation, 0, sizeof(KeyInformation));
  if ( a3 )
  {
    *a3 = 0;
  }
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( !*(_QWORD *)(a2 + 80) )
  {
    return 0;
  }
  CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 4, &v28);
  if ( CachedContextBaseKey >= 0 )
  {
    v21.Buffer = L"Control\\DeviceLocations";
    *(_DWORD *)&v21.Length = 3145774;
    v9 = IopOpenRegistryKeyEx(&KeyHandle, v28, &v21, 0x20019u);
    CachedContextBaseKey = v9;
    if ( v9 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_9;
    }
    if ( v9 < 0 )
    {
      goto LABEL_42;
    }
    CachedContextBaseKey = NtQueryKey(KeyHandle, KeyCachedInformation, KeyInformation, 0x28u, &ResultLength);
    if ( CachedContextBaseKey < 0 )
    {
      goto LABEL_42;
    }
    if ( !HIDWORD(KeyInformation[0])
      || (CachedContextBaseKey = PnpOpenFirstMatchingSubKey(*(PCWSTR *)(a2 + 80), KeyHandle, v10, v11, &v23),
          CachedContextBaseKey == -1073741772)
      && (v21.Buffer = (wchar_t *)L"*",
          *(_DWORD *)&v21.Length = 262146,
          CachedContextBaseKey = IopOpenRegistryKeyEx(&v23, KeyHandle, &v21, 0x20019u),
          CachedContextBaseKey == -1073741772) )
    {
LABEL_9:
      CachedContextBaseKey = 0;
    }
    else if ( CachedContextBaseKey >= 0 )
    {
      for ( i = 0; i < 2; ++i )
      {
        v13 = 16LL * i;
        if ( *(_QWORD *)(a2 + v13 + 48) )
        {
          if ( Buffer )
          {
            RtlFreeAnsiString(&UnicodeString);
          }
          if ( !PnpDuplicateUnicodeString((__int64)&UnicodeString, v13 + a2 + 40) )
          {
            Buffer = UnicodeString.Buffer;
            CachedContextBaseKey = -1073741670;
            goto LABEL_40;
          }
          v14 = IopReplaceSeperatorWithPound((__int64)&UnicodeString, (__int16 *)&UnicodeString);
          Buffer = UnicodeString.Buffer;
          if ( v14 >= 0 )
          {
            v17 = PnpOpenFirstMatchingSubKey(UnicodeString.Buffer, v23, v15, v16, &v22);
            CachedContextBaseKey = v17;
            if ( v17 == STATUS_OBJECT_NAME_NOT_FOUND )
            {
              CachedContextBaseKey = 0;
            }
            else if ( v17 < 0 )
            {
              goto LABEL_40;
            }
            if ( v22 )
            {
              goto LABEL_37;
            }
          }
          else
          {
            CachedContextBaseKey = 0;
          }
        }
      }
      if ( CachedContextBaseKey < 0 )
      {
        goto LABEL_40;
      }
      if ( v22 )
      {
        goto LABEL_37;
      }
      v21.Buffer = (wchar_t *)L"*";
      *(_DWORD *)&v21.Length = 262146;
      v18 = IopOpenRegistryKeyEx(&v22, v23, &v21, 0x20019u);
      CachedContextBaseKey = v18;
      if ( v18 == STATUS_OBJECT_NAME_NOT_FOUND )
      {
LABEL_35:
        CachedContextBaseKey = 0;
        goto LABEL_40;
      }
      if ( v18 >= 0 )
      {
LABEL_37:
        v21.Buffer = L"Configuration";
        *(_DWORD *)&v21.Length = 1835034;
        v19 = IopOpenRegistryKeyEx(&Handle, v22, &v21, 0x20019u);
        CachedContextBaseKey = v19;
        if ( v19 == STATUS_OBJECT_NAME_NOT_FOUND )
        {
          goto LABEL_35;
        }
        if ( v19 >= 0 )
        {
          CachedContextBaseKey = PiDevCfgConfigureDeviceKeys(v29, a2, Handle, 0xFFFFFFFF, a3, a4);
        }
      }
LABEL_40:
      if ( Buffer )
      {
        ExFreePool(Buffer);
      }
    }
  }
LABEL_42:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v22 )
  {
    ZwClose(v22);
  }
  if ( v23 )
  {
    ZwClose(v23);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)CachedContextBaseKey;
}
