/*
 * XREFs of CreateStateChangeNotification @ 0x18002B8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x18002B910 (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

struct StateChangeNotification *__fastcall CreateStateChangeNotification(struct StateSpace *a1)
{
  struct StateChangeNotification *v1; // rbx
  ULONG v2; // edi
  struct StateChangeNotification *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( !a1 )
  {
    v2 = 6;
    goto LABEL_6;
  }
  v4 = 0LL;
  v2 = StateChangeNotification::Create(a1, &v4);
  if ( v2 )
  {
LABEL_6:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"CreateStateChangeNotification", v2);
    goto LABEL_4;
  }
  v1 = v4;
LABEL_4:
  RtlSetLastWin32Error(v2);
  return v1;
}
