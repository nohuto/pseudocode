/*
 * XREFs of IconCacheHandleAssociationChanged @ 0x180033CFC
 * Callers:
 *     SHELL32_IconCacheHandleAssociationChanged @ 0x180033CF0 (SHELL32_IconCacheHandleAssociationChanged.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180031E78 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180031F2C (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180033324 (-reset@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180033380 (--1-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VIc.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800333B4 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ @ 0x180033E44 (-StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?IconCacheReady@@YAHXZ @ 0x180034180 (-IconCacheReady@@YAHXZ.c)
 *     ?_PurgeAllIcons@CIconCache@@AEAAXXZ @ 0x180034DC8 (-_PurgeAllIcons@CIconCache@@AEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 IconCacheHandleAssociationChanged()
{
  __int64 v0; // rcx
  _RTL_CRITICAL_SECTION *v1; // rax
  __int64 v2; // rcx
  CIconCache *v3; // rbx
  struct _DSA *v4; // rcx
  int v5; // edi
  _DWORD *ItemPtr; // rax
  int i; // edx
  _RTL_CRITICAL_SECTION *v8; // rax
  void **v10; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v11[272]; // [rsp+28h] [rbp-160h] BYREF
  volatile signed __int32 *v12; // [rsp+138h] [rbp-50h] BYREF
  _BYTE v13[48]; // [rsp+140h] [rbp-48h] BYREF

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v10,
    (__int64)"HandleAssociationChange");
  v10 = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  IconCacheTelemetry::HandleAssociationChange::StartActivity((IconCacheTelemetry::HandleAssociationChange *)&v10);
  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v0);
  EnterCriticalSection(v1);
  if ( (unsigned int)IconCacheReady() )
  {
    v3 = g_pIconCache;
    v4 = (struct _DSA *)*((_QWORD *)g_pIconCache + 1);
    if ( v4 )
      v5 = *(_DWORD *)v4;
    else
      v5 = 0;
    ItemPtr = DSA_GetItemPtr(v4, 0);
    for ( i = v5 - 1; i >= 0; ItemPtr += 6 )
    {
      --i;
      ItemPtr[2] = -1;
      *((_WORD *)ItemPtr + 3) = 0x8000;
    }
    CIconCache::_PurgeAllIcons(v3);
  }
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v2);
  LeaveCriticalSection(v8);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)&v10, 0);
  v10 = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v10);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v13);
  wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v12);
  return wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v11);
}
