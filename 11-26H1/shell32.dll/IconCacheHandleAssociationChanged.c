/*
 * XREFs of IconCacheHandleAssociationChanged
 * Callers:
 *     SHELL32_IconCacheHandleAssociationChanged
 * Callees:
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_PurgeAllIcons@CIconCache@@AEAAXXZ
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?IconCacheReady@@YAHXZ
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 */

void IconCacheHandleAssociationChanged()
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
  void **v9; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v10[272]; // [rsp+28h] [rbp-160h] BYREF
  volatile signed __int32 *v11; // [rsp+138h] [rbp-50h] BYREF
  _BYTE v12[48]; // [rsp+140h] [rbp-48h] BYREF

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v9,
    (__int64)"HandleAssociationChange");
  v9 = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  IconCacheTelemetry::HandleAssociationChange::StartActivity((IconCacheTelemetry::HandleAssociationChange *)&v9);
  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v0);
  EnterCriticalSection(v1);
  if ( IconCacheReady() )
  {
    v3 = g_pIconCache;
    v4 = (struct _DSA *)*((_QWORD *)g_pIconCache + 1);
    if ( v4 )
    {
      v5 = *(_DWORD *)v4;
    }
    else
    {
      v5 = 0;
    }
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
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v9, 0);
  v9 = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v9);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v12);
  wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v11);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v10);
}
