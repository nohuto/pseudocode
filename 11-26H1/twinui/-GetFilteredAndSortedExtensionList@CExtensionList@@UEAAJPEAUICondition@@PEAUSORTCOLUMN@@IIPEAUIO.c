/*
 * XREFs of ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x180388560
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     InlineIsEqualGUID @ 0x180052180 (InlineIsEqualGUID.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x18005C540 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180084E8C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details.c)
 *     ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x1800FADF8 (--$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionList@@@12@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x1801019B4 (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionList::GetFilteredAndSortedExtensionList(
        CExtensionList *this,
        struct ICondition *a2,
        struct SORTCOLUMN *a3,
        int a4,
        unsigned int a5,
        struct IObjectArray *a6,
        struct IExtensionList **a7)
{
  __int64 v11; // r8
  volatile int *v12; // rbx
  int CanCastTo; // edi
  _QWORD *v14; // r14
  const GUID *v15; // rcx
  const GUID *v16; // rcx
  _DWORD *v17; // rdx
  const GUID *v18; // rcx
  const GUID *v19; // rcx
  volatile int *v21; // [rsp+40h] [rbp-58h] BYREF
  RTL_SRWLOCK *v22[2]; // [rsp+48h] [rbp-50h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppList_GetFilteredAndSortedExtensionList_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  *a7 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionList,>(&v21);
  v12 = v21;
  if ( !v21 )
  {
    CanCastTo = -2147024882;
    goto LABEL_22;
  }
  wil::AcquireSRWLockExclusive(v22, (RTL_SRWLOCK *)this + 15);
  CanCastTo = CExtensionList::_InitializeWithFilterAndSortOptions(v12, (__int64 *)this + 4, a2, (HSTRING)a3, a4, a5, a6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v22);
  if ( CanCastTo < 0 )
    goto LABEL_22;
  v14 = v12 + 16;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v12 + 8);
  *((_QWORD *)v12 + 8) = 0LL;
  if ( InlineIsEqualGUID(&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v14 = this;
    (*(void (__fastcall **)(CExtensionList *))(*(_QWORD *)this + 8LL))(this);
    goto LABEL_15;
  }
  if ( InlineIsEqualGUID(v15, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
    || (this = (CExtensionList *)((char *)this + 8), InlineIsEqualGUID(v16, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
  {
    *v14 = this;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
                  (__int64)this + 8,
                  v17,
                  (_QWORD *)v12 + 8);
    if ( CanCastTo < 0 )
      goto LABEL_12;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 8LL))(*v14);
LABEL_12:
  if ( CanCastTo < 0 )
    goto LABEL_22;
LABEL_15:
  *a7 = 0LL;
  if ( InlineIsEqualGUID(&GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a7 = (struct IExtensionList *)v12;
    (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v12 + 8LL))(v12);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v18, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
      || (v12 += 2, InlineIsEqualGUID(v19, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
    {
      *a7 = (struct IExtensionList *)v12;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
                    (__int64)(v12 + 2),
                    &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                    a7);
      if ( CanCastTo < 0 )
        goto LABEL_22;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a7 + 8LL))(*a7);
  }
LABEL_22:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppList_GetFilteredAndSortedExtensionList_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&v21);
  return (unsigned int)CanCastTo;
}
