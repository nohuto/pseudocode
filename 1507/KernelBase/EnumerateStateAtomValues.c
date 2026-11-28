/*
 * XREFs of EnumerateStateAtomValues @ 0x1800B1030
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800B2880 (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 */

__int64 __fastcall EnumerateStateAtomValues(StateAtom *a1, struct tag_STATE_ENUM_ITEM *a2, unsigned int *a3)
{
  unsigned int v4; // edi
  ULONG v5; // ebx
  ULONG v6; // eax

  v4 = 1;
  if ( !a1 )
  {
    v5 = 6;
LABEL_3:
    v4 = 0;
LABEL_14:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"EnumerateStateAtomValues", v5);
    goto LABEL_15;
  }
  if ( !a3 )
  {
LABEL_5:
    v5 = 87;
    goto LABEL_3;
  }
  if ( *a3 )
  {
    if ( !a2 )
      goto LABEL_5;
  }
  else if ( !a2 )
  {
    goto LABEL_11;
  }
  if ( !*a3 )
    goto LABEL_5;
LABEL_11:
  v6 = StateAtom::EnumerateSettingNodes(a1, a2, a3);
  v5 = v6;
  if ( v6 )
  {
    v4 = 0;
    if ( v6 != 122 || a2 )
      goto LABEL_14;
  }
LABEL_15:
  RtlSetLastWin32Error(v5);
  return v4;
}
