/*
 * XREFs of TranscodeCache::ResolveKeyAndDir
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 *     ?Populate@TranscodeCache@@YAXPEBG0IIM@Z
 *     ?PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     TranscodeCache::ComputeKey
 *     TranscodeCache::GetDir
 */

bool __fastcall TranscodeCache::ResolveKeyAndDir(const WCHAR *a1, WCHAR *a2, __int64 a3, unsigned __int16 *a4)
{
  unsigned int v8; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v9; // [rsp+44h] [rbp-3Ch] BYREF
  __int128 FileInformation; // [rsp+48h] [rbp-38h] BYREF
  __int128 v11; // [rsp+58h] [rbp-28h] BYREF
  int v12; // [rsp+68h] [rbp-18h]

  v12 = 0;
  v9 = 0;
  v8 = 0;
  FileInformation = 0LL;
  v11 = 0LL;
  return GetFileAttributesExW(a1, GetFileExInfoStandard, &FileInformation)
      && !HIDWORD(v11)
      && SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", &v9) >= 0
      && SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", &v8) >= 0
      && TranscodeCache::GetDir(a2) >= 0
      && (int)TranscodeCache::ComputeKey((__int64)a1, v12, (int *)&v11 + 1, v9, v8, a4) >= 0;
}
