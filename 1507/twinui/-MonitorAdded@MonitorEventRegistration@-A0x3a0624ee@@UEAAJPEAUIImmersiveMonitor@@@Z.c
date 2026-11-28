/*
 * XREFs of ?MonitorAdded@MonitorEventRegistration@?A0x3a0624ee@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803827A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall `anonymous namespace'::MonitorEventRegistration::MonitorAdded(
        _anonymous_namespace_::MonitorEventRegistration *this,
        struct IImmersiveMonitor *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, struct IImmersiveMonitor *))(*(_QWORD *)v2 + 24LL))(*((_QWORD *)this + 2), a2);
  return 0LL;
}
