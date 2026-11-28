/*
 * XREFs of GetStateContainerDepth @ 0x18006E0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall GetStateContainerDepth(__int64 a1, _DWORD *a2)
{
  ULONG v2; // ebx

  v2 = 0;
  if ( !a1 )
  {
    v2 = 6;
LABEL_7:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"GetStateContainerDepth", v2);
    goto LABEL_4;
  }
  if ( !a2 )
  {
    v2 = 87;
    goto LABEL_7;
  }
  *a2 = *(_DWORD *)(a1 + 8);
LABEL_4:
  RtlSetLastWin32Error(v2);
  return 1LL;
}
