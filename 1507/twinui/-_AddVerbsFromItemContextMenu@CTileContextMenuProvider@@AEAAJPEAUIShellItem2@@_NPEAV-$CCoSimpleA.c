/*
 * XREFs of ?_AddVerbsFromItemContextMenu@CTileContextMenuProvider@@AEAAJPEAUIShellItem2@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9B1C
 * Callers:
 *     ?GetVerbs@CTileContextMenuProvider@@UEAAJPEAUIShellItem@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9560 (-GetVerbs@CTileContextMenuProvider@@UEAAJPEAUIShellItem@@_NPEAV-$CCoSimpleArray@UTileVerb@TileVe.c)
 *     ?ShowContextMenu@CTileContextMenuProvider@@UEAAJPEAUHWND__@@AEBUtagRECT@@PEAUIShellItem2@@PEAPEAG@Z @ 0x1802A97F0 (-ShowContextMenu@CTileContextMenuProvider@@UEAAJPEAUHWND__@@AEBUtagRECT@@PEAUIShellItem2@@PEAPEA.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z @ 0x1802AA048 (-s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z.c)
 *     ?VerifyAppsFolderItem@@YAJPEAUIShellItem2@@@Z @ 0x18057BCC4 (-VerifyAppsFolderItem@@YAJPEAUIShellItem2@@@Z.c)
 *     ?AddVerbToArray@TileVerbs@@YAJPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@W4VERBID@1@@Z @ 0x1805857E4 (-AddVerbToArray@TileVerbs@@YAJPEAV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArr.c)
 *     ?GetTileVerb@TileVerbs@@YAJPEBGPEAUTileVerb@1@@Z @ 0x180585830 (-GetTileVerb@TileVerbs@@YAJPEBGPEAUTileVerb@1@@Z.c)
 */

__int64 __fastcall CTileContextMenuProvider::_AddVerbsFromItemContextMenu(
        __int64 a1,
        struct IShellItem2 *a2,
        char a3,
        __int64 a4)
{
  struct IShellItem2 v4; // rax
  signed int v5; // r15d
  signed int Error; // ebx
  HMENU PopupMenu; // r14
  int v10; // esi
  int MenuItemCount; // r12d
  unsigned int v12; // edi
  bool v13; // si
  struct TileVerbs::TileVerb *v14; // r8
  int TileVerb; // eax
  __int64 v16; // r8
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h]
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v21[16]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR String1[264]; // [rsp+B0h] [rbp-50h] BYREF

  v4.lpVtbl = a2->lpVtbl;
  v5 = 0;
  v19 = a4;
  v18 = 0LL;
  Error = ((__int64 (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, __int64 *))v4.lpVtbl->BindToHandler)(
            a2,
            0LL,
            &BHID_SFUIObject,
            &GUID_000214e4_0000_0000_c000_000000000046,
            &v18);
  if ( Error >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( PopupMenu || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v10 = 2;
      if ( GetKeyState(16) < 0 )
        v10 = 258;
      if ( a3 )
        v10 |= 0x800u;
      Error = (*(__int64 (__fastcall **)(__int64, HMENU, _QWORD, __int64, int, int))(*(_QWORD *)v18 + 24LL))(
                v18,
                PopupMenu,
                0LL,
                1LL,
                0x7FFF,
                v10);
      if ( Error >= 0 )
      {
        MenuItemCount = GetMenuItemCount(PopupMenu);
        while ( v5 < MenuItemCount )
        {
          memset_0(&mii, 0, sizeof(mii));
          mii.cbSize = 80;
          mii.fMask = 258;
          if ( GetMenuItemInfoW(PopupMenu, v5, 1024, &mii) )
          {
            Error = 0;
          }
          else
          {
            Error = ResultFromKnownLastError();
            if ( Error < 0 )
              goto LABEL_24;
          }
          if ( mii.fType )
            goto LABEL_23;
          Error = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v18 + 40LL))(v18, mii.wID - 1, 4LL);
          if ( Error >= 0 )
          {
            v12 = 38;
            v13 = (int)VerifyAppsFolderItem(a2) >= 0;
            TileVerb = TileVerbs::GetTileVerb(String1, v21, v14);
            LOBYTE(v16) = v13;
            if ( TileVerb >= 0 )
              v12 = *(_DWORD *)v21;
            if ( !(unsigned __int8)CTileContextMenuProvider::s_ExcludeVerb(a2, v12, v16) )
            {
              if ( !v13 && v12 == 1 )
                v12 = 15;
              Error = TileVerbs::AddVerbToArray(v19, v12);
            }
LABEL_23:
            if ( Error >= 0 )
              goto LABEL_25;
          }
LABEL_24:
          Error = 0;
LABEL_25:
          ++v5;
        }
      }
      if ( PopupMenu )
        DestroyMenu(PopupMenu);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)Error;
}
