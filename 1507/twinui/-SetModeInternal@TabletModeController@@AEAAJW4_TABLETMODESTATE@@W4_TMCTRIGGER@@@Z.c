/*
 * XREFs of ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1804E1DF8
 * Callers:
 *     ?ForceDesktopMode@TabletModeController@@AEAAJXZ @ 0x1804E1314 (-ForceDesktopMode@TabletModeController@@AEAAJXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1804E19F4 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 *     ?SetMode@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1804E1D80 (-SetMode@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180037274 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$QueueTask@V_lambda_98001968265346eae3f46a3d4dabcd02_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_98001968265346eae3f46a3d4dabcd02_@@@Z @ 0x1804E0A20 (--$QueueTask@V_lambda_98001968265346eae3f46a3d4dabcd02_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_98001968265346eae3f46a3d4dabcd02_::__lambda_98001968265346eae3f46a3d4dabcd02_ @ 0x1804E0DA4 (_lambda_98001968265346eae3f46a3d4dabcd02_--__lambda_98001968265346eae3f46a3d4dabcd02_.c)
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x1804E1AC0 (-PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1804E368C (-RemoveToast@TabletModeToast@@SAJXZ.c)
 */

__int64 __fastcall TabletModeController::SetModeInternal(__int64 a1, int a2, int a3)
{
  int v7; // eax
  int CallbackArray; // eax
  int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  _DWORD v13[2]; // [rsp+28h] [rbp-18h] BYREF
  struct IObjectArray *v14; // [rsp+30h] [rbp-10h] BYREF
  __int64 v15; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IObjectArray *v17; // [rsp+78h] [rbp+38h] BYREF

  if ( a2 == 1 && !*(_BYTE *)(a1 + 632) )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1F0,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  if ( *(_DWORD *)(a1 + 160) != a2 )
  {
    *(_DWORD *)(a1 + 160) = a2;
    *(_DWORD *)(a1 + 688) = a3;
    v7 = TabletModeController::PersistModeTriggerCachedValue((TabletModeController *)a1);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F8,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v7);
    TabletModeToast::RemoveToast();
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v17);
    CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 552), &v17);
    v9 = CallbackArray;
    if ( CallbackArray < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1FD,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)CallbackArray);
LABEL_11:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v17);
      return (unsigned int)v9;
    }
    v12 = a1;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v12);
    v14 = v17;
    v13[0] = a2;
    v13[1] = a3;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v14);
    v15 = a1;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v15);
    v9 = Windows::Internal::ComTaskPool::QueueTask<_lambda_98001968265346eae3f46a3d4dabcd02_>(
           v11,
           v10,
           *(_DWORD *)(a1 + 192),
           (__int64)v13);
    lambda_98001968265346eae3f46a3d4dabcd02_::__lambda_98001968265346eae3f46a3d4dabcd02_((__int64)v13);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x20C,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
      goto LABEL_11;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v17);
  }
  return 0LL;
}
