/*
 * XREFs of OpenStateAtom @ 0x180040990
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18003F2FC (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

struct StateAtom *__fastcall OpenStateAtom(const struct StateContainer *a1, const unsigned __int16 *a2)
{
  struct StateAtom *v2; // rbx
  ULONG v3; // edi
  struct StateAtom *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( !a1 )
  {
    v3 = 6;
    goto LABEL_6;
  }
  v5 = 0LL;
  v3 = StateAtom::Create(a1, a2, (_RTL_SRWLOCK **)&v5);
  if ( v3 )
  {
LABEL_6:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"OpenStateAtom", v3);
    goto LABEL_4;
  }
  v2 = v5;
LABEL_4:
  RtlSetLastWin32Error(v3);
  return v2;
}
