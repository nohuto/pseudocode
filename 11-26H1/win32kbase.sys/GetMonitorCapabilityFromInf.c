/*
 * XREFs of GetMonitorCapabilityFromInf
 * Callers:
 *     GetMonitorCapability
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     InsertModecapList
 *     memset
 *     ParseModeCap
 *     wcschr
 *     xwtol
 */

__int64 __fastcall GetMonitorCapabilityFromInf(_DEVICE_OBJECT *a1, __int64 a2, char a3)
{
  unsigned int inserted; // esi
  ULONG v6; // r14d
  unsigned __int64 v8; // r9
  wchar_t *v9; // rdi
  unsigned int v10; // ebx
  wchar_t *v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // edi
  unsigned int v16; // ebx
  unsigned __int64 v17; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v21; // [rsp+50h] [rbp-B0h]
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE DeviceRegKey; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v25; // [rsp+78h] [rbp-88h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  _DWORD KeyInformation[64]; // [rsp+B0h] [rbp-50h] BYREF
  int v28; // [rsp+1B0h] [rbp+B0h]
  __int64 v29; // [rsp+1B4h] [rbp+B4h]
  WCHAR SourceString[8]; // [rsp+1C0h] [rbp+C0h] BYREF
  wchar_t Dst[128]; // [rsp+1D0h] [rbp+D0h] BYREF

  DeviceRegKey = 0LL;
  KeyHandle = 0LL;
  Handle = 0LL;
  if ( IoOpenDeviceRegistryKey(a1, 2u, 0x20019u, &DeviceRegKey) < 0 )
  {
    return 0LL;
  }
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  inserted = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"MODES");
  ObjectAttributes.RootDirectory = DeviceRegKey;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    memset(KeyInformation, 0, sizeof(KeyInformation));
    ResultLength = 0;
    v6 = 0;
    v24 = 0LL;
    v25 = 0LL;
    while ( ZwEnumerateKey(KeyHandle, v6, KeyBasicInformation, KeyInformation, 0x100u, &ResultLength) >= 0 )
    {
      ++v6;
      DestinationString.Buffer = (PWCH)&KeyInformation[4];
      v21 = v6;
      DestinationString.Length = KeyInformation[3];
      DestinationString.MaximumLength = KeyInformation[3];
      v8 = LOWORD(KeyInformation[3]);
      if ( LOWORD(KeyInformation[3]) >= 0x100u )
      {
        v8 = 256LL;
      }
      wcsncpy_s(Dst, 0x80uLL, (const wchar_t *)&KeyInformation[4], v8 >> 1);
      if ( DestinationString.Length < 0x100u )
      {
        v17 = DestinationString.Length & 0xFFFE;
        if ( v17 >= 0x100 )
        {
          _report_rangecheckfailure();
        }
        *(wchar_t *)((char *)Dst + v17) = 0;
      }
      Dst[127] = 0;
      v9 = Dst;
      v28 = 0;
      v10 = 0;
      v29 = 0xFFFFFFFFLL;
      do
      {
        if ( v10 >= 4 )
        {
          break;
        }
        v11 = wcschr(v9, 0x2Cu);
        if ( v11 )
        {
          *v11 = 0;
        }
        v12 = xwtol(v9);
        v13 = v10;
        v9 = (wchar_t *)(v14 + 2);
        ++v10;
        *(&v28 + v13) = v12;
      }
      while ( v14 );
      if ( v28 )
      {
        if ( (_DWORD)v29 != -1 )
        {
          LODWORD(v24) = v28;
          ObjectAttributes.RootDirectory = KeyHandle;
          *(_QWORD *)((char *)&v24 + 4) = v29;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          if ( ZwOpenKey(&Handle, 0x2000000u, &ObjectAttributes) >= 0 )
          {
            v15 = 0;
            v16 = 0;
            wcscpy(SourceString, L"Mode1");
            do
            {
              RtlInitUnicodeString(&DestinationString, SourceString);
              if ( ZwQueryValueKey(
                     Handle,
                     &DestinationString,
                     KeyValueFullInformation,
                     KeyInformation,
                     0x100u,
                     &ResultLength) >= 0 )
              {
                wcsncpy_s(Dst, 0x80uLL, (const wchar_t *)((char *)KeyInformation + KeyInformation[2]), 0x7FuLL);
                v25 = 0xFFFFFFFF00000000uLL;
                DWORD2(v24) = -1;
                HIDWORD(v24) = a3 == 0 ? 0x38 : 0;
                if ( (unsigned int)ParseModeCap(Dst, &v24, 1) )
                {
                  inserted = InsertModecapList((__int64)&v24, a2, inserted);
                }
                v15 = 1;
              }
              else if ( v15 )
              {
                break;
              }
              ++SourceString[4];
              ++v16;
            }
            while ( v16 < 9 );
            ZwClose(Handle);
            v6 = v21;
          }
        }
      }
    }
    ZwClose(KeyHandle);
  }
  ZwClose(DeviceRegKey);
  return inserted;
}
