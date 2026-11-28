/*
 * XREFs of GetStateRootFolderBase @ 0x18003BD50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18003B0CC (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall GetStateRootFolderBase(const unsigned __int16 **a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int v3; // edi
  int StateRootFolderBase; // eax
  ULONG v5; // ebx

  v3 = 1;
  if ( !a1 )
  {
    v5 = 6;
    goto LABEL_9;
  }
  if ( !a3 )
    goto LABEL_8;
  if ( *a3 )
  {
    if ( a2 )
      goto LABEL_5;
LABEL_8:
    v5 = 87;
LABEL_9:
    v3 = 0;
LABEL_14:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"GetStateRootFolderBase", v5);
    goto LABEL_7;
  }
  if ( !a2 )
    goto LABEL_6;
LABEL_5:
  if ( !*a3 )
    goto LABEL_8;
LABEL_6:
  StateRootFolderBase = StateSpace::GetStateRootFolderBase(a1, a2, a3);
  v5 = StateRootFolderBase;
  if ( StateRootFolderBase )
  {
    v3 = 0;
    if ( StateRootFolderBase != 122 )
      goto LABEL_14;
  }
LABEL_7:
  RtlSetLastWin32Error(v5);
  return v3;
}
