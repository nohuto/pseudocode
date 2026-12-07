/*
 * XREFs of PopDirectedDripsMarkCandidateDevice
 * Callers:
 *     PopDirectedDripsUmMarkTestDevices
 *     PopDripsWatchdogCallbackHandler
 * Callees:
 *     PopDirectedDripsDiagTraceMarkDevice
 */

void __fastcall PopDirectedDripsMarkCandidateDevice(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rdx

  _m_prefetchw((const void *)(a1 + 864));
  v4 = *(_DWORD *)(a1 + 864) | 0x40u;
  if ( (_InterlockedOr((volatile signed __int32 *)(a1 + 864), 0x40u) & 0x40) == 0 )
  {
    ++dword_140F13F34;
    ++dword_140F14130;
    PopDirectedDripsDiagTraceMarkDevice(*(_QWORD *)(a1 + 48), v4, a3, a4);
  }
}
