/*
 * XREFs of ??R?$default_delete@VCachedDataSource@@@std@@QEBAXPEAVCachedDataSource@@@Z
 * Callers:
 *     ??1?$unique_ptr@VCachedDataSource@@U?$default_delete@VCachedDataSource@@@std@@@std@@QEAA@XZ
 *     ?RuntimeClassInitialize@XamlAltTabViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 *     _dynamic_atexit_destructor_for__XamlAltTabViewHost::s_cachedDataSource__
 * Callees:
 *     ??1CachedDataSource@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<CachedDataSource>::operator()(__int64 a1, CachedDataSource *a2)
{
  if ( a2 )
  {
    CachedDataSource::~CachedDataSource(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x38);
  }
}
