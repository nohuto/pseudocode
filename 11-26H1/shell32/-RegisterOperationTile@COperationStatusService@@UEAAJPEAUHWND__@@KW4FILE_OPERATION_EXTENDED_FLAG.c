/*
 * XREFs of ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F7E60
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18004C680 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ @ 0x1800B8CB8 (-_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?Set@COperationStatusServiceTimer@@QEAAJXZ @ 0x18017EA54 (-Set@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1801A4B70 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x1801B7B08 (-s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18023068C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56369454@@@details@wil@@QEAA_NXZ @ 0x1802449C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56369454@@@details@wil@@QEAA_NXZ.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1802649E0 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ @ 0x1803FD0B0 (-_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusService::RegisterOperationTile(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        DPI_AWARENESS_CONTEXT dpiContext,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  int Instance; // ebx
  DirectUI::Element **v10; // r14
  HWND HWND; // rax
  HWND v12; // rbx
  _DWORD *v13; // rax
  DirectUI::Element *v14; // rbx
  unsigned __int16 v15; // ax
  struct DirectUI::Element *Descendent; // r14
  HWND v17; // rax
  unsigned int v18; // r9d
  unsigned int v19; // r8d
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 *v22; // rcx
  __int64 v24; // [rsp+50h] [rbp-51h]
  DPI_AWARENESS_CONTEXT v28; // [rsp+88h] [rbp-19h]
  IUnknown *punk; // [rsp+90h] [rbp-11h] BYREF

  *a8 = 0LL;
  v28 = SetThreadDpiAwarenessContext(dpiContext);
  COperationStatusService::_CompleteRemoveStatusTiles((COperationStatusService *)(a1 - 48));
  Instance = COperationStatusService::_EnsureStatusView((COperationStatusService *)(a1 - 48));
  if ( Instance >= 0 )
  {
    v10 = (DirectUI::Element **)(a1 + 184);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56369454>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_56369454>::GetImpl'::`2'::impl)
      && !*v10 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( !*(_QWORD *)(a1 + 200) )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(a1 - 48));
      v12 = HWND;
      *(_QWORD *)(a1 + 200) = 0LL;
      if ( !HWND || !IsWindow(HWND) )
      {
        Instance = -2147024809;
        goto LABEL_23;
      }
      v13 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( !v13 )
      {
        Instance = -2147024882;
        goto LABEL_23;
      }
      *(_QWORD *)v13 = v12;
      v13[2] = 0;
      *((_WORD *)v13 + 6) = 1;
      *((_BYTE *)v13 + 14) = 0;
      *(_QWORD *)(a1 + 200) = v13;
    }
    Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (__int64 *)(a1 + 96),
                 0xAuLL);
    if ( Instance >= 0 )
    {
      punk = 0LL;
      v14 = *v10;
      v15 = StrToID(L"eltTileArea");
      Descendent = DirectUI::Element::FindDescendent(v14, v15);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56369454>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_56369454>::GetImpl'::`2'::impl)
        && !Descendent )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
      }
      v17 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(a1 - 48));
      v18 = *(_DWORD *)(a1 + 172);
      *(_DWORD *)(a1 + 172) = v18 + 1;
      v19 = *(_DWORD *)(a1 + 168);
      *(_DWORD *)(a1 + 168) = v19 + 1;
      Instance = COperationStatusTile::s_CreateInstance(
                   Descendent,
                   a2,
                   v19,
                   v18,
                   a3,
                   a4,
                   a6,
                   (a1 + 56) & -(__int64)(a1 != 48),
                   (struct CopyTileAnimationUtils::CAnimationCoordinator *)((a1 + 64) & -(__int64)(a1 != 48)),
                   (__int64)v17,
                   v24,
                   (void **)&punk);
      if ( Instance >= 0 )
      {
        v20 = *(_QWORD *)(a1 + 104);
        if ( v20 != *(_QWORD *)(a1 + 120)
          || (Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                           (__int64 *)(a1 + 96),
                           v20 + 1),
              Instance >= 0) )
        {
          v21 = *(_QWORD *)(a1 + 104);
          *(_QWORD *)(a1 + 104) = v21 + 1;
          v22 = (__int64 *)(*(_QWORD *)(a1 + 96) + 8 * v21);
          if ( v22 )
            ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v22, (__int64 *)&punk);
          COperationStatusService::_ReserveEmptySlotsForPendingTilesRemoval((COperationStatusService *)(a1 - 48));
          Instance = COperationStatusServiceTimer::Set(*(COperationStatusServiceTimer **)(a1 + 200));
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD *))punk->lpVtbl->QueryInterface)(
                         punk,
                         a7,
                         a8);
            if ( Instance >= 0 )
              IUnknown_SetSite(punk, (IUnknown *)(a1 & -(__int64)(a1 != 48)));
          }
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
    }
  }
LABEL_23:
  SetThreadDpiAwarenessContext(v28);
  return (unsigned int)Instance;
}
