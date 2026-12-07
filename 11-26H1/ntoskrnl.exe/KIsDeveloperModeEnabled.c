/*
 * XREFs of KIsDeveloperModeEnabled
 * Callers:
 *     ExQueryFastCacheDevLicense
 * Callees:
 *     KIsUnlockSettingEnabled
 */

__int64 __fastcall KIsDeveloperModeEnabled(bool *a1)
{
  __int64 result; // rax
  UNICODE_STRING v3; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v4; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)&v3.Length = 4456514LL;
  v4 = 0xFFFF;
  v3.Buffer = L"AllowDevelopmentWithoutDevLicense";
  result = KIsUnlockSettingEnabled(&v3, &v4);
  if ( (int)result >= 0 )
  {
    *a1 = v4 == 1;
  }
  return result;
}
