/*
 * XREFs of FsRtlGetNextExtraCreateParameter
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall FsRtlGetNextExtraCreateParameter(
        PECP_LIST EcpList,
        PVOID CurrentEcpContext,
        LPGUID NextEcpType,
        PVOID *NextEcpContext,
        ULONG *NextEcpContextSize)
{
  _LIST_ENTRY *p_EcpList; // rax
  struct _LIST_ENTRY *Flink; // rcx
  NTSTATUS v7; // edx

  p_EcpList = &EcpList->EcpList;
  if ( CurrentEcpContext )
  {
    Flink = (struct _LIST_ENTRY *)*((_QWORD *)CurrentEcpContext - 8);
  }
  else
  {
    Flink = p_EcpList->Flink;
  }
  if ( Flink == p_EcpList || Flink == (struct _LIST_ENTRY *)8 )
  {
    v7 = STATUS_NOT_FOUND;
    if ( NextEcpContext )
    {
      *NextEcpContext = 0LL;
    }
    if ( NextEcpContextSize )
    {
      *NextEcpContextSize = 0;
    }
    if ( NextEcpType )
    {
      *NextEcpType = 0LL;
    }
  }
  else
  {
    v7 = 0;
    if ( NextEcpContext )
    {
      *NextEcpContext = &Flink[4];
    }
    if ( NextEcpContextSize )
    {
      *NextEcpContextSize = HIDWORD(Flink[2].Blink) - 72;
    }
    if ( NextEcpType )
    {
      *NextEcpType = (GUID)Flink[1];
    }
  }
  return v7;
}
