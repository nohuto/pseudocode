/*
 * XREFs of EnumerateStateContainerItems @ 0x180069F70
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800B1A78 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B22E0 (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800376A4 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall EnumerateStateContainerItems(__int64 *a1, unsigned int a2, __int64 a3, int *a4)
{
  unsigned int v5; // edi
  ULONG v6; // ebx

  v5 = 1;
  if ( !a1 )
  {
    v6 = 6;
    goto LABEL_17;
  }
  if ( a2 <= 3 )
  {
    if ( a4 )
    {
      if ( !*a4 )
      {
        if ( !a3 )
          goto LABEL_7;
LABEL_6:
        if ( *a4 )
        {
LABEL_7:
          v6 = StateContainer::EnumerateContainerItems(a1, a2, a3, a4);
          goto LABEL_8;
        }
        goto LABEL_16;
      }
      if ( a3 )
        goto LABEL_6;
    }
LABEL_16:
    v6 = 87;
LABEL_17:
    v5 = 0;
LABEL_20:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"EnumerateStateContainerItems", v6);
    goto LABEL_11;
  }
  v6 = 87;
LABEL_8:
  if ( v6 )
  {
    v5 = 0;
    if ( (v6 != 122 || a3) && v6 != 259 )
      goto LABEL_20;
  }
LABEL_11:
  RtlSetLastWin32Error(v6);
  return v5;
}
