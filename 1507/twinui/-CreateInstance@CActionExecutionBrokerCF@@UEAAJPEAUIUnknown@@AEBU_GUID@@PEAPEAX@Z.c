/*
 * XREFs of ?CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180104630
 * Callers:
 *     <none>
 * Callees:
 *     ??0CActionExecutionBroker@@QEAA@XZ @ 0x180104BB8 (--0CActionExecutionBroker@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCMainWindowHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUIActionHandler@Actions@ApplicationModel@Windows@@@Z @ 0x180105130 (--$MakeAndInitialize@VCMainWindowHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@@Det.c)
 *     ??$MakeAndInitialize@VCHostedFlyoutHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUIActionHandler@Actions@ApplicationModel@Windows@@@Z @ 0x18010546C (--$MakeAndInitialize@VCHostedFlyoutHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@@D.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180127BD0 (-Release@-$RuntimeClass@U-$InterfaceList@UIActionExecutionBroker@Actions@ApplicationModel@Window.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801B6B6C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_1801B6B6C.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x1801BC988 (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CActionExecutionBrokerCF::CreateInstance(
        CActionExecutionBrokerCF *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  IAgileReference **v7; // r12
  CActionExecutionBroker *v8; // rbx
  CActionExecutionBroker *v9; // rax
  CActionExecutionBroker *v10; // rax
  CActionExecutionBroker *v11; // rsi
  __int64 v12; // rbp
  HRESULT AgileReference; // ebp
  __int64 v14; // rbp
  volatile int *v15; // rdx
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  IUnknown *v18; // rsi
  IAgileReference *v19; // r15
  IAgileReference *v20; // rsi
  void *v21; // rsi
  unsigned int Data1; // ecx
  signed __int64 v23; // rax
  unsigned int v24; // ecx
  signed __int64 v25; // rtt
  CActionExecutionBroker *v26; // [rsp+20h] [rbp-48h] BYREF
  CActionExecutionBroker *v27; // [rsp+28h] [rbp-40h]
  IAgileReference *ppAgileReference; // [rsp+78h] [rbp+10h] BYREF
  CActionExecutionBroker *v29; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( a2 )
    return 2147746064LL;
  v7 = (IAgileReference **)((char *)this + 24);
  if ( *((_QWORD *)this + 3) )
    return AgileGitPtr::CopyLocal((CActionExecutionBrokerCF *)((char *)this + 24), a3, a4);
  v8 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v9 = (CActionExecutionBroker *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v29 = v9;
  if ( !v9 )
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v29);
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v26);
    return 2147942414LL;
  }
  v10 = CActionExecutionBroker::CActionExecutionBroker(v9);
  v11 = v10;
  v26 = v10;
  v29 = 0LL;
  v12 = *((_QWORD *)v10 + 16);
  if ( v12 )
  {
    *((_QWORD *)v10 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  AgileReference = Microsoft::WRL::Details::MakeAndInitialize<CMainWindowHandler,Windows::ApplicationModel::Actions::IActionHandler>((char *)v11 + 128);
  if ( AgileReference < 0 )
    goto LABEL_23;
  v14 = *((_QWORD *)v11 + 17);
  if ( v14 )
  {
    *((_QWORD *)v11 + 17) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  AgileReference = Microsoft::WRL::Details::MakeAndInitialize<CHostedFlyoutHandler,Windows::ApplicationModel::Actions::IActionHandler>((char *)v11 + 136);
  if ( AgileReference < 0 )
  {
LABEL_23:
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v29);
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v26);
  }
  else
  {
    if ( v11 )
    {
      v16 = *((_QWORD *)v11 + 15);
      while ( v16 >= 0 )
      {
        if ( (_DWORD)v16 != 0x7FFFFFFF )
        {
          v17 = v16;
          v16 = _InterlockedCompareExchange64((volatile signed __int64 *)v11 + 15, v16 + 1, v16);
          if ( v17 != v16 )
            continue;
        }
        goto LABEL_20;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v16 + 16));
    }
LABEL_20:
    v8 = v11;
    v27 = v11;
    if ( v11 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IActionExecutionBroker,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release((char *)v11 + 16);
    AgileReference = 0;
  }
  if ( AgileReference >= 0 )
  {
    if ( v8 )
      v18 = (IUnknown *)((char *)v8 + 16);
    else
      v18 = 0LL;
    v19 = *v7;
    if ( *v7 )
    {
      *v7 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v19->Release)(v19);
    }
    AgileReference = 0;
    if ( v18 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
                         v18,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v20 = ppAgileReference;
      }
      else
      {
        v20 = *v7;
        *v7 = ppAgileReference;
        ppAgileReference = v20;
      }
      if ( v20 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v20->Release)(v20);
      }
    }
    if ( AgileReference >= 0 )
    {
      *a4 = 0LL;
      v21 = (char *)v8 + 16;
      Data1 = a3->Data1;
      if ( (a3->Data1
         || *(_DWORD *)&a3->Data2 != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
         || *(_DWORD *)a3->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
         || *(_DWORD *)&a3->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4])
        && (Data1 != -1350114592
         || *(_DWORD *)&a3->Data2 != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
         || *(_DWORD *)a3->Data4 != *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
         || *(_DWORD *)&a3->Data4[4] != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4]) )
      {
        if ( Data1 == 1365241169
          && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_515fed51_6f4d_45cb_845f_148f7765e829.Data2
          && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_515fed51_6f4d_45cb_845f_148f7765e829.Data4
          && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_515fed51_6f4d_45cb_845f_148f7765e829.Data4[4] )
        {
          *a4 = v21;
          AgileReference = 0;
        }
        else
        {
          AgileReference = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                             (char *)v8 + 24,
                             a3,
                             a4);
          if ( AgileReference < 0 )
            goto LABEL_53;
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
        goto LABEL_53;
      }
      *a4 = v21;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))((__int64)v8 + 16);
      AgileReference = 0;
    }
  }
LABEL_53:
  if ( v8 )
  {
    v23 = *((_QWORD *)v8 + 15);
    while ( v23 >= 0 )
    {
      if ( (_DWORD)v23 == 0x7FFFFFFF )
        return (unsigned int)AgileReference;
      v24 = v23 - 1;
      v25 = v23;
      v23 = _InterlockedCompareExchange64((volatile signed __int64 *)v8 + 15, v23 - 1, v23);
      if ( v25 == v23 )
        goto LABEL_60;
    }
    v24 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v23 + 16), v15);
LABEL_60:
    if ( !v24 )
    {
      if ( v8 != (CActionExecutionBroker *)-16LL )
        (*(void (__fastcall **)(__int64, __int64))(*((_QWORD *)v8 + 8) + 64LL))((__int64)v8 + 64, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return (unsigned int)AgileReference;
}
