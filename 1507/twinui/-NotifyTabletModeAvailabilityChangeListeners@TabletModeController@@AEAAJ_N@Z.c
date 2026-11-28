/*
 * XREFs of ?NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AEAAJ_N@Z @ 0x1804E16B8
 * Callers:
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1804E19F4 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180037274 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$QueueTask@V_lambda_d99e78d633cfc7dda7908ac2b04f6046_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_d99e78d633cfc7dda7908ac2b04f6046_@@@Z @ 0x1804E0B3C (--$QueueTask@V_lambda_d99e78d633cfc7dda7908ac2b04f6046_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall TabletModeController::NotifyTabletModeAvailabilityChangeListeners(
        TabletModeController *this,
        char a2)
{
  int CallbackArray; // eax
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v11; // [rsp+20h] [rbp-18h] BYREF
  CEnumerableObjectCollection *v12[2]; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IObjectArray *v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v14);
  CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 80, &v14);
  v5 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    v6 = (unsigned int)CallbackArray;
    v7 = 660LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)v6);
    goto LABEL_6;
  }
  v12[0] = (CEnumerableObjectCollection *)v14;
  LOBYTE(v11) = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v12);
  v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_d99e78d633cfc7dda7908ac2b04f6046_>(
         v9,
         v8,
         *((_DWORD *)this + 159),
         (__int64)&v11);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v12);
  if ( v5 < 0 )
  {
    v6 = (unsigned int)v5;
    v7 = 669LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v14);
  return (unsigned int)v5;
}
