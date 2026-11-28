/*
 * XREFs of ?EnsureProvider@TileDataLayerLookup@@AEAAJXZ @ 0x18004D97C
 * Callers:
 *     ?EnsureInitialized@TileDataLayerLookup@@UEAAJXZ @ 0x18004D530 (-EnsureInitialized@TileDataLayerLookup@@UEAAJXZ.c)
 *     ?GetAppImpl@TileDataLayerLookup@@AEAAJPEBGPEAU_GUID@@PEAPEAUITileInfo@@@Z @ 0x18004D7A4 (-GetAppImpl@TileDataLayerLookup@@AEAAJPEBGPEAU_GUID@@PEAPEAUITileInfo@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004DA94 (--4-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x1800B2FF0 (-GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElement.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800B30F0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C8AC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18055D5DC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18055D5DC.c)
 */

__int64 __fastcall TileDataLayerLookup::EnsureProvider(TileDataLayerLookup *this)
{
  char *v1; // r14
  _QWORD *v3; // rbx
  unsigned int v4; // edi
  struct IVisualElementEnumerator *v5; // rsi
  OneCoreDataHelpers::TileDataLayerProvider *v7; // rdi
  __int64 (__fastcall *v8)(OneCoreDataHelpers::TileDataLayerProvider *__hidden, struct IVisualElementEnumerator **); // rsi
  int VisualElementEnumerator; // eax
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-20h] BYREF
  struct IVisualElementEnumerator *v11; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v11 = 0LL;
  v1 = (char *)this + 48;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 48, &SRWLock);
  v3 = (_QWORD *)((char *)this + 56);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=(&v11, (char *)this + 56);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&SRWLock);
  if ( v11 )
  {
LABEL_2:
    v4 = 0;
    goto LABEL_3;
  }
  v7 = (OneCoreDataHelpers::TileDataLayerProvider *)*((_QWORD *)this + 5);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  v8 = *(__int64 (__fastcall **)(OneCoreDataHelpers::TileDataLayerProvider *__hidden, struct IVisualElementEnumerator **))(*(_QWORD *)v7 + 24LL);
  if ( v8 == OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEnumerator )
    VisualElementEnumerator = OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEnumerator(v7, &v11);
  else
    VisualElementEnumerator = v8(v7, &v11);
  v4 = VisualElementEnumerator;
  if ( VisualElementEnumerator >= 0 )
  {
    wil::srwlock::lock_exclusive(v1, &SRWLock);
    if ( !*v3 )
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=(v3, &v11);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    goto LABEL_2;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xD1,
    (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
    (const char *)(unsigned int)VisualElementEnumerator,
    (int)SRWLock);
LABEL_3:
  v5 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(struct IVisualElementEnumerator *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
