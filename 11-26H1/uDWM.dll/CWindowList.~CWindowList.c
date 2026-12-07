/*
 * XREFs of ??1CWindowList@@UEAA@XZ
 * Callers:
 *     ??_ECWindowList@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_GCLoginTransition@@QEAAPEAXI@Z
 *     ?CommitAndCloseResizeCompSyncObject@CWindowList@@AEAAXXZ
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 *     ?ImmediateDestroySprite@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEmpty@?$CGenericSet@PEAVCWindowData@@@@QEAA_NXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveElement@?$CGenericTableMap@_KUCDesktop@@@@QEAAXPEAUCDesktop@@@Z
 *     ?RemoveElement@?$CGenericTableMap@PEAVCWindowData@@U?$SetElement@PEAVCWindowData@@@?$CGenericSet@PEAVCWindowData@@@@@@QEAAXPEAU?$SetElement@PEAVCWindowData@@@?$CGenericSet@PEAVCWindowData@@@@@Z
 *     ?StopRotation@TransitionManager@Transitions@Udwm@winrt@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=16
void __fastcall CWindowList::~CWindowList(CWindowList *this)
{
  CWindowList *v1; // rdi
  winrt::Udwm::Transitions::TransitionManager *Current; // rax
  const char *v3; // r9
  CBaseObject *v4; // rcx
  CLoginTransition *v5; // rcx
  struct CWindowData **v6; // rax
  CBaseObject *v7; // rcx
  CBaseObject *v8; // rcx
  CBaseObject *v9; // rcx
  CBaseObject *v10; // rcx
  CBaseObject *v11; // rcx
  CBaseObject *v12; // rcx
  CBaseObject *v13; // rcx
  PVOID v14; // rax
  _QWORD *v15; // rsi
  CBaseObject *v16; // rcx
  CBaseObject *v17; // rcx
  void *v18; // rcx
  struct wil::details::wnf_subscription_state_base *v19; // rdx
  __int64 *v20; // rax
  __int64 *v21; // rax
  _QWORD *v22; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PVOID v24; // [rsp+40h] [rbp+8h] BYREF
  PVOID v25; // [rsp+48h] [rbp+10h] BYREF
  PVOID RestartKey; // [rsp+50h] [rbp+18h] BYREF

  v24 = this;
  v1 = this;
  *(_QWORD *)this = &CWindowList::`vftable';
  v25 = 0LL;
  CWindowList::CommitAndCloseResizeCompSyncObject(this);
  try
  {
    Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent();
    winrt::Udwm::Transitions::TransitionManager::StopRotation(Current);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x48,
      (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      v3);
    v1 = (CWindowList *)v24;
  }
  v4 = (CBaseObject *)*((_QWORD *)v1 + 73);
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  v5 = (CLoginTransition *)*((_QWORD *)v1 + 72);
  if ( v5 )
  {
    CLoginTransition::`scalar deleting destructor'(v5);
    *((_QWORD *)v1 + 72) = 0LL;
  }
  while ( !CGenericSet<CWindowData *>::IsEmpty((_RTL_GENERIC_TABLE *)((char *)v1 + 344)) )
  {
    RestartKey = 0LL;
    v6 = (struct CWindowData **)RtlEnumerateGenericTableWithoutSplaying(
                                  (PRTL_GENERIC_TABLE)((char *)v1 + 344),
                                  &RestartKey);
    CWindowList::ImmediateDestroySprite(v1, *v6);
  }
  while ( 1 )
  {
    v14 = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)((char *)v1 + 8), &v25);
    v15 = v14;
    if ( !v14 )
    {
      break;
    }
    v7 = (CBaseObject *)*((_QWORD *)v14 + 1);
    if ( v7 )
    {
      CBaseObject::Release(v7);
    }
    v8 = (CBaseObject *)v15[2];
    if ( v8 )
    {
      CBaseObject::Release(v8);
    }
    v9 = (CBaseObject *)v15[3];
    if ( v9 )
    {
      CBaseObject::Release(v9);
    }
    v10 = (CBaseObject *)v15[4];
    if ( v10 )
    {
      CBaseObject::Release(v10);
    }
    v11 = (CBaseObject *)v15[5];
    if ( v11 )
    {
      CBaseObject::Release(v11);
    }
    v12 = (CBaseObject *)v15[6];
    if ( v12 )
    {
      CBaseObject::Release(v12);
    }
    v13 = (CBaseObject *)v15[7];
    if ( v13 )
    {
      CBaseObject::Release(v13);
    }
  }
  v16 = (CBaseObject *)*((_QWORD *)v1 + 11);
  if ( v16 )
  {
    CBaseObject::Release(v16);
  }
  v17 = (CBaseObject *)*((_QWORD *)v1 + 10);
  if ( v17 )
  {
    CBaseObject::Release(v17);
  }
  v18 = (void *)*((_QWORD *)v1 + 70);
  if ( v18 )
  {
    operator delete(v18, (const struct std::nothrow_t *)0x18);
    *((_QWORD *)v1 + 70) = 0LL;
  }
  CBitmapSourceArray::~CBitmapSourceArray((void **)v1 + 83);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
    (wil::details **)v1 + 82,
    v19);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v1 + 81);
  CBitmapSourceArray::~CBitmapSourceArray((void **)v1 + 75);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)v1 + 74);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)v1 + 71);
  CBitmapSourceArray::~CBitmapSourceArray((void **)v1 + 66);
  while ( 1 )
  {
    v24 = 0LL;
    v20 = (__int64 *)RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)((char *)v1 + 456), &v24);
    if ( !v20 )
    {
      break;
    }
    CGenericTableMap<CWindowData *,CGenericSet<CWindowData *>::SetElement<CWindowData *>>::RemoveElement(
      (_RTL_GENERIC_TABLE *)((char *)v1 + 456),
      v20);
  }
  CBitmapSourceArray::~CBitmapSourceArray((void **)v1 + 52);
  while ( 1 )
  {
    v24 = 0LL;
    v21 = (__int64 *)RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)((char *)v1 + 344), &v24);
    if ( !v21 )
    {
      break;
    }
    CGenericTableMap<CWindowData *,CGenericSet<CWindowData *>::SetElement<CWindowData *>>::RemoveElement(
      (_RTL_GENERIC_TABLE *)((char *)v1 + 344),
      v21);
  }
  CBitmapSourceArray::~CBitmapSourceArray((void **)v1 + 39);
  __1__event_t_V__shared_storage_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___details_wil__Uerr_exception_policy_3__wil__QEAA_XZ((__int64)v1 + 136);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)v1 + 16);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)v1 + 15);
  Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease((CBaseObject **)v1 + 12);
  while ( 1 )
  {
    v24 = 0LL;
    v22 = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)((char *)v1 + 8), &v24);
    if ( !v22 )
    {
      break;
    }
    CGenericTableMap<unsigned __int64,CDesktop>::RemoveElement((_RTL_GENERIC_TABLE *)((char *)v1 + 8), v22);
  }
}
