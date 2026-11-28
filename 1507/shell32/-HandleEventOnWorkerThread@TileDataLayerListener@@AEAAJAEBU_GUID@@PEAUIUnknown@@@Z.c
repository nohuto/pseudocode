/*
 * XREFs of ?HandleEventOnWorkerThread@TileDataLayerListener@@AEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18007DACC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_93b7a352296cea6a352d01a936244cba_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18007D5F0 (-Run@-$CTaskWrapper@V_lambda_93b7a352296cea6a352d01a936244cba_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?HandleEvent@TileDataLayerListener@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18007DC40 (-HandleEvent@TileDataLayerListener@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180006678 (-OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OnTileChangeEvent@TileDataLayerListener@@AEAAJPEAUITileInViewChangeEvent@@@Z @ 0x18012B800 (-OnTileChangeEvent@TileDataLayerListener@@AEAAJPEAUITileInViewChangeEvent@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C8AC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18055D5DC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18055D5DC.c)
 */

__int64 __fastcall TileDataLayerListener::HandleEventOnWorkerThread(
        TileDataLayerListener *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-20h] BYREF
  struct IApplicationLifecycleEvent *v13; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 48, &v12);
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_c720fc22_be39_40a0_9e7c_737d4cf82088.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_c720fc22_be39_40a0_9e7c_737d4cf82088.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_c720fc22_be39_40a0_9e7c_737d4cf82088.Data4;
  if ( !v6 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IApplicationLifecycleEvent **))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_c720fc22_be39_40a0_9e7c_737d4cf82088,
           &v13);
    v9 = v8;
    if ( v8 < 0 )
    {
      v11 = 167LL;
    }
    else
    {
      v8 = TileDataLayerListener::OnTileChangeEvent(this, v13);
      v9 = v8;
      if ( v8 >= 0 )
        goto LABEL_9;
      v11 = 168LL;
    }
LABEL_13:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\shell32\\tiledatalayerlistener.cpp",
      (const char *)(unsigned int)v8,
      v12);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
    goto LABEL_11;
  }
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_72d5424d_6eb2_4735_b36d_c9c3c6f038ce.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_72d5424d_6eb2_4735_b36d_c9c3c6f038ce.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_72d5424d_6eb2_4735_b36d_c9c3c6f038ce.Data4;
  if ( v7 )
    goto LABEL_10;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
  v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IApplicationLifecycleEvent **))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_72d5424d_6eb2_4735_b36d_c9c3c6f038ce,
         &v13);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 173LL;
    goto LABEL_13;
  }
  v8 = TileDataLayerListener::OnLifecycleEvent((TileDataLayerAppResolverReconciler **)this, v13);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 174LL;
    goto LABEL_13;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
LABEL_10:
  v9 = 0;
LABEL_11:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v12);
  return v9;
}
