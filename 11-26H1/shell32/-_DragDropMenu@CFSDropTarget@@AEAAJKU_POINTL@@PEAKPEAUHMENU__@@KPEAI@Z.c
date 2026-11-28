/*
 * XREFs of ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1804866B8
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180227D90 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180039380 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x180040044 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x180040074 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180067E4C (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     HDXA_Destroy @ 0x180071F28 (HDXA_Destroy.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x180085FBC (HDXA_LetHandlerProcessCommandEx.c)
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x1800873F0 (-SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATI.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ @ 0x18021F574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ.c)
 *     ?IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z @ 0x180226EF8 (-IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVActionSourceTelemetry@FileExplorerTelemetryCommon@@P6AXXZ@Z @ 0x180226F34 (-get@-$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVAct.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     HDXA_FindByCommand @ 0x1802E65A0 (HDXA_FindByCommand.c)
 *     ?ActionSourceWithDataObjectAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIDataObject@@AEAVActionDetails@2@@Z @ 0x1804858A4 (-ActionSourceWithDataObjectAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW.c)
 *     ?ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIDataObject@@AEAVActionDetails@FileExplorerTelemetryCommon@@@Z @ 0x180485958 (-ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplor.c)
 *     ?_FixUpDefaultItem@CFSDropTarget@@AEAAXPEAUHMENU__@@K@Z @ 0x180487030 (-_FixUpDefaultItem@CFSDropTarget@@AEAAXPEAUHMENU__@@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSDropTarget::_DragDropMenu(
        CFSDropTarget *this,
        unsigned int a2,
        struct _POINTL a3,
        unsigned int *a4,
        HMENU hMenu,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int x; // ebx
  int v10; // edi
  unsigned int v11; // r14d
  UINT MenuDefaultItem; // r15d
  struct _DSA *v13; // rax
  CFSDropTarget *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  _DWORD *i; // rax
  unsigned __int16 *v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rcx
  HWND v22; // rcx
  int v23; // ecx
  unsigned int j; // eax
  struct _DSA *hdsa; // [rsp+40h] [rbp-C0h]
  _QWORD Src[5]; // [rsp+60h] [rbp-A0h] BYREF
  int v29; // [rsp+88h] [rbp-78h]
  __int128 v30; // [rsp+8Ch] [rbp-74h]
  __int128 v31; // [rsp+9Ch] [rbp-64h]
  _BYTE v32[28]; // [rsp+ACh] [rbp-54h] BYREF
  __int64 v33[2]; // [rsp+D0h] [rbp-30h] BYREF
  void **v34; // [rsp+E0h] [rbp-20h] BYREF
  int v35; // [rsp+E8h] [rbp-18h]
  unsigned __int16 v36[80]; // [rsp+ECh] [rbp-14h] BYREF
  __int64 v37; // [rsp+18Ch] [rbp+8Ch]
  int v38; // [rsp+194h] [rbp+94h]
  __int16 v39; // [rsp+198h] [rbp+98h]
  char v40; // [rsp+19Ah] [rbp+9Ah]
  HMENU v41; // [rsp+1A0h] [rbp+A0h]
  UINT v42; // [rsp+1A8h] [rbp+A8h]
  __int64 v43; // [rsp+1B0h] [rbp+B0h] BYREF
  int v44; // [rsp+1B8h] [rbp+B8h]

  x = a3.x;
  v33[0] = (unsigned int)a3.y;
  v10 = -2147024882;
  v11 = 0;
  if ( !hMenu )
    goto LABEL_50;
  MenuDefaultItem = 0;
  v13 = DSA_Create(40, 4);
  hdsa = v13;
  if ( v13 )
  {
    v10 = CFSDropTarget::_PopulateDragDropMenu((IUnknown **)this, (__int64)hMenu, v13, 0);
    if ( v10 >= 0 )
    {
      CFSDropTarget::_FixUpDefaultItem(v14, hMenu, a2);
      v10 = 1;
      if ( (*((_BYTE *)this + 60) & 1) != 0 || (*((_BYTE *)this + 56) & 1) != 0 || !*((_DWORD *)this + 14) && *a4 == a2 )
      {
        MenuDefaultItem = GetMenuDefaultItem(hMenu, 0, 0);
        v22 = (HWND)*((_QWORD *)this + 6);
        if ( v22 )
          SetForegroundWindow(v22);
        SetExplorerCommandInvocationLocation(*((IUnknown **)this + 1), 0xCu);
      }
      else
      {
        MenuDefaultItem = SHTrackPopupMenu(hMenu, 258LL, x, LODWORD(v33[0]), 0, *((_QWORD *)this + 6), 0LL);
        SetExplorerCommandInvocationLocation(*((IUnknown **)this + 1), 0xBu);
        v35 = 0;
        v37 = 0LL;
        v38 = 0;
        v39 = 0;
        v40 = 0;
        v36[0] = 0;
        v34 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
        v41 = hMenu;
        v42 = MenuDefaultItem;
        v43 = 0LL;
        v44 = -1;
        if ( MenuDefaultItem - 4096 > 0x6FFF )
        {
          if ( MenuDefaultItem )
          {
            for ( i = dword_180678920; i != (_DWORD *)&unk_180678960; i += 2 )
            {
              if ( MenuDefaultItem == *i )
              {
                v11 = i[1];
                switch ( v11 )
                {
                  case 1u:
                    v19 = L"copyto";
                    goto LABEL_27;
                  case 2u:
                    v19 = L"moveto";
                    goto LABEL_27;
                  case 4u:
                    v19 = L"pastelink";
                    goto LABEL_27;
                }
                break;
              }
            }
            v19 = (unsigned __int16 *)&pszStart;
LABEL_27:
            StringCchCopyW(v36, 0x50uLL, v19);
          }
        }
        else
        {
          v33[0] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v33);
          if ( (int)HDXA_FindByCommand(
                      hdsa,
                      MenuDefaultItem - 4096,
                      (__int64)&GUID_000214e4_0000_0000_c000_000000000046,
                      v33) >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(&v43, v33[0]);
            v44 = MenuDefaultItem - 4096;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v33);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl) )
        {
          if ( FileExplorerTelemetryCommon::ActionSourceTelemetry::IsEnabled(v15) )
          {
            wil::details::static_lazy<FileExplorerTelemetryCommon::ActionSourceTelemetry>::get(
              v16,
              (void (__cdecl *)())_lambda_7a7100d27aa0e39b805394f2791253b4_::_lambda_invoker_cdecl_);
            FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithDataObjectAndDetails_(
              v17,
              98,
              *((_QWORD *)this + 1),
              *((_QWORD *)this + 8),
              (__int64)&v34);
          }
        }
        else if ( FileExplorerTelemetry::IsEnabled(v15) )
        {
          wil::details::static_lazy<FileExplorerTelemetry>::get(
            v20,
            (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
          FileExplorerTelemetry::ActionSourceWithDataObjectAndDetails_(
            v21,
            98,
            *((IUnknown **)this + 1),
            *((_QWORD *)this + 8),
            (FileExplorerTelemetryCommon::ActionDetails *)&v34);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
      }
      if ( MenuDefaultItem )
      {
        if ( MenuDefaultItem - 4096 > 0x6FFF )
        {
          for ( j = 0; j < 8; ++j )
          {
            if ( MenuDefaultItem == dword_180678920[2 * j] )
            {
              v11 = dword_180678920[2 * j + 1];
              goto LABEL_47;
            }
          }
          goto LABEL_47;
        }
        Src[0] = 104LL;
        v23 = 0;
        Src[1] = *((_QWORD *)this + 6);
        Src[2] = (unsigned __int16)(MenuDefaultItem - 4096);
        Src[3] = 0LL;
        Src[4] = 0LL;
        v29 = 1;
        v30 = 0LL;
        v31 = 0LL;
        memset(v32, 0, sizeof(v32));
        if ( (*((_BYTE *)this + 56) & 4) != 0 )
        {
          v23 = 0x10000000;
          HIDWORD(Src[0]) = 0x10000000;
        }
        if ( (*((_BYTE *)this + 56) & 8) != 0 )
          HIDWORD(Src[0]) = v23 | 0x40000000;
        HDXA_LetHandlerProcessCommandEx(hdsa, Src, 0LL, 0LL);
      }
      v10 = 0;
    }
LABEL_47:
    v13 = hdsa;
  }
  HDXA_Destroy(v13);
  if ( v10 >= 0 )
    *a7 = MenuDefaultItem;
LABEL_50:
  *a4 = v11;
  return (unsigned int)v10;
}
