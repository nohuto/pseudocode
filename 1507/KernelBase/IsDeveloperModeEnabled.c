/*
 * XREFs of IsDeveloperModeEnabled @ 0x180004D70
 * Callers:
 *     <none>
 * Callees:
 *     KIsUnlockSettingEnabled @ 0x18006D018 (KIsUnlockSettingEnabled.c)
 */

signed int __fastcall IsDeveloperModeEnabled(_DWORD *a1)
{
  NTSTATUS v2; // eax
  signed int result; // eax
  bool v4; // sf
  int v5; // [rsp+20h] [rbp-18h] BYREF
  const WCHAR *v6; // [rsp+28h] [rbp-10h]
  unsigned __int8 v7; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1 )
    return -2147467261;
  v7 = 0;
  v6 = L"AllowDevelopmentWithoutDevLicense";
  v5 = 4456514;
  v2 = KIsUnlockSettingEnabled(&v5, &v7);
  result = RtlNtStatusToDosError(v2);
  v4 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v4 = result < 0;
  }
  if ( !v4 )
    *a1 = v7;
  return result;
}
