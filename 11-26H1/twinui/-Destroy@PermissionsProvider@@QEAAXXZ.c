/*
 * XREFs of ?Destroy@PermissionsProvider@@QEAAXXZ @ 0x1803B4080
 * Callers:
 *     _lambda_d64d5e6a18ed7a1216b0efbe524ddaa3_::operator() @ 0x1803B3590 (_lambda_d64d5e6a18ed7a1216b0efbe524ddaa3_--operator().c)
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x1803B3910 (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x1803B3FC4 (-Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1PermissionsProvider@@IEAA@XZ @ 0x1803B3F7C (--1PermissionsProvider@@IEAA@XZ.c)
 */

void __fastcall PermissionsProvider::Destroy(PermissionsProvider *this)
{
  if ( this )
  {
    PermissionsProvider::~PermissionsProvider(this);
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
}
