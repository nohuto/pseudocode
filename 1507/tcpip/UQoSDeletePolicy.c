/*
 * XREFs of UQoSDeletePolicy @ 0x1C00AEDB0
 * Callers:
 *     <none>
 * Callees:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C00AEE04 (EQoSDeleteActiveStoreNetPolicy.c)
 *     WPP_SF_dZq @ 0x1C0151E18 (WPP_SF_dZq.c)
 */

__int64 __fastcall UQoSDeletePolicy(__int64 a1, __int64 a2)
{
  char v2; // di
  unsigned int active; // ebx
  int v5; // r8d

  v2 = a2;
  active = EQoSDeleteActiveStoreNetPolicy(*(_QWORD *)(a1 + 56), 0LL, a2);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_dZq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(_DWORD *)(a1 + 56) + 40,
      v5,
      active,
      *(_QWORD *)(a1 + 56) + 40LL,
      v2);
  }
  return active;
}
