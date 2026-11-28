/*
 * XREFs of ?UpdateAppSpace@CDesktopAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@PEAW4TILE_BRANDING@@PEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18035BE60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@PEAW4TILE_BRANDING@@PEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18034F9B0 (-UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON.c)
 *     ?_HaveCachedBackground@CDesktopAppSpaceElement@@AEAA_NXZ @ 0x18035C500 (-_HaveCachedBackground@CDesktopAppSpaceElement@@AEAA_NXZ.c)
 *     ?_StartLoadBackground@CDesktopAppSpaceElement@@AEAAJ_N0@Z @ 0x18035C644 (-_StartLoadBackground@CDesktopAppSpaceElement@@AEAAJ_N0@Z.c)
 */

__int64 __fastcall CDesktopAppSpaceElement::UpdateAppSpace(
        CDesktopAppSpaceElement *this,
        struct ITileRenderingData *a2,
        const struct TILE_METRICS *a3,
        const struct TILE_COMMON_TRAITS *a4,
        struct ITileTemplateFactory *a5,
        enum TILE_BRANDING *a6,
        enum TILE_BADGE_FORCE_PLATE *a7)
{
  int updated; // r15d
  bool HaveCachedBackground; // r14
  __int64 v11; // rdi
  bool v12; // al
  HWND v13; // rcx
  int v15; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+44h] [rbp-1Ch] BYREF
  int v17; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18[2]; // [rsp+50h] [rbp-10h] BYREF

  updated = CAppSpaceElement::UpdateAppSpace(this, a2, a3, a4, a5, a6, a7);
  if ( updated >= 0 )
  {
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 63, (__int64)a2);
    HaveCachedBackground = CDesktopAppSpaceElement::_HaveCachedBackground(this);
    if ( HaveCachedBackground )
    {
      v18[0] = 0LL;
      v11 = *((_QWORD *)this + 27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 56LL))(v11, v18) >= 0
        && (*(int (__fastcall **)(__int64, const WCHAR *, unsigned int *))(*(_QWORD *)v18[0] + 80LL))(
             v18[0],
             L"Microsoft.Windows.Desktop",
             &v16) >= 0 )
      {
        v15 = 0;
        if ( (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v18[0] + 368LL))(v18[0], v16, &v15) >= 0 )
        {
          if ( v15 )
          {
            v17 = 0;
            if ( (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v18[0] + 96LL))(v18[0], v16, &v17) >= 0 )
            {
              if ( v17 )
                *((_DWORD *)this + 52) = 1;
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
      v12 = 0;
    }
    else
    {
      v12 = 1;
    }
    CDesktopAppSpaceElement::_StartLoadBackground(this, v12, HaveCachedBackground);
    if ( !*((_QWORD *)this + 62) )
    {
      *((_QWORD *)this + 62) = SHCreateWorkerWindowW(
                                 CImpWorkerWndProc::s_WndProc,
                                 0LL,
                                 0LL,
                                 0LL,
                                 0LL,
                                 (char *)this + 488);
      v13 = (HWND)*((_QWORD *)this + 62);
      if ( v13 )
        SetWindowTextW(v13, L"Microsoft-Windows-CDesktopAppSpaceElement-4BF42B71-EA88-489E-917F-495A116C3596");
    }
  }
  return (unsigned int)updated;
}
