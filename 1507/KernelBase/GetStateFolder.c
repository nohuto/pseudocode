/*
 * XREFs of GetStateFolder @ 0x18003B6D0
 * Callers:
 *     ?FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext@1@@Z @ 0x1800B1D88 (-FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext.c)
 * Callees:
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x18003AF8C (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall GetStateFolder(StateSpace *a1, int a2, unsigned __int16 *a3, unsigned int *a4)
{
  unsigned int v5; // edi
  ULONG StateFolder; // eax
  ULONG v7; // ebx

  v5 = 1;
  if ( !a1 )
  {
    v7 = 6;
    goto LABEL_15;
  }
  if ( (unsigned int)(a2 - 1) > 3 || !a4 )
    goto LABEL_14;
  if ( *a4 )
  {
    if ( a3 )
      goto LABEL_6;
LABEL_14:
    v7 = 87;
LABEL_15:
    v5 = 0;
LABEL_17:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"GetStateFolder", v7);
    goto LABEL_8;
  }
  if ( !a3 )
    goto LABEL_7;
LABEL_6:
  if ( !*a4 )
    goto LABEL_14;
LABEL_7:
  StateFolder = StateSpace::GetStateFolder(a1, a2, a3, a4);
  v7 = StateFolder;
  if ( StateFolder )
  {
    v5 = 0;
    if ( StateFolder != 122 || a3 )
      goto LABEL_17;
  }
LABEL_8:
  RtlSetLastWin32Error(v7);
  return v5;
}
