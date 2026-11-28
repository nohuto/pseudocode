/*
 * XREFs of GetAppModelVersion @ 0x180003930
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180075C30 (__report_rangecheckfailure.c)
 */

__int64 __fastcall GetAppModelVersion(__int64 *a1)
{
  __int64 result; // rax
  unsigned int v3; // edi
  DWORD v4; // eax
  BYTE *v5; // r8
  unsigned __int16 v6; // cx
  unsigned __int64 v7; // rdx
  __int64 v8; // rdx
  DWORD cbData; // [rsp+30h] [rbp-30h] BYREF
  DWORD Type; // [rsp+34h] [rbp-2Ch] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  BYTE Data[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( !a1 )
    return 87LL;
  if ( `ReservedForLocalUse::GetCachedAppModelVersionPtr'::`2'::cachedAppModelVersion )
  {
    *a1 = `ReservedForLocalUse::GetCachedAppModelVersionPtr'::`2'::cachedAppModelVersion;
  }
  else
  {
    result = RegOpenKeyExInternalW(
               -2147483646LL,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModel",
               0LL,
               131097LL,
               &hKey,
               0LL);
    if ( (_DWORD)result )
      return result;
    cbData = 12;
    v3 = RegQueryValueExW(hKey, L"Version", 0LL, &Type, Data, &cbData);
    RegCloseKey(hKey);
    if ( v3 )
      return v3;
    if ( Type != 1 || !cbData || (cbData & 1) != 0 || cbData > 0xC )
      return 1358LL;
    v4 = cbData >> 1;
    cbData = v4;
    if ( 2 * (unsigned __int64)(v4 - 1) >= 0xC )
      _report_rangecheckfailure();
    *(_WORD *)&Data[2 * v4 - 2] = 0;
    v5 = Data;
    v6 = *(_WORD *)Data;
    v7 = 0LL;
    if ( *(_WORD *)Data )
    {
      while ( (unsigned __int16)(v6 - 48) <= 9u )
      {
        v5 += 2;
        v7 = (unsigned int)v6 - 48 + 10 * v7;
        v6 = *(_WORD *)v5;
        if ( !*(_WORD *)v5 )
        {
          if ( v7 > 0xFFFF )
            return 1358LL;
          goto LABEL_14;
        }
      }
      return 1358LL;
    }
LABEL_14:
    v8 = (v7 | 0x600030000LL) << 16;
    *a1 = v8;
    _InterlockedExchange64(&`ReservedForLocalUse::GetCachedAppModelVersionPtr'::`2'::cachedAppModelVersion, v8);
  }
  return 0LL;
}
