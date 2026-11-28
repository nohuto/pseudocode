/*
 * XREFs of CreateStateSubcontainer @ 0x18003DB50
 * Callers:
 *     ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x1800B1E6C (-GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z.c)
 * Callees:
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18003DBD8 (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall CreateStateSubcontainer(__int64 a1, _WORD *a2, __int64 a3)
{
  __int64 v3; // rdi
  ULONG v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( !a1 )
  {
    v4 = 6;
    goto LABEL_8;
  }
  if ( !a2 )
    goto LABEL_10;
  if ( !*a2 )
  {
    v4 = 161;
    goto LABEL_8;
  }
  if ( (unsigned int)(a3 - 1) > 1 )
  {
LABEL_10:
    v4 = 87;
    goto LABEL_8;
  }
  v6 = 0LL;
  v4 = StateContainer::Create(a1, a2, a3, &v6);
  if ( v4 )
  {
LABEL_8:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"CreateStateSubcontainer", v4);
    goto LABEL_7;
  }
  v3 = v6;
LABEL_7:
  RtlSetLastWin32Error(v4);
  return v3;
}
