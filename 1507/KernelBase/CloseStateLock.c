/*
 * XREFs of CloseStateLock @ 0x18003E200
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x18003E044 (-Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall CloseStateLock(Common **a1, void *a2)
{
  unsigned int v2; // edi
  ULONG v3; // ebx

  v2 = 1;
  if ( !a1 )
  {
    v3 = 6;
    goto LABEL_5;
  }
  v3 = StateLock::Close(a1, a2);
  if ( v3 )
  {
LABEL_5:
    v2 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"CloseStateLock", v3);
  }
  RtlSetLastWin32Error(v3);
  return v2;
}
