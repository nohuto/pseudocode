/*
 * XREFs of CreateStateLock @ 0x18003E250
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x18003DFC4 (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

struct _HSTATE_LOCK *__fastcall CreateStateLock(StateSpace *a1)
{
  struct _HSTATE_LOCK *v1; // rbx
  ULONG v2; // edi
  struct _HSTATE_LOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v4 = 0LL;
  if ( !a1 )
  {
    v2 = 6;
    goto LABEL_6;
  }
  v2 = StateLock::Create(a1, &v4);
  if ( v2 )
  {
LABEL_6:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"CreateStateLock", v2);
    goto LABEL_4;
  }
  v1 = v4;
LABEL_4:
  RtlSetLastWin32Error(v2);
  return v1;
}
