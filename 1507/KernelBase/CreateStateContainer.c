/*
 * XREFs of CreateStateContainer @ 0x18003DAE0
 * Callers:
 *     ?FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B1CF4 (-FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18003D9F8 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

HKEY *__fastcall CreateStateContainer(_RTL_SRWLOCK *a1, int a2, const unsigned __int16 *a3, int a4)
{
  HKEY *v4; // rdi
  ULONG v5; // ebx
  HKEY *v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( !a1 )
  {
    v5 = 6;
    goto LABEL_9;
  }
  if ( (unsigned int)(a2 - 1) > 3 || (unsigned int)(a4 - 1) > 1 )
  {
    v5 = 87;
    goto LABEL_9;
  }
  v7 = 0LL;
  v5 = StateContainer::Create(a1, a2, a3, a4, &v7);
  if ( v5 )
  {
LABEL_9:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"CreateStateContainer", v5);
    goto LABEL_6;
  }
  v4 = v7;
LABEL_6:
  RtlSetLastWin32Error(v5);
  return v4;
}
