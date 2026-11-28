/*
 * XREFs of ?QueryService@CBasketActionBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180432C90
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802B97DC (--4-$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCUNCBar@@U?$InterfaceList@UIBasketActionBar@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITouchViewController@@U?$InterfaceList@UIDispatch@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UIListControlProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180413DF0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VCActionB.c)
 *     ??$Make@VCBasketViewPerfTrackCallback@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBasketViewPerfTrackCallback@@@12@XZ @ 0x18042F8B4 (--$Make@VCBasketViewPerfTrackCallback@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCBasketViewPerfTra.c)
 */

__int64 __fastcall CBasketActionBar::QueryService(
        CBasketActionBar *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  int CanCastTo; // esi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 *v11; // rdi
  char *v12; // rax
  CPerfTrackCallbackBase *v13; // r15
  char *v14; // rdi
  char **v15; // r9
  CPerfTrackCallbackBase *v17; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_TouchViewController.Revision;
  CanCastTo = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_TouchViewController.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_TouchViewController.SubAuthority;
  if ( !v6 )
    goto LABEL_18;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SNoViewDropTarget.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SNoViewDropTarget.Revision )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SNoViewDropTarget.SubAuthority;
  if ( !v8 )
    goto LABEL_18;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IListControlProvider.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IListControlProvider.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IListControlProvider.Data4;
  if ( v9 )
  {
    v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IBrowserTrackEventsCallback.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IBrowserTrackEventsCallback.Data1 )
      v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IBrowserTrackEventsCallback.Data4;
    if ( !v10 )
    {
      v11 = (__int64 *)((char *)this + 312);
      if ( *((_QWORD *)this + 39) )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v11)(*v11, a3, a4);
      v12 = (char *)Microsoft::WRL::Details::Make<CBasketViewPerfTrackCallback>(&v17);
      Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=(v11, v12);
      v13 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(CPerfTrackCallbackBase *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      if ( *v11 )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v11)(*v11, a3, a4);
    }
  }
  else
  {
LABEL_18:
    *a4 = 0LL;
    v14 = (char *)this - 536;
    LOBYTE(v17) = 0;
    if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *v15 = v14;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v14 + 8LL))(v14);
      return 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CActionBar,Microsoft::WRL::Details::InterfaceList<CUNCBar,Microsoft::WRL::Details::InterfaceList<IBasketActionBar,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITouchViewController,Microsoft::WRL::Details::InterfaceList<IDispatch,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IListControlProvider,Microsoft::WRL::Details::Nil>>>>>>>>,0,1>::CanCastTo(
                    (__int64)v14,
                    a3);
      if ( CanCastTo >= 0 && !(_BYTE)v17 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
    }
  }
  return (unsigned int)CanCastTo;
}
