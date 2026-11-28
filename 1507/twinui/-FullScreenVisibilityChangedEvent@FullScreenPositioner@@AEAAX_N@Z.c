/*
 * XREFs of ?FullScreenVisibilityChangedEvent@FullScreenPositioner@@AEAAX_N@Z @ 0x180066744
 * Callers:
 *     ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180066804 (-SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180037274 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_081674924eed1d3b0f9dba6585963fe9_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_081674924eed1d3b0f9dba6585963fe9_@@@Z @ 0x180060BCC (--$WrapWithTask@V_lambda_081674924eed1d3b0f9dba6585963fe9_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall FullScreenPositioner::FullScreenVisibilityChangedEvent(FullScreenPositioner *this, char a2)
{
  unsigned int v4; // ebx
  IUnknown **v5; // rax
  volatile int *v6; // rdx
  struct IObjectArray *v7; // [rsp+38h] [rbp-18h] BYREF
  char v8; // [rsp+40h] [rbp-10h]
  struct IObjectArray *v9; // [rsp+60h] [rbp+10h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v10; // [rsp+70h] [rbp+20h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v9);
  if ( (int)CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 25, &v9) >= 0 )
  {
    v7 = v9;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v7);
    v8 = a2;
    v4 = *((_DWORD *)this + 48);
    v5 = (IUnknown **)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_081674924eed1d3b0f9dba6585963fe9_>(&v10);
    Windows::Internal::ComTaskPool::RunTask(3u, 2u, v4, 0, *v5, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10, v6);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v9);
}
