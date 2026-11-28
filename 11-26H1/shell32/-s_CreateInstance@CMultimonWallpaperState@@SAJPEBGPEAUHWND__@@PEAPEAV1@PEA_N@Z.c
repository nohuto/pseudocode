/*
 * XREFs of ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z @ 0x1800E8628
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800F71C8 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x1802219F0 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1800E8704 (-Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800E8CE0 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x1800E99D0 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CMultimonWallpaperState::s_CreateInstance(
        const unsigned __int16 *a1,
        HWND a2,
        struct CMultimonWallpaperState **a3,
        bool *a4)
{
  _QWORD *v7; // rax
  struct CMultimonWallpaperState *v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a4 )
    *a4 = 0;
  v7 = operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (struct CMultimonWallpaperState *)v7;
  if ( v7 )
  {
    *v7 = 0LL;
    v7[4] = 0LL;
    CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(v7 + 1));
    *((_QWORD *)v8 + 6) = 0LL;
    *a3 = v8;
    v9 = CMultimonWallpaperState::Init(v8, a2, a4);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12DC,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v9);
      if ( *a3 )
        CMultimonWallpaperState::`scalar deleting destructor'(*a3, v11);
      *a3 = 0LL;
    }
  }
  else
  {
    *a3 = 0LL;
    v10 = -2147467259;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x12D9,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)0x80004005LL);
  }
  return v10;
}
