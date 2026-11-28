/*
 * XREFs of ?QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18006A840
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveMonitorManager::QueryServiceFromWindow(
        CImmersiveMonitorManager *this,
        HWND a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  HMONITOR v8; // r10

  *a5 = 0LL;
  v8 = MonitorFromWindow(a2, 0);
  if ( v8 )
    return (*(__int64 (__fastcall **)(CImmersiveMonitorManager *, HMONITOR, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)this + 72LL))(
             this,
             v8,
             a3,
             a4,
             a5);
  else
    return 2147943568LL;
}
