/*
 * XREFs of ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x18006CD90
 * Callers:
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18001BF90 (-CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1801382E4 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x18012CBC0 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x18012D138 (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x180132A74 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180137384 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180137424 (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180137478 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x180137594 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x18013800C (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x18014D134 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CWallpaperRenderer::InitializeImages(CWallpaperRenderer *this, char a2)
{
  unsigned int v3; // edx
  unsigned int v4; // edx
  _BOOL8 v5; // r8
  CTranscodedImage *v6; // rdi
  __int64 (__fastcall *v7)(CTranscodedImage *__hidden, const unsigned __int16 *, bool, bool, bool); // rsi
  unsigned int v8[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v9; // [rsp+40h] [rbp-228h] BYREF
  char v10[526]; // [rsp+42h] [rbp-226h] BYREF

  if ( a2 || *((_BYTE *)this + 68) )
  {
    *((_BYTE *)this + 64) = 0;
    v9 = 0;
    memset_0(v10, 0, 0x206uLL);
    if ( !(unsigned int)ReadPolicyForWallpaper(&v9, v3) )
      CWallpaperRenderer::s_GetWallpaperHelper(&v9, v4);
    if ( !(unsigned int)ReadPolicyForWPStyle(v8) )
      ReadWallpaperStyleFromReg(v8);
    *((_DWORD *)this + 6) = v8[0];
    if ( *((_QWORD *)this + 2)
      && !CWallpaperRenderer::s_IsInternalFile(&v9)
      && !(unsigned int)IsWallpaperDisabledByTerminalServerClient() )
    {
      CMultimonWallpaperState::ResetImages(*((CMultimonWallpaperState **)this + 2));
    }
    v6 = (CTranscodedImage *)*((_QWORD *)this + 1);
    if ( v6 )
    {
      v7 = *(__int64 (__fastcall **)(CTranscodedImage *__hidden, const unsigned __int16 *, bool, bool, bool))(*(_QWORD *)v6 + 8LL);
      if ( v7 == CTranscodedImage::Init )
      {
        CTranscodedImage::Init(v6, &v9, 1, 0, 1);
      }
      else
      {
        LOBYTE(v5) = 1;
        v7(v6, &v9, v5, 0, 1);
      }
    }
    CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
  }
}
