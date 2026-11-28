/*
 * XREFs of EncodeRelativePath @ 0x1800B1A84
 * Callers:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18000922C (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     Shell_NotifyIconW @ 0x180043660 (Shell_NotifyIconW.c)
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x18012B58C (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x1804C4E80 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     sub_1800B1B58 @ 0x1800B1B58 (sub_1800B1B58.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 */

__int64 __fastcall EncodeRelativePath(char *a1, unsigned __int64 a2, __int64 a3, __int64 a4, unsigned __int16 *a5)
{
  int v8; // [rsp+30h] [rbp-1098h]
  __int64 v9[3]; // [rsp+38h] [rbp-1090h] BYREF
  WCHAR pszFile2[2088]; // [rsp+50h] [rbp-1078h] BYREF

  StringCchCopyW((char *)pszFile2, 2084LL, (char *)a5);
  if ( !(unsigned int)sub_1800B1B58(pszFile2, (__int64)v9) )
    return StringCchCopyW(a1, a2, (char *)pszFile2);
  SHStringFromGUIDW(v9, a1, (unsigned int)a2);
  return StringCchCatW((unsigned __int16 *)a1, a2, &pszFile2[v8]);
}
