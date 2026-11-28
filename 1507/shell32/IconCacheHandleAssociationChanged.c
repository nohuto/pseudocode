/*
 * XREFs of IconCacheHandleAssociationChanged @ 0x1800BCD40
 * Callers:
 *     _IconEvent @ 0x1800CA318 (_IconEvent.c)
 *     SHELL32_IconCacheHandleAssociationChanged @ 0x18028E420 (SHELL32_IconCacheHandleAssociationChanged.c)
 * Callees:
 *     ?HandleAssociationChanged@CIconCache@@QEAAXXZ @ 0x18003F9E4 (-HandleAssociationChanged@CIconCache@@QEAAXXZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180042ED4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Instance@IconCacheTelemetry@@KAPEAV1@XZ @ 0x180043208 (-Instance@IconCacheTelemetry@@KAPEAV1@XZ.c)
 *     ?IconCacheReady@@YAHXZ @ 0x180044AA8 (-IconCacheReady@@YAHXZ.c)
 *     ?StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ @ 0x1800BCC7C (-StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void IconCacheHandleAssociationChanged()
{
  struct IconCacheTelemetry *v0; // rax
  _RTL_CRITICAL_SECTION *v1; // rax
  CIconCache *v2; // rcx
  _RTL_CRITICAL_SECTION *v3; // rax
  _QWORD v4[40]; // [rsp+20h] [rbp-158h] BYREF

  v0 = IconCacheTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v4,
    *((_QWORD *)v0 + 1),
    (__int64)"HandleAssociationChange");
  v4[0] = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  IconCacheTelemetry::HandleAssociationChange::StartActivity((IconCacheTelemetry::HandleAssociationChange *)v4);
  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v1);
  if ( (unsigned int)IconCacheReady() )
    CIconCache::HandleAssociationChanged(v2);
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v3);
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v4, 0);
  v4[0] = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v4);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v4);
}
