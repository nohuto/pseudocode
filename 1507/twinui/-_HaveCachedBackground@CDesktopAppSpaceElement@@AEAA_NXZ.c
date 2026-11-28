/*
 * XREFs of ?_HaveCachedBackground@CDesktopAppSpaceElement@@AEAA_NXZ @ 0x18035C500
 * Callers:
 *     ?OnPropertyChanged@CDesktopAppSpaceElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18035BB90 (-OnPropertyChanged@CDesktopAppSpaceElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?UpdateAppSpace@CDesktopAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@PEAW4TILE_BRANDING@@PEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18035BE60 (-UpdateAppSpace@CDesktopAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE.c)
 *     ?v_WndProc@CDesktopAppSpaceElement@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18035D4E0 (-v_WndProc@CDesktopAppSpaceElement@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CDesktopAppSpaceElement::_HaveCachedBackground(CDesktopAppSpaceElement *this)
{
  __int64 v1; // rdi
  char v2; // si
  __int64 v4; // rdi
  unsigned int v5; // esi
  unsigned int v7; // [rsp+50h] [rbp+30h] BYREF
  unsigned int v8; // [rsp+58h] [rbp+38h] BYREF
  int v9; // [rsp+60h] [rbp+40h] BYREF
  __int64 v10; // [rsp+68h] [rbp+48h] BYREF

  v1 = *((_QWORD *)this + 27);
  v2 = 0;
  if ( v1 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1) )
  {
    v4 = *((_QWORD *)this + 27);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 56LL))(v4, &v10) < 0
      || (*(int (__fastcall **)(__int64, const WCHAR *, unsigned int *))(*(_QWORD *)v10 + 80LL))(
           v10,
           L"Microsoft.Windows.Desktop",
           &v8) < 0
      || (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v10 + 328LL))(v10, v8, &v7) < 0
      || (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 63) + 48LL))(*((_QWORD *)this + 63), &v9) < 0 )
    {
      goto LABEL_16;
    }
    if ( v9 )
    {
      switch ( v9 )
      {
        case 1:
          v5 = v7 >> 13;
          break;
        case 2:
          v5 = v7 >> 14;
          break;
        case 3:
          v5 = v7 >> 11;
          break;
        default:
LABEL_16:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
          return v2;
      }
    }
    else
    {
      v5 = v7 >> 12;
    }
    v2 = v5 & 1;
    goto LABEL_16;
  }
  return v2;
}
