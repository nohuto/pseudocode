/*
 * XREFs of ?KeyUp@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x180098190
 * Callers:
 *     <none>
 * Callees:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UISubGroupCategorySortData@GridGrouping@@UISubGroupSortData@2@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@V4567@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18002FDE0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ChainInterfaces@UISubGroupCategory.c)
 *     ??_G?$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180033660 (--_G-$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??_G?$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180071CE0 (--_G-$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x180083030 (-KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ??_E?$CTaskWrapper@V_lambda_a6f4631c6f1df84291af4378e9d699a8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180097570 (--_E-$CTaskWrapper@V_lambda_a6f4631c6f1df84291af4378e9d699a8_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x18009AEBC (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     ??_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800E6D60 (--_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CTaskWrapper@V_lambda_bcb80419a2ba66f283e856440601b9ea_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1801B9778 (--1-$CTaskWrapper@V_lambda_bcb80419a2ba66f283e856440601b9ea_@@@ComTaskPool@Internal@Windows@@UEA.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

char __fastcall CMultitaskingViewFrameElement::KeyUp(_QWORD *a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // r15
  char v8; // r15
  _QWORD *v9; // rbx
  char (__fastcall *v10)(__int64, unsigned int, unsigned int); // rbp
  __int64 v11; // rbp
  char v12; // al
  IUnknown_vtbl **v13; // r14
  IUnknown_vtbl *v14; // rsi
  IUnknown_vtbl *v15; // rdi
  unsigned int ControllerApartment; // r12d
  IUnknown *v17; // rbx
  IUnknown *v18; // rax
  IUnknown *v19; // r14
  DWORD CurrentThreadId; // eax
  volatile int *v21; // rdx
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rbp
  __int64 (__fastcall *AddRef)(__int64, char); // rbp
  IUnknown_vtbl *v24; // r14
  IUnknown_vtbl *v25; // r14
  IUnknown_vtbl *v26; // r14
  unsigned __int64 v27; // [rsp+80h] [rbp+8h]

  v3 = a1[61];
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v3 + 88LL))(a1[61], a2, a3);
    return 1;
  }
  v8 = 0;
  if ( a2 != 9 )
  {
    if ( a2 != 27 )
      goto LABEL_5;
LABEL_14:
    v8 = 1;
    goto LABEL_20;
  }
  if ( a1[33] )
    goto LABEL_14;
LABEL_5:
  v9 = (_QWORD *)a1[20];
  if ( !v9 )
    goto LABEL_20;
  v10 = *(char (__fastcall **)(__int64, unsigned int, unsigned int))(*v9 + 248LL);
  if ( v10 != CMultitaskingViewElementBase::KeyUp )
  {
LABEL_18:
    v12 = v10((__int64)v9, a2, a3);
    goto LABEL_19;
  }
  v9 = (_QWORD *)v9[20];
  if ( !v9 )
  {
    v8 = 0;
    goto LABEL_20;
  }
  v10 = *(char (__fastcall **)(__int64, unsigned int, unsigned int))(*v9 + 248LL);
  if ( v10 != CSwitchItemGrid::KeyUp )
  {
    if ( v10 == CMultitaskingViewElementBase::KeyUp )
    {
      v12 = CMultitaskingViewElementBase::KeyUp((__int64)v9, a2, a3);
      goto LABEL_19;
    }
    goto LABEL_18;
  }
  v8 = 0;
  if ( a2 == 9 || a2 - 37 <= 3 )
    goto LABEL_14;
  v11 = v9[20];
  if ( v11 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 248LL))(v11, a2, a3);
LABEL_19:
    v8 = v12;
  }
LABEL_20:
  v13 = (IUnknown_vtbl **)a1[35];
  v27 = __PAIR64__(a3, a2);
  v14 = v13[1];
  if ( v14 && *v13 )
  {
    (*((void (__fastcall **)(IUnknown_vtbl *))v14->QueryInterface + 1))(v14);
    v15 = *v13;
    if ( *v13 )
      (*((void (__fastcall **)(IUnknown_vtbl *))v15->QueryInterface + 1))(*v13);
    ControllerApartment = AsyncControllerHelpers::GetControllerApartment(v15);
    (*((void (__fastcall **)(IUnknown_vtbl *))v14->QueryInterface + 1))(v14);
    if ( v15 )
      (*((void (__fastcall **)(IUnknown_vtbl *))v15->QueryInterface + 1))(v15);
    v17 = 0LL;
    v18 = (IUnknown *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v19 = v18;
    if ( v18 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v18);
      v19->__vftable = (IUnknown_vtbl *)&Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6f4631c6f1df84291af4378e9d699a8_>::`vftable';
      v19[2].__vftable = v14;
      (*((void (__fastcall **)(IUnknown_vtbl *))v14->QueryInterface + 1))(v14);
      v19[3].__vftable = v15;
      if ( v15 )
        (*((void (__fastcall **)(IUnknown_vtbl *))v15->QueryInterface + 1))(v15);
      v19[4].__vftable = (IUnknown_vtbl *)v27;
      v17 = v19;
    }
    CurrentThreadId = GetCurrentThreadId();
    Windows::Internal::ComTaskPool::RunTask(ControllerApartment, 0, CurrentThreadId, 0, v17, 0LL);
    if ( !v17 )
      goto LABEL_61;
    Release = v17->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
              (Microsoft::WRL::Details *)((char *)&v17[1].__vftable + 4),
              v21) )
      {
        AddRef = (__int64 (__fastcall *)(__int64, char))v17->__vftable[1].AddRef;
        if ( AddRef == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>::`vector deleting destructor' )
        {
          Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>::~CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>(v17);
          operator delete(v17);
          goto LABEL_58;
        }
        if ( AddRef == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1c9c69440c2b549f9790d13c067d95f3_>::`vector deleting destructor' )
        {
          v24 = v17[4].__vftable;
          if ( v24 )
          {
            v17[4].__vftable = 0LL;
            (*((void (__fastcall **)(IUnknown_vtbl *))v24->QueryInterface + 2))(v24);
          }
          v25 = v17[2].__vftable;
          if ( !v25 )
            goto LABEL_41;
          v17[2].__vftable = 0LL;
        }
        else
        {
          if ( AddRef != Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b833a1123963f735a57d6eca10a1194b_>::`scalar deleting destructor' )
          {
            if ( (char *)AddRef == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c87ef28f62fbb77e5de848c7f439d71b_>::`scalar deleting destructor' )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c87ef28f62fbb77e5de848c7f439d71b_>::`scalar deleting destructor'(
                (__int64)v17,
                (volatile int *)1);
            }
            else if ( (char *)AddRef == (char *)Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor' )
            {
              Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor'(
                (Windows::Internal::ComTaskPool::CRemoteTask *)v17,
                1u);
            }
            else if ( (char *)AddRef == (char *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::ISubGroupCategorySortData,GridGrouping::ISubGroupSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor' )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::ISubGroupCategorySortData,GridGrouping::ISubGroupSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
                v17,
                1);
            }
            else if ( AddRef == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6f4631c6f1df84291af4378e9d699a8_>::`vector deleting destructor' )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6f4631c6f1df84291af4378e9d699a8_>::`vector deleting destructor'(
                (__int64)v17,
                1);
            }
            else if ( AddRef == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6e6de6877d08971766f2d1283feebc0c_>::`scalar deleting destructor' )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6e6de6877d08971766f2d1283feebc0c_>::`scalar deleting destructor'(
                (__int64)v17,
                1);
            }
            else
            {
              AddRef((__int64)v17, 1);
            }
LABEL_58:
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
            goto LABEL_61;
          }
          v26 = v17[4].__vftable;
          if ( v26 )
          {
            v17[4].__vftable = 0LL;
            (*((void (__fastcall **)(IUnknown_vtbl *))v26->QueryInterface + 2))(v26);
          }
          v25 = v17[3].__vftable;
          if ( !v25 )
          {
LABEL_41:
            HIDWORD(v17[1].__vftable) = -1073741823;
            operator delete(v17);
            goto LABEL_58;
          }
          v17[3].__vftable = 0LL;
        }
        (*((void (__fastcall **)(IUnknown_vtbl *))v25->QueryInterface + 2))(v25);
        goto LABEL_41;
      }
    }
    else
    {
      ((void (__fastcall *)(IUnknown *))Release)(v17);
    }
LABEL_61:
    if ( v15 )
      (*((void (__fastcall **)(IUnknown_vtbl *))v15->QueryInterface + 2))(v15);
    (*((void (__fastcall **)(IUnknown_vtbl *))v14->QueryInterface + 2))(v14);
    if ( v15 )
      (*((void (__fastcall **)(IUnknown_vtbl *))v15->QueryInterface + 2))(v15);
    (*((void (__fastcall **)(IUnknown_vtbl *))v14->QueryInterface + 2))(v14);
  }
  return v8;
}
