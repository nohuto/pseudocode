/*
 * XREFs of ?ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z @ 0x1803A244C
 * Callers:
 *     ?v_ContextMenu@SwitchItemThumbnailElement@@MEAAXAEBVContextMenuArgs@@@Z @ 0x1803A2700 (-v_ContextMenu@SwitchItemThumbnailElement@@MEAAXAEBVContextMenuArgs@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHMENU__@@V?$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ @ 0x18030135C (-Release@-$CTSmartObj@PEAUHMENU__@@V-$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ.c)
 *     ?PopulateMoveToDesktopMenu@SwitchItemThumbnailElement@@IEAAJPEAUHMENU__@@@Z @ 0x1803A222C (-PopulateMoveToDesktopMenu@SwitchItemThumbnailElement@@IEAAJPEAUHMENU__@@@Z.c)
 *     ?GetScreenLocation@ContextMenuArgs@@QEBA?AUCPoint@Geometry@@PEAUIMultitaskingViewElement@@@Z @ 0x1803A86A8 (-GetScreenLocation@ContextMenuArgs@@QEBA-AUCPoint@Geometry@@PEAUIMultitaskingViewElement@@@Z.c)
 *     ?LoadMenuPopup@@YAPEAUHMENU__@@PEAUHINSTANCE__@@PEBG@Z @ 0x18051D600 (-LoadMenuPopup@@YAPEAUHMENU__@@PEAUHINSTANCE__@@PEBG@Z.c)
 */

__int64 __fastcall SwitchItemThumbnailElement::ShowContextMenu(
        SwitchItemThumbnailElement *this,
        const struct ContextMenuArgs *a2)
{
  HMENU v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9; // eax
  LANGID ThreadUILanguage; // ax
  int v11; // ebp
  HWND hWnd; // rax
  int v13; // eax
  int v14; // ebx
  __int64 v15; // rsi
  int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 x; // [rsp+70h] [rbp+8h] BYREF
  HMENU MenuPopup; // [rsp+80h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 151) == 1 )
    return 2147947423LL;
  MenuPopup = LoadMenuPopup((HINSTANCE)&_ImageBase, (const unsigned __int16 *)a2);
  v5 = MenuPopup;
  if ( MenuPopup )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 70) + 56LL))(
           *((_QWORD *)this + 70),
           *((_QWORD *)this + 69)) )
    {
      v9 = SwitchItemThumbnailElement::PopulateMoveToDesktopMenu(this, v5);
      v6 = v9;
      if ( v9 < 0 )
      {
        v8 = (unsigned int)v9;
        v7 = 302LL;
        goto LABEL_8;
      }
    }
    else
    {
      RemoveMenu(v5, 0, 0x400u);
    }
    ContextMenuArgs::GetScreenLocation(a2, &x, this);
    ThreadUILanguage = GetThreadUILanguage();
    v11 = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0 ? 0x8008 : 0;
    hWnd = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 320LL))(*((_QWORD *)this + 9));
    v13 = TrackPopupMenu(v5, v11 | 0x102, x, SHIDWORD(x), 0, hWnd, 0LL);
    v14 = v13;
    if ( v13 )
    {
      if ( v13 == 13023 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 70) + 32LL))(
          *((_QWORD *)this + 70),
          *((_QWORD *)this + 69));
      }
      else if ( v13 == 13024 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 70) + 48LL))(
          *((_QWORD *)this + 70),
          *((_QWORD *)this + 69));
      }
      else
      {
        v15 = *((_QWORD *)this + 71);
        if ( v15 )
        {
          x = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&x);
          v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v15 + 32LL))(
                  v15,
                  (unsigned int)(v14 - 13025),
                  &GUID_8335a836_e567_41a4_8778_62f004524ceb,
                  &x);
          if ( v16 >= 0 )
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 70) + 40LL))(
              *((_QWORD *)this + 70),
              *((_QWORD *)this + 69),
              x);
          else
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x14E,
              (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
              (const char *)(unsigned int)v16);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&x);
        }
      }
    }
    v6 = 0;
    goto LABEL_22;
  }
  v6 = -2147024882;
  v7 = 298LL;
  v8 = 2147942414LL;
LABEL_8:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
    (const char *)v8);
LABEL_22:
  CTSmartObj<HMENU__ *,CAutoHandle_Policy<HMENU__ *>>::Release(&MenuPopup);
  return v6;
}
