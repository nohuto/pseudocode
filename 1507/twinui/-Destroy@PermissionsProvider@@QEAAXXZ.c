/*
 * XREFs of ?Destroy@PermissionsProvider@@QEAAXXZ @ 0x1805A0560
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_82cd0dfb521054cd6b5e147d11b48857_@@@CSafeElementProxy@@UEAAXXZ @ 0x18059FBE0 (-DoInvoke@-$InvokeHelper@V_lambda_82cd0dfb521054cd6b5e147d11b48857_@@@CSafeElementProxy@@UEAAXXZ.c)
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x18059FD0C (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x1805A04B0 (-Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??_GPermissionsProvider@@IEAAPEAXI@Z @ 0x1805A0454 (--_GPermissionsProvider@@IEAAPEAXI@Z.c)
 */

void __fastcall PermissionsProvider::Destroy(LPVOID *this)
{
  if ( this )
    PermissionsProvider::`scalar deleting destructor'(this);
}
