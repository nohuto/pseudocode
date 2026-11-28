/*
 * XREFs of ?Create@IconCacheTelemetry@@IEAAXXZ @ 0x1800B9500
 * Callers:
 *     ?Instance@IconCacheTelemetry@@KAPEAV1@XZ @ 0x180043208 (-Instance@IconCacheTelemetry@@KAPEAV1@XZ.c)
 * Callees:
 *     ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@XZ @ 0x1800B95E4 (-get@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     atexit @ 0x18015722C (atexit.c)
 */

void __fastcall IconCacheTelemetry::Create(IconCacheTelemetry *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  if ( (`IconCacheLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `IconCacheLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`IconCacheLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v2 = *(_QWORD *)(wil::details::static_lazy<IconCacheLogging>::get() + 8);
  v3 = *(_QWORD *)this;
  *((_QWORD *)this + 1) = v2;
  *((_BYTE *)this + 16) = 0;
  *((_DWORD *)this + 5) = 1;
  (*(void (__fastcall **)(IconCacheTelemetry *))(v3 + 8))(this);
}
