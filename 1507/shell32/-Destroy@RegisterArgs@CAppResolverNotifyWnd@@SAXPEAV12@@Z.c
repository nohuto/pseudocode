/*
 * XREFs of ?Destroy@RegisterArgs@CAppResolverNotifyWnd@@SAXPEAV12@@Z @ 0x1805A80B8
 * Callers:
 *     ?RegisterDiskEventNotification@CAppResolverNotifyWnd@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAI@Z @ 0x18013A180 (-RegisterDiskEventNotification@CAppResolverNotifyWnd@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAI@Z.c)
 * Callees:
 *     ??_GRegisterArgs@CAppResolverNotifyWnd@@AEAAPEAXI@Z @ 0x1801E7EA0 (--_GRegisterArgs@CAppResolverNotifyWnd@@AEAAPEAXI@Z.c)
 */

void __fastcall CAppResolverNotifyWnd::RegisterArgs::Destroy(struct CAppResolverNotifyWnd::RegisterArgs *a1)
{
  if ( a1 )
    CAppResolverNotifyWnd::RegisterArgs::`scalar deleting destructor'(a1);
}
