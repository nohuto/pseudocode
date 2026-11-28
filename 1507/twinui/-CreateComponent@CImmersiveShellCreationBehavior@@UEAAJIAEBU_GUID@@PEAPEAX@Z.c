/*
 * XREFs of ?CreateComponent@CImmersiveShellCreationBehavior@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800CDFD0
 * Callers:
 *     <none>
 * Callees:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UISubGroupCategorySortData@GridGrouping@@UISubGroupSortData@2@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@V4567@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18002FDE0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ChainInterfaces@UISubGroupCategory.c)
 *     ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180041AE0 (--$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180060A80 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCSearchSuggestionsService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D1C60 (-CreateInstance@-$SimpleClassFactory@VCSearchSuggestionsService@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveSettingsCache@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DD2E0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveSettingsCache@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnk.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCSharePlatformHost@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E8840 (-CreateInstance@-$SimpleClassFactory@VCSharePlatformHost@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveSplashScreenCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F4F80 (-CreateInstance@-$SimpleClassFactory@VCImmersiveSplashScreenCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCSettingsFlow@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F58B0 (-CreateInstance@-$SimpleClassFactory@VCSettingsFlow@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CImmersiveShellCreationBehavior::CreateComponent(
        CImmersiveShellCreationBehavior *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rdi
  const IID *const *v9; // r14
  int v10; // eax
  __int64 *v11; // rax
  __int64 v12; // rdx
  volatile int *v13; // rdx
  int Class; // ebp
  __int64 (__fastcall *v15)(_BYTE *, _QWORD, const struct _GUID *, void **); // rdi
  int Instance; // eax
  _BYTE *v17; // rsi
  void (__fastcall *v18)(_BYTE *); // rbx
  unsigned int v19; // eax
  bool v20; // r15
  void *(__fastcall *v21)(CActionExecutionBrokerCF *__hidden, unsigned int); // rbx
  __int64 *v22; // rax
  __int64 v23; // rdi
  _BYTE *v24; // [rsp+60h] [rbp+8h] BYREF

  v4 = a2;
  *a4 = 0LL;
  if ( !*((_DWORD *)this + 8) )
    _InterlockedCompareExchange((volatile signed __int32 *)this + 8, GetCurrentThreadId(), 0);
  if ( *((_DWORD *)this + 8) != GetCurrentThreadId() )
    return 2147549454LL;
  if ( (unsigned int)v4 >= 0x57 )
    return 2147483659LL;
  v9 = (const IID *const *)(&off_18072B530 + 2 * v4);
  *a4 = 0LL;
  v10 = *((_DWORD *)v9 + 2);
  if ( (v10 & 2) != 0 )
  {
    v24 = 0LL;
    v11 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
    Class = Microsoft::WRL::Details::GetClassObject<1>(
              (Microsoft::WRL::Details::ModuleBase *)v11,
              v12,
              *(_QWORD **)v9,
              (__int64)&GUID_00000001_0000_0000_c000_000000000046,
              &v24);
    if ( Class >= 0 )
    {
      v15 = *(__int64 (__fastcall **)(_BYTE *, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v24 + 24LL);
      if ( (char *)v15 == (char *)Microsoft::WRL::SimpleClassFactory<CSharePlatformHost,0>::CreateInstance )
      {
        Instance = Microsoft::WRL::SimpleClassFactory<CSharePlatformHost,0>::CreateInstance(v24, 0LL, a3, a4);
      }
      else if ( (char *)v15 == (char *)Microsoft::WRL::SimpleClassFactory<CSearchSuggestionsService,0>::CreateInstance )
      {
        Instance = Microsoft::WRL::SimpleClassFactory<CSearchSuggestionsService,0>::CreateInstance(v24, 0LL, a3, a4);
      }
      else if ( (char *)v15 == (char *)Microsoft::WRL::SimpleClassFactory<CSettingsFlow,0>::CreateInstance )
      {
        Instance = Microsoft::WRL::SimpleClassFactory<CSettingsFlow,0>::CreateInstance(v24, 0LL, a3, a4);
      }
      else if ( (char *)v15 == (char *)Microsoft::WRL::SimpleClassFactory<CImmersiveSplashScreenCF,0>::CreateInstance )
      {
        Instance = Microsoft::WRL::SimpleClassFactory<CImmersiveSplashScreenCF,0>::CreateInstance(v24, 0LL, a3, a4);
      }
      else if ( (char *)v15 == (char *)Microsoft::WRL::SimpleClassFactory<CImmersiveSettingsCache,0>::CreateInstance )
      {
        Instance = Microsoft::WRL::SimpleClassFactory<CImmersiveSettingsCache,0>::CreateInstance(v24, 0LL, a3, a4);
      }
      else
      {
        Instance = v15(v24, 0LL, a3, a4);
      }
      Class = Instance;
    }
    v17 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      v18 = *(void (__fastcall **)(_BYTE *))(*(_QWORD *)v17 + 16LL);
      if ( (char *)v18 != (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      {
        v18(v17);
        return (unsigned int)Class;
      }
      v19 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v17 + 12), v13);
      if ( v19 )
      {
        if ( (v17[20] & 6) == 0 && v19 == 1 )
        {
LABEL_34:
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          return (unsigned int)Class;
        }
      }
      else
      {
        v20 = (v17[20] & 5) == 5;
        v21 = *(void *(__fastcall **)(CActionExecutionBrokerCF *__hidden, unsigned int))(*(_QWORD *)v17 + 40LL);
        if ( v21 == CActionExecutionBrokerCF::`vector deleting destructor' )
        {
          *(_QWORD *)v17 = &CActionExecutionBrokerCF::`vftable';
          v22 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
          (*(void (__fastcall **)(__int64 *))(*v22 + 16))(v22);
          v23 = *((_QWORD *)v17 + 3);
          if ( v23 )
          {
            *((_QWORD *)v17 + 3) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          }
          *((_DWORD *)v17 + 3) = -1073741823;
          operator delete(v17);
        }
        else if ( (char *)v21 == (char *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::ISubGroupCategorySortData,GridGrouping::ISubGroupSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor' )
        {
          Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::ISubGroupCategorySortData,GridGrouping::ISubGroupSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
            v17,
            1);
        }
        else
        {
          v21((CActionExecutionBrokerCF *)v17, 1u);
        }
        if ( v20 )
          goto LABEL_34;
      }
    }
  }
  else if ( (v10 & 4) != 0 )
  {
    Class = 0;
    if ( !*((_QWORD *)this + 5) )
    {
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 5);
      Class = CoCreateInstance(
                &CLSID_AppCoreImmersiveComponentCreator,
                0LL,
                1u,
                &GUID_329e4902_ae76_4a2c_a557_e9c4aa2ab9d8,
                (LPVOID *)this + 5);
    }
    if ( Class >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, const IID *const, const struct _GUID *, void **))(**((_QWORD **)this + 5)
                                                                                                + 24LL))(
               *((_QWORD *)this + 5),
               *v9,
               a3,
               a4);
  }
  else
  {
    return (unsigned int)CoCreateInstance(*v9, 0LL, 1u, a3, a4);
  }
  return (unsigned int)Class;
}
