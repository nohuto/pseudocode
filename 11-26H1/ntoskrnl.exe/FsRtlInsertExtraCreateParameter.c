/*
 * XREFs of FsRtlInsertExtraCreateParameter
 * Callers:
 *     IopCreateFile
 *     IopSymlinkAllocateAndAddECP
 *     IopSymlinkEnforceEnabledTypes
 *     PspCreateUserProcessEcp
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall FsRtlInsertExtraCreateParameter(PECP_LIST EcpList, PVOID EcpContext)
{
  struct _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *p_EcpList; // r8
  char *v5; // r9
  struct _LIST_ENTRY *Blink; // rcx

  Flink = EcpList->EcpList.Flink;
  p_EcpList = &EcpList->EcpList;
  while ( Flink != p_EcpList )
  {
    v5 = (char *)Flink[1].Flink - *((_QWORD *)EcpContext - 6);
    if ( !v5 )
    {
      v5 = (char *)Flink[1].Blink - *((_QWORD *)EcpContext - 5);
    }
    if ( !v5 )
    {
      LODWORD(Flink[2].Blink) |= 4u;
      return STATUS_INVALID_PARAMETER;
    }
    Flink = Flink->Flink;
  }
  Blink = EcpList->EcpList.Blink;
  if ( Blink->Flink != p_EcpList )
  {
    __fastfail(3u);
  }
  *((_QWORD *)EcpContext - 7) = Blink;
  *((_QWORD *)EcpContext - 8) = p_EcpList;
  Blink->Flink = (struct _LIST_ENTRY *)((char *)EcpContext - 64);
  EcpList->EcpList.Blink = (struct _LIST_ENTRY *)((char *)EcpContext - 64);
  return 0;
}
