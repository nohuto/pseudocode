/*
 * XREFs of RtlpUpdateDynamicTimeZones
 * Callers:
 *     ExpRefreshTimeZoneInformation
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     memset_0
 *     RtlInitUnicodeString
 *     RtlpFindRegTziForCurrentYear
 *     RtlpGetRegistryHandle
 *     RtlpQueryRegistryValues
 *     RtlWriteRegistryValue
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwOpenKey
 */

char __fastcall RtlpUpdateDynamicTimeZones(__int16 a1)
{
  ULONG v2; // edi
  char v3; // bl
  ULONG i; // edx
  ULONG ValueData; // [rsp+20h] [rbp-E0h]
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE v9; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  int v13[4]; // [rsp+90h] [rbp-70h] BYREF
  const WCHAR *v14; // [rsp+A0h] [rbp-60h]
  __int128 *p_Buf2; // [rsp+A8h] [rbp-58h]
  int v16; // [rsp+B0h] [rbp-50h]
  __int128 Buf2; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v18[28]; // [rsp+110h] [rbp+10h] BYREF
  _OWORD Buf1[3]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE KeyInformation[12]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 v21; // [rsp+16Ch] [rbp+6Ch]
  char v22; // [rsp+170h] [rbp+70h] BYREF

  v9 = 0LL;
  KeyHandle = 0LL;
  Handle = 0LL;
  ResultLength = 0;
  DestinationString = 0LL;
  memset_0(KeyInformation, 0, 0x110uLL);
  memset(v18, 0, sizeof(v18));
  Buf2 = 0LL;
  memset(Buf1, 0, 44);
  memset(&ObjectAttributes, 0, 44);
  memset_0(v13, 0, 0x70uLL);
  v13[2] = 292;
  v16 = 50331648;
  v14 = L"TZI";
  p_Buf2 = &Buf2;
  if ( (int)RtlpGetRegistryHandle(3, L"Time Zones", 0, &v9) < 0 )
  {
    return 0;
  }
  v2 = 0;
  v3 = 1;
  for ( i = 0; ZwEnumerateKey(v9, i, KeyBasicInformation, KeyInformation, 0x110u, &ResultLength) >= 0; i = v2 )
  {
    DestinationString.MaximumLength = v21;
    DestinationString.Length = v21;
    ObjectAttributes.RootDirectory = v9;
    DestinationString.Buffer = (wchar_t *)&v22;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, 0x2000000u, &ObjectAttributes) >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"Dynamic DST");
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes) >= 0 )
      {
        Buf2 = 0LL;
        memset(v18, 0, sizeof(v18));
        LODWORD(Buf2) = -44;
        if ( (int)RtlpQueryRegistryValues(0x40000000, (const WCHAR *)KeyHandle, (__int64)v13, 0LL, ValueData, 1) >= 0
          && (int)RtlpFindRegTziForCurrentYear(Buf1, (const WCHAR *)Handle, a1) >= 0
          && memcmp(Buf1, &Buf2, 0x2CuLL) )
        {
          RtlWriteRegistryValue(0x40000000u, (PCWSTR)KeyHandle, L"TZI", 3u, Buf1, 0x2Cu);
        }
        ZwClose(Handle);
      }
      ZwClose(KeyHandle);
    }
    ++v2;
  }
  ZwClose(v9);
  return v3;
}
