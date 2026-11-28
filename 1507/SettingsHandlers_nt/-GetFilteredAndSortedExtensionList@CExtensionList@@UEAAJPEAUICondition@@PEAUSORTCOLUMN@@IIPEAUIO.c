/*
 * XREFs of ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x1801FAE00
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005D20 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180018688 (--1-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WR.c)
 *     TemplateEventDescriptor @ 0x180076210 (TemplateEventDescriptor.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIExtensionList@@U?$InterfaceList@UIExtensionListInternal@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIExtensionList@@U?$InterfaceList@UIExtensionListInternal@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801F8424 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIExtensionList@@U-$InterfaceList@UIExtensionListInter.c)
 *     ??$Make@VCExtensionList@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x1801F8764 (--$Make@VCExtensionList@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionList@@@12@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x1801FB664 (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x1801FCE70 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 */

__int64 __fastcall CExtensionList::GetFilteredAndSortedExtensionList(
        RTL_SRWLOCK *this,
        struct ICondition *a2,
        struct SORTCOLUMN *a3,
        int a4,
        unsigned int a5,
        struct IObjectArray *a6,
        struct IExtensionList **a7)
{
  int v8; // r14d
  int v9; // r15d
  struct IExtensionList **v11; // rsi
  struct IExtensionList **v12; // rbx
  int v13; // edi
  RTL_SRWLOCK *v15[2]; // [rsp+40h] [rbp-28h] BYREF

  v8 = (int)a3;
  v9 = (int)a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppList_GetFilteredAndSortedExtensionList_Start);
  v11 = a7;
  *a7 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionList>(&a7);
  v12 = a7;
  if ( a7 )
  {
    wil::srwlock::lock_exclusive(this + 15, v15);
    v13 = CExtensionList::_InitializeWithFilterAndSortOptions(
            (int)v12,
            (int)this + 32,
            v9,
            v8,
            a4,
            a5,
            (struct IExtensionListItem *)a6);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::~SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>(v15);
    if ( v13 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12 + 8);
      v13 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtensionList,Microsoft::WRL::Details::InterfaceList<IExtensionListInternal,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
              (__int64)this,
              &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a,
              v12 + 8);
      if ( v13 >= 0 )
        v13 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtensionList,Microsoft::WRL::Details::InterfaceList<IExtensionListInternal,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
                (__int64)v12,
                &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                v11);
    }
  }
  else
  {
    v13 = -2147024882;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppList_GetFilteredAndSortedExtensionList_Stop);
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&a7);
  return (unsigned int)v13;
}
