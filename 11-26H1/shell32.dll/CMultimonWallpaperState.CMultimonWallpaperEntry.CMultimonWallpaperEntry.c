/*
 * XREFs of ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z
 * Callees:
 *     ??0CTranscodedImage@@QEAA@H@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z
 *     StringCopyWorkerW
 */

// Hidden C++ exception states: #wind=2
wchar_t *__fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::CMultimonWallpaperEntry(
        wchar_t *this,
        int a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  size_t *v7; // r8
  HRESULT v8; // eax
  size_t v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  CTranscodedImage::CTranscodedImage((CTranscodedImage *)this, a2);
  *((_QWORD *)this + 342) = 0LL;
  *((_DWORD *)this + 686) = -1;
  *((_BYTE *)this + 2748) = 0;
  *((_DWORD *)this + 688) = 1117782016;
  *((_QWORD *)this + 345) = 0LL;
  CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(
    (CMultimonWallpaperState::CMultimonWallpaperEntry *)this,
    a4);
  v8 = StringCopyWorkerW(this + 598, 0x80uLL, v7, a3, v10);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5036LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v8);
  }
  return this;
}
