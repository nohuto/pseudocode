/*
 * XREFs of FsRtlFindExtraCreateParameter
 * Callers:
 *     FsRtlpAttachOplockKey
 *     IopSymlinkGetECP
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall FsRtlFindExtraCreateParameter(
        PECP_LIST EcpList,
        LPCGUID EcpType,
        PVOID *EcpContext,
        ULONG *EcpContextSize)
{
  struct _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *p_EcpList; // rcx
  char *v7; // rdx

  if ( EcpContext )
  {
    *EcpContext = 0LL;
  }
  if ( EcpContextSize )
  {
    *EcpContextSize = 0;
  }
  Flink = EcpList->EcpList.Flink;
  p_EcpList = &EcpList->EcpList;
  while ( 1 )
  {
    if ( Flink == p_EcpList )
    {
      return STATUS_NOT_FOUND;
    }
    v7 = (char *)Flink[1].Flink - *(_QWORD *)&EcpType->Data1;
    if ( !v7 )
    {
      v7 = (char *)Flink[1].Blink - *(_QWORD *)EcpType->Data4;
    }
    if ( !v7 )
    {
      break;
    }
    Flink = Flink->Flink;
  }
  LODWORD(Flink[2].Blink) |= 4u;
  if ( EcpContext )
  {
    *EcpContext = &Flink[4];
  }
  if ( EcpContextSize )
  {
    *EcpContextSize = HIDWORD(Flink[2].Blink) - 72;
  }
  return 0;
}
