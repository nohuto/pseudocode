/*
 * XREFs of ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x18006ABD0
 * Callers:
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x18006A598 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 *     ??$AsStrong@UIClosable@Foundation@Windows@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIClosable@Foundation@Windows@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x180108358 (--$AsStrong@UIClosable@Foundation@Windows@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIClosable@Fou.c)
 *     ?RegistryChangeCallback@CRegistryChangeHandler@CPlayToReceiverManager@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x180135FA0 (-RegistryChangeCallback@CRegistryChangeHandler@CPlayToReceiverManager@@SAXPEAU_TP_CALLBACK_INSTA.c)
 * Callees:
 *     ?AddRef@CCortanaExperienceManager@@UEAAKXZ @ 0x180046CA0 (-AddRef@CCortanaExperienceManager@@UEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIInitializeTrustedComponentForegroundControl@@U?$InterfaceList@UIInputHostLayoutChanges@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18004A620 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UILightDi.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Release@CTestExperienceManager@@UEAAKXZ @ 0x18004D600 (-Release@CTestExperienceManager@@UEAAKXZ.c)
 *     ?QueryInterface@CTestExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004D610 (-QueryInterface@CTestExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CActionCenterExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180068680 (-QueryInterface@CActionCenterExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CActionCenterExperienceManager@@UEAAKXZ @ 0x180068750 (-Release@CActionCenterExperienceManager@@UEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIStartExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UITDLCrashCallback@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIStartSizingFrameCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18006880C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@VCWRLObje.c)
 *     ?Release@CHostExperienceManager@@UEAAKXZ @ 0x180077710 (-Release@CHostExperienceManager@@UEAAKXZ.c)
 *     ?QueryInterface@CHostExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800777D0 (-QueryInterface@CHostExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CFileUpdateRequest@@UEAAKXZ @ 0x1800778F0 (-Release@CFileUpdateRequest@@UEAAKXZ.c)
 *     ?QueryInterface@CJumpViewExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077900 (-QueryInterface@CJumpViewExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::WeakReferenceImpl::Resolve(
        Microsoft::WRL::Details::WeakReferenceImpl *this,
        struct _GUID *a2,
        struct IInspectable **a3)
{
  __int64 result; // rax
  struct IInspectable *v7; // rdi
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbp
  volatile int *v9; // rdx
  const GUID *v10; // rcx
  struct IInspectable **v11; // r8
  const GUID *v12; // rcx
  const GUID *v13; // rcx
  struct IInspectable **v14; // r8
  unsigned int CanCastTo; // ebp
  ULONG (__stdcall *AddRef)(IInspectable *); // rdi
  ULONG (__stdcall *v17)(IInspectable *); // rbx
  signed __int64 lpVtbl; // rax
  signed __int64 v19; // rtt
  _QWORD *v20; // r8
  int Interface; // eax
  volatile signed __int64 *v22; // rdi
  __int64 (__fastcall *v23)(CCortanaExperienceManager *, volatile int *); // rbx
  signed __int64 v24; // rax
  unsigned int v25; // ecx
  signed __int64 v26; // rtt
  signed __int64 v27; // rax
  unsigned int v28; // ecx
  signed __int64 v29; // rtt

  *a3 = 0LL;
  while ( 1 )
  {
    result = *((unsigned int *)this + 4);
    if ( !(_DWORD)result )
      return result;
    if ( (_DWORD)result == _InterlockedCompareExchange((volatile signed __int32 *)this + 4, result + 1, result) )
    {
      v7 = (struct IInspectable *)*((_QWORD *)this + 3);
      QueryInterface = v7->lpVtbl->QueryInterface;
      if ( (char *)QueryInterface == (char *)CCortanaExperienceManager::QueryInterface )
      {
        *a3 = 0LL;
        if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
          && !InlineIsEqualGUID(v10, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
        {
          if ( InlineIsEqualGUID(v12, &GUID_8ed2f4b7_f8a4_4624_989d_efbdb82a7eda)
            || (++v7, InlineIsEqualGUID(v13, &GUID_00000038_0000_0000_c000_000000000046)) )
          {
            *v14 = v7;
            CanCastTo = 0;
LABEL_12:
            AddRef = (*a3)->lpVtbl->AddRef;
            if ( (char *)AddRef == (char *)CCortanaExperienceManager::AddRef )
              CCortanaExperienceManager::AddRef((CCortanaExperienceManager *)*a3);
            else
              ((void (__fastcall *)(_QWORD))AddRef)(*a3);
          }
          else
          {
            CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<IInputHostLayoutChanges,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                          (__int64)&v7[1],
                          a2);
            if ( (CanCastTo & 0x80000000) == 0 )
              goto LABEL_12;
          }
LABEL_42:
          v22 = (volatile signed __int64 *)*((_QWORD *)this + 3);
          v23 = *(__int64 (__fastcall **)(CCortanaExperienceManager *, volatile int *))(*v22 + 16);
          if ( v23 == CCortanaExperienceManager::Release )
          {
            v24 = *((_QWORD *)v22 + 9);
            while ( v24 >= 0 )
            {
              if ( (_DWORD)v24 == 0x7FFFFFFF )
                return CanCastTo;
              v25 = v24 - 1;
              v26 = v24;
              v24 = _InterlockedCompareExchange64(v22 + 9, v24 - 1, v24);
              if ( v26 == v24 )
                goto LABEL_49;
            }
            v25 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v24 + 16), v9);
LABEL_49:
            if ( !v25 )
            {
              if ( v22 )
                (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v22 + 360))(v22, 1LL);
              goto LABEL_52;
            }
            return CanCastTo;
          }
          if ( v23 == CStartExperienceManager::Release )
          {
            v27 = *((_QWORD *)v22 + 10);
            while ( v27 >= 0 )
            {
              if ( (_DWORD)v27 == 0x7FFFFFFF )
                return CanCastTo;
              v28 = v27 - 1;
              v29 = v27;
              v27 = _InterlockedCompareExchange64(v22 + 10, v27 - 1, v27);
              if ( v29 == v27 )
                goto LABEL_63;
            }
            v28 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v27 + 16), v9);
LABEL_63:
            if ( v28 )
              return CanCastTo;
            if ( v22 )
              (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v22 + 48))(v22, 1LL);
LABEL_52:
            v22 = (volatile signed __int64 *)Microsoft::WRL::Details::ModuleBase::module_;
            if ( !Microsoft::WRL::Details::ModuleBase::module_ )
              return CanCastTo;
            v23 = *(__int64 (__fastcall **)(CCortanaExperienceManager *, volatile int *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                        + 16LL);
          }
          else
          {
            if ( v23 == CActionCenterExperienceManager::Release )
            {
              CActionCenterExperienceManager::Release(*((CActionCenterExperienceManager **)this + 3), v9);
              return CanCastTo;
            }
            if ( (char *)v23 == (char *)CHostExperienceManager::Release )
            {
              CHostExperienceManager::Release(*((CHostExperienceManager **)this + 3));
              return CanCastTo;
            }
            if ( (char *)v23 == (char *)CTestExperienceManager::Release )
            {
              CTestExperienceManager::Release(*((CTestExperienceManager **)this + 3));
              return CanCastTo;
            }
            if ( (char *)v23 == (char *)CFileUpdateRequest::Release )
            {
              CFileUpdateRequest::Release(*((CFileUpdateRequest **)this + 3));
              return CanCastTo;
            }
          }
          ((void (__fastcall *)(volatile signed __int64 *))v23)(v22);
          return CanCastTo;
        }
        *v11 = v7;
        v17 = v7->lpVtbl->AddRef;
        if ( (char *)v17 == (char *)CCortanaExperienceManager::AddRef )
        {
          lpVtbl = (signed __int64)v7[9].lpVtbl;
          while ( lpVtbl >= 0 )
          {
            if ( (_DWORD)lpVtbl != 0x7FFFFFFF )
            {
              v19 = lpVtbl;
              lpVtbl = _InterlockedCompareExchange64((volatile signed __int64 *)&v7[9], lpVtbl + 1, lpVtbl);
              if ( v19 != lpVtbl )
                continue;
            }
            goto LABEL_23;
          }
          Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * lpVtbl + 16));
        }
        else
        {
          ((void (__fastcall *)(struct IInspectable *))v17)(v7);
        }
      }
      else
      {
        if ( (char *)QueryInterface != (char *)CStartExperienceManager::QueryInterface )
        {
          if ( (char *)QueryInterface == (char *)CActionCenterExperienceManager::QueryInterface )
          {
            Interface = CActionCenterExperienceManager::QueryInterface(
                          *((CActionCenterExperienceManager **)this + 3),
                          a2,
                          (void **)a3);
          }
          else if ( (char *)QueryInterface == (char *)CHostExperienceManager::QueryInterface )
          {
            Interface = CHostExperienceManager::QueryInterface(*((CHostExperienceManager **)this + 3), a2, (void **)a3);
          }
          else if ( (char *)QueryInterface == (char *)CJumpViewExperienceManager::QueryInterface )
          {
            Interface = CJumpViewExperienceManager::QueryInterface(
                          *((CJumpViewExperienceManager **)this + 3),
                          a2,
                          (void **)a3);
          }
          else if ( (char *)QueryInterface == (char *)CTestExperienceManager::QueryInterface )
          {
            Interface = CTestExperienceManager::QueryInterface(*((CTestExperienceManager **)this + 3), a2, (void **)a3);
          }
          else
          {
            Interface = ((__int64 (__fastcall *)(_QWORD, struct _GUID *, struct IInspectable **))QueryInterface)(
                          *((_QWORD *)this + 3),
                          a2,
                          a3);
          }
          CanCastTo = Interface;
          goto LABEL_42;
        }
        *a3 = 0LL;
        if ( (*(_QWORD *)&a2->Data1 != __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
           || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
           || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4])
          && !InlineIsEqualGUID(a2, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::Nil>>>>>>>,1,1>::CanCastTo(
                        (__int64)&v7[1],
                        (__int64)a2,
                        a3);
          if ( (CanCastTo & 0x80000000) == 0 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v20 + 8LL))(*v20);
          goto LABEL_42;
        }
        *a3 = v7;
        ((void (__fastcall *)(struct IInspectable *))v7->lpVtbl->AddRef)(v7);
      }
LABEL_23:
      CanCastTo = 0;
      goto LABEL_42;
    }
  }
}
