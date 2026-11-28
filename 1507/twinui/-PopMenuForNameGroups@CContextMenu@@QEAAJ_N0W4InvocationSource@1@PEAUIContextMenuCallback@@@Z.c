/*
 * XREFs of ?PopMenuForNameGroups@CContextMenu@@QEAAJ_N0W4InvocationSource@1@PEAUIContextMenuCallback@@@Z @ 0x180300EE0
 * Callers:
 *     ?OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1802CF990 (-OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z @ 0x18010F958 (-GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHMENU__@@V?$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ @ 0x18030135C (-Release@-$CTSmartObj@PEAUHMENU__@@V-$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ.c)
 *     ?_AddRenameGroupsButtonToMenu@CContextMenu@@AEAAJ_NPEAUHMENU__@@@Z @ 0x180301380 (-_AddRenameGroupsButtonToMenu@CContextMenu@@AEAAJ_NPEAUHMENU__@@@Z.c)
 *     ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@@Z @ 0x180530EF0 (-OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CContextMenu::PopMenuForNameGroups(CContextMenu *a1, bool a2, char a3, int a4, __int64 a5)
{
  HMENU PopupMenu; // rax
  HMENU v9; // rbx
  int TileVerb; // esi
  HWND v11; // r8
  int v12; // eax
  LPVOID v13; // rdi
  HMONITOR v14; // rax
  __int64 v15; // rdi
  HMONITOR v16; // rsi
  LPVOID v17; // rdi
  LPVOID ppv; // [rsp+38h] [rbp-21h] BYREF
  __int64 v20; // [rsp+40h] [rbp-19h] BYREF
  __int64 v21[2]; // [rsp+48h] [rbp-11h] BYREF
  tagPOINT v22; // [rsp+58h] [rbp-1h] BYREF
  LONG v23; // [rsp+60h] [rbp+7h]
  LONG v24; // [rsp+64h] [rbp+Bh]
  HMENU v25; // [rsp+68h] [rbp+Fh] BYREF
  _OWORD v26[2]; // [rsp+70h] [rbp+17h] BYREF
  tagPOINT Point; // [rsp+B8h] [rbp+5Fh] BYREF

  *((_DWORD *)a1 + 2) = a4;
  PopupMenu = CreatePopupMenu();
  v25 = PopupMenu;
  v9 = PopupMenu;
  if ( PopupMenu )
  {
    TileVerb = CContextMenu::_AddRenameGroupsButtonToMenu(a1, a2, PopupMenu);
    if ( TileVerb >= 0 )
      TileVerb = ImmersiveContextMenuHelper::OverrideBackgroundColor(v9, *(HMENU *)a1, v11);
    if ( TileVerb >= 0 )
    {
      Point.x = 0;
      Point.y = 0;
      if ( GetCursorPos(&Point) || (TileVerb = ResultFromKnownLastError(), TileVerb >= 0) )
      {
        v12 = TrackPopupMenuEx(v9, (a3 != 0 ? 8 : 0) | 0x100, Point.x, Point.y, *(HWND *)a1, 0LL);
        if ( v12 <= 0 )
        {
          TileVerb = 1;
        }
        else
        {
          v22 = Point;
          v23 = Point.x + 1;
          v24 = Point.y + 1;
          if ( v12 == 3000 )
          {
            TileVerb = TileVerbs::GetTileVerb(36, v26);
            if ( TileVerb >= 0 )
              (*(void (__fastcall **)(__int64, _OWORD *, __int64, tagPOINT *))(*(_QWORD *)a5 + 24LL))(
                a5,
                v26,
                2LL,
                &v22);
          }
          else if ( v12 == 3001 )
          {
            ppv = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            TileVerb = CoCreateInstance(
                         &CLSID_ImmersiveShell,
                         0LL,
                         4u,
                         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                         &ppv);
            if ( TileVerb >= 0 )
            {
              v22 = 0LL;
              v13 = ppv;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
              TileVerb = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, tagPOINT *))(*(_QWORD *)v13 + 24LL))(
                           v13,
                           &SID_IImmersiveMonitorService,
                           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                           &v22);
              if ( TileVerb >= 0 )
              {
                v14 = MonitorFromWindow(*(HWND *)a1, 1u);
                v21[0] = 0LL;
                v15 = (__int64)v22;
                v16 = v14;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
                TileVerb = (*(__int64 (__fastcall **)(__int64, HMONITOR, __int64 *))(*(_QWORD *)v15 + 48LL))(
                             v15,
                             v16,
                             v21);
                if ( TileVerb >= 0 )
                {
                  v20 = 0LL;
                  v17 = ppv;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
                  TileVerb = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v17 + 24LL))(
                               v17,
                               &SID_SettingsFlow,
                               &GUID_ce05d854_a9d8_481b_9807_4e67534b33cd,
                               &v20);
                  if ( TileVerb >= 0 )
                    TileVerb = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v20 + 24LL))(
                                 v20,
                                 v21[0],
                                 0LL,
                                 0LL);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
              }
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          }
          else
          {
            TileVerb = -2147418113;
          }
        }
      }
    }
  }
  else
  {
    TileVerb = -2147024882;
  }
  CTSmartObj<HMENU__ *,CAutoHandle_Policy<HMENU__ *>>::Release(&v25);
  return (unsigned int)TileVerb;
}
