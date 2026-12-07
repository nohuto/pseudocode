/*
 * XREFs of ?Destroy@PermissionsProvider@@QEAAXXZ
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z
 *     _lambda_d64d5e6a18ed7a1216b0efbe524ddaa3_::operator()
 * Callees:
 *     ??1PermissionsProvider@@IEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall PermissionsProvider::Destroy(PermissionsProvider *this)
{
  if ( this )
  {
    PermissionsProvider::~PermissionsProvider(this);
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
}
