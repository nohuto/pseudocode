/*
 * XREFs of TranscodeCache::ResolveKeyAndDir @ 0x180231EAC
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180086170 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 *     ?Populate@TranscodeCache@@YAXPEBG0IIM@Z @ 0x18027E77C (-Populate@TranscodeCache@@YAXPEBG0IIM@Z.c)
 *     ?PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z @ 0x180514C94 (-PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18013AA1C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     TranscodeCache::ComputeKey @ 0x180240BE4 (TranscodeCache--ComputeKey.c)
 *     TranscodeCache::GetDir @ 0x18024364C (TranscodeCache--GetDir.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

bool __fastcall TranscodeCache::ResolveKeyAndDir(const WCHAR *a1, WCHAR *a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v9; // [rsp+44h] [rbp-3Ch] BYREF
  __int128 FileInformation; // [rsp+48h] [rbp-38h] BYREF
  __int128 v11; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+68h] [rbp-18h]

  v12 = 0;
  v9 = 0;
  v8 = 0;
  FileInformation = 0LL;
  v11 = 0LL;
  return GetFileAttributesExW(a1, GetFileExInfoStandard, &FileInformation)
      && !HIDWORD(v11)
      && SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", &v9) >= 0
      && SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", &v8) >= 0
      && (int)TranscodeCache::GetDir(a2) >= 0
      && (int)TranscodeCache::ComputeKey(a1, v12, (char *)&v11 + 4, v9, v8, a4) >= 0;
}
