/*
 * XREFs of ?UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800293D4
 * Callers:
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800291A8 (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180088F5C (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z @ 0x180016DA4 (-IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::CHeartBeat::UpdateDroppedEtwCounters(Microsoft::Diagnostics::CHeartBeat *this)
{
  signed int v2; // eax
  signed int v3; // ecx
  _RTL_CRITICAL_SECTION *v4; // rbx
  unsigned int v5; // edx
  ULONG EventsLost; // ecx
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+20h] [rbp-4A8h] BYREF

  memset_0(&Properties, 0, 0x488uLL);
  Properties.Wnode.BufferSize = 1160;
  Properties.Wnode.Flags = 0x20000;
  Properties.LogFileMode = 256;
  Properties.LoggerNameOffset = 640;
  if ( Microsoft::Diagnostics::Utils::IsWinVerOrGreater(6u, 2u) )
    Properties.LogFileMode |= 0x8000000u;
  v2 = ControlTraceW(0LL, L"Diagtrack-Listener", &Properties, 0);
  v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v2 <= 0 )
    v3 = v2;
  if ( v3 >= 0 )
  {
    v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
    v5 = *((_DWORD *)this + 34);
    EventsLost = Properties.EventsLost;
    if ( Properties.EventsLost < v5 )
      *((_DWORD *)this + 4) += v5;
    else
      *((_DWORD *)this + 4) += Properties.EventsLost - v5;
    *((_DWORD *)this + 34) = EventsLost;
  }
  else
  {
    if ( v3 != -2147020695 )
      return;
    v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
    *((_DWORD *)this + 34) = 0;
  }
  LeaveCriticalSection(v4);
}
