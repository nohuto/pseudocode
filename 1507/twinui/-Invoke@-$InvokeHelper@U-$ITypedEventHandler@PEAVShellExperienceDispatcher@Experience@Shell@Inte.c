/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@V_lambda_13482fa44e161f680b93e4e70cbda5ec_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@6789@@Z @ 0x18006AFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CActionCenterExperienceManager@@UEAAKXZ @ 0x180068750 (-Release@CActionCenterExperienceManager@@UEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@CStartExperienceManager@@UEAAKXZ @ 0x18006A440 (-Release@CStartExperienceManager@@UEAAKXZ.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x18006A598 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 *     ?OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18006CD90 (-OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 *     ?Release@CHostExperienceManager@@UEAAKXZ @ 0x180077710 (-Release@CHostExperienceManager@@UEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1801CE6C4 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *>,_lambda_13482fa44e161f680b93e4e70cbda5ec_,2>::Invoke(
        __int64 a1,
        __int64 a2,
        struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *a3)
{
  __int64 v3; // rbx
  volatile int *v5; // rdx
  int v6; // esi
  int v7; // eax
  volatile int *v8; // rdx
  struct Microsoft::WRL::Details::ModuleBase *v9; // rdi
  __int64 (__fastcall *v10)(CCortanaExperienceManager *, volatile int *); // rbx
  signed __int64 v11; // rax
  unsigned int v12; // ecx
  signed __int64 v13; // rtt
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CStartExperienceManager *v16; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 + 16;
  ExperienceManagerUtils::AsStrong<IInspectable>(
    (struct IInspectable **)&v16,
    (Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 16));
  if ( !v16 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v16, v5);
    return 0;
  }
  v7 = CSingleViewShellExperience::OnViewStateChanged(*(CSingleViewShellExperience **)(v3 + 8), a3);
  v6 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x6F,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v7);
  v9 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    v10 = *(__int64 (__fastcall **)(CCortanaExperienceManager *, volatile int *))(*(_QWORD *)v9 + 16LL);
    if ( v10 == CCortanaExperienceManager::Release )
    {
      v11 = *((_QWORD *)v9 + 9);
      while ( v11 >= 0 )
      {
        if ( (_DWORD)v11 == 0x7FFFFFFF )
          goto LABEL_17;
        v12 = v11 - 1;
        v13 = v11;
        v11 = _InterlockedCompareExchange64((volatile signed __int64 *)v9 + 9, v11 - 1, v11);
        if ( v13 == v11 )
          goto LABEL_13;
      }
      v12 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v11 + 16), v8);
LABEL_13:
      if ( v12 )
        goto LABEL_17;
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, __int64))(*(_QWORD *)v9 + 360LL))(v9, 1LL);
      v9 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( !Microsoft::WRL::Details::ModuleBase::module_ )
        goto LABEL_17;
      v10 = *(__int64 (__fastcall **)(CCortanaExperienceManager *, volatile int *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                  + 16LL);
      goto LABEL_16;
    }
    if ( v10 == CStartExperienceManager::Release )
    {
      CStartExperienceManager::Release(v9, v8);
    }
    else if ( v10 == CActionCenterExperienceManager::Release )
    {
      CActionCenterExperienceManager::Release(v9, v8);
    }
    else
    {
      if ( (char *)v10 != (char *)CHostExperienceManager::Release )
      {
LABEL_16:
        ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *))v10)(v9);
        goto LABEL_17;
      }
      CHostExperienceManager::Release(v9);
    }
  }
LABEL_17:
  if ( v6 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot((unsigned int)v6);
  return (unsigned int)v6;
}
