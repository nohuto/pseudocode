/*
 * XREFs of ?_OnActivate@CTileExecuteHostBase@@IEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIGridSQMRecorder@@PEAUIUnknown@@@Z @ 0x1802A89A4
 * Callers:
 *     ?OnActivate@CStartMenuHost@@UEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_TYPE@@@Z @ 0x1802A1240 (-OnActivate@CStartMenuHost@@UEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_TYPE@@@.c)
 *     ?OnActivate@CTileHost@@UEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_TYPE@@@Z @ 0x1802A2AC0 (-OnActivate@CTileHost@@UEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_TYPE@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z @ 0x18010F958 (-GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1CTileHelperBase@@QEAA@XZ @ 0x180286660 (--1CTileHelperBase@@QEAA@XZ.c)
 *     ?_InvokeVerbOnItem@CTileExecuteHostBase@@IEAAJPEBGPEAUIShellItem@@PEAUHWND__@@0AEBUTileVerb@TileVerbs@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIGridSQMRecorder@@PEAUIUnknown@@@Z @ 0x1802A8504 (-_InvokeVerbOnItem@CTileExecuteHostBase@@IEAAJPEBGPEAUIShellItem@@PEAUHWND__@@0AEBUTileVerb@Tile.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18051C368 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?CanLaunchElevated@CAppTileHelper@@QEAA_NXZ @ 0x18051C43C (-CanLaunchElevated@CAppTileHelper@@QEAA_NXZ.c)
 *     ?IsImmersiveTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CB68 (-IsImmersiveTile@CAppTileHelper@@QEAA_NXZ.c)
 */

__int64 __fastcall CTileExecuteHostBase::_OnActivate(
        CTileExecuteHostBase *a1,
        HWND a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        struct IShellItem *a5,
        unsigned int a6,
        __int64 a7,
        IUnknown *a8)
{
  bool IsImmersiveTile; // al
  int v13; // r10d
  int v14; // esi
  bool v15; // bl
  unsigned int v16; // edi
  __int64 v17; // r14
  void (__fastcall *v18)(__int64, __int64, __int64); // rbx
  __int64 v19; // r8
  int TileVerb; // ebx
  _BYTE v22[24]; // [rsp+50h] [rbp-68h] BYREF
  unsigned int v23[10]; // [rsp+68h] [rbp-50h] BYREF
  int v24; // [rsp+C0h] [rbp+8h] BYREF

  CAppTileHelper::CAppTileHelper((CAppTileHelper *)v22, a5);
  IsImmersiveTile = CAppTileHelper::IsImmersiveTile((CAppTileHelper *)v22);
  v13 = dword_180731634;
  v14 = 1;
  v15 = IsImmersiveTile;
  if ( !dword_180731634 )
  {
    if ( SHRegGetDWORDW(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Launcher",
           (const WCHAR *)L"DesktopAppsAlwaysLaunchNewInstance",
           &v24) >= 0
      && v24 == 1 )
    {
      dword_180731634 = 1;
      goto LABEL_7;
    }
    v13 = 2;
    dword_180731634 = 2;
  }
  if ( v13 != 1 )
  {
LABEL_11:
    v16 = a6;
    goto LABEL_12;
  }
LABEL_7:
  if ( v15 )
    goto LABEL_11;
  v16 = a6;
  if ( !a6 )
    v16 = 2;
LABEL_12:
  *((_BYTE *)a1 + 8) = 1;
  if ( v16 == 1 )
  {
    if ( v15 || !CAppTileHelper::CanLaunchElevated((CAppTileHelper *)v22) )
      goto LABEL_18;
  }
  else if ( v16 == 2 && v15 )
  {
LABEL_18:
    v16 = 0;
  }
  v17 = a7;
  v18 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a7 + 64LL);
  if ( v16 == 1 )
  {
    v19 = 2LL;
  }
  else
  {
    if ( v16 == 2 )
    {
      v18(a7, 2LL, 3LL);
      goto LABEL_26;
    }
    v19 = 1LL;
  }
  v18(a7, 2LL, v19);
  if ( v16 == 1 )
    v14 = 13;
LABEL_26:
  TileVerb = TileVerbs::GetTileVerb(v14, v23);
  if ( TileVerb >= 0 )
  {
    TileVerb = CTileExecuteHostBase::_InvokeVerbOnItem(a1, a3, a5, a2, a4, v23, v16, v17, a8);
    if ( TileVerb >= 0 )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)a1 + 16,
        (__int64)a3,
        0xFFFFFFFFFFFFFFFFuLL);
  }
  CTileHelperBase::~CTileHelperBase((CTileHelperBase *)v22);
  return (unsigned int)TileVerb;
}
