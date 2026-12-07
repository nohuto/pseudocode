/*
 * XREFs of ?ShouldPauseVideoWallpaper@CWallpaperRenderer@@AEBA_NPEAUHMONITOR__@@@Z
 * Callers:
 *     ?UpdateAllVideoWallpapers@CWallpaperRenderer@@QEAAXXZ
 * Callees:
 *     ?count@?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@QEBA_KAEBQEAUHMONITOR__@@@Z
 *     __security_check_cookie
 */

bool __fastcall CWallpaperRenderer::ShouldPauseVideoWallpaper(CWallpaperRenderer *this, HMONITOR a2)
{
  bool v2; // zf
  _BOOL8 v3; // rax
  HMONITOR v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_BYTE *)this + 90) == 0;
  v5 = a2;
  if ( !v2
    || *((_BYTE *)this + 88)
    || *((_BYTE *)this + 89)
    || (v3 = std::_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>::count(
               (__int64)this + 96,
               (const unsigned __int8 *)&v5)) )
  {
    LOBYTE(v3) = 1;
  }
  return v3;
}
