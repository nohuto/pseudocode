/*
 * XREFs of CmpCreatePerfKeys
 * Callers:
 *     CmpFinishSystemHivesLoad
 * Callees:
 *     __security_check_cookie
 *     CmpCreatePredefined
 *     RtlStringCbPrintfW
 *     ZwClose
 *     ZwOpenKey
 */

int CmpCreatePerfKeys()
{
  int result; // eax
  unsigned __int16 v1; // cx
  __int64 v2; // r9
  int v3; // eax
  HANDLE KeyHandle; // [rsp+30h] [rbp-50h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-48h] BYREF
  wchar_t pszDest[8]; // [rsp+68h] [rbp-18h] BYREF

  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&CmpPerflibPathString;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, KEY_WRITE, &ObjectAttributes);
  if ( result >= 0 )
  {
    CmpCreatePredefined((__int64)KeyHandle, L"009", -2147483568LL);
    CmpCreatePredefined((__int64)KeyHandle, L"CurrentLanguage", -2147483552LL);
    if ( PsDefaultSystemLocaleId != 1033 )
    {
      v1 = PsInstallUILanguageId;
      v2 = 4LL;
      v3 = PsInstallUILanguageId & 0x3FF;
      if ( v3 == 4 )
      {
        if ( (unsigned __int16)PsInstallUILanguageId >> 10 != 2 )
        {
          v1 = 1028;
        }
      }
      else if ( v3 == 22 )
      {
        if ( (unsigned __int16)PsInstallUILanguageId >> 10 != 1 )
        {
          v1 = 2070;
        }
      }
      else
      {
        v1 = PsInstallUILanguageId & 0x3FF;
        v2 = 3LL;
      }
      RtlStringCbPrintfW(pszDest, 0xAuLL, L"%0*X", v2, v1);
      CmpCreatePredefined((__int64)KeyHandle, pszDest, -2147483552LL);
    }
    return ZwClose(KeyHandle);
  }
  return result;
}
