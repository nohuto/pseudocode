/*
 * XREFs of FsRtlRemoveExtraCreateParameter
 * Callers:
 *     FsRtlpAttachOplockKey
 *     IopSymlinkRemoveECP
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall FsRtlRemoveExtraCreateParameter(
        PECP_LIST EcpList,
        LPCGUID EcpType,
        PVOID *EcpContext,
        ULONG *EcpContextSize)
{
  _LIST_ENTRY *p_EcpList; // r10
  NTSTATUS v5; // r11d
  struct _LIST_ENTRY *i; // rax
  char *v7; // rcx
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *Blink; // rdx

  p_EcpList = &EcpList->EcpList;
  *EcpContext = 0LL;
  v5 = STATUS_NOT_FOUND;
  for ( i = EcpList->EcpList.Flink; i != p_EcpList; i = i->Flink )
  {
    v7 = (char *)i[1].Flink - *(_QWORD *)&EcpType->Data1;
    if ( !v7 )
    {
      v7 = (char *)i[1].Blink - *(_QWORD *)EcpType->Data4;
    }
    if ( !v7 )
    {
      LODWORD(i[2].Blink) |= 4u;
      Flink = i->Flink;
      if ( i->Flink->Blink != i || (Blink = i->Blink, Blink->Flink != i) )
      {
        __fastfail(3u);
      }
      Blink->Flink = Flink;
      v5 = 0;
      Flink->Blink = Blink;
      i->Blink = 0LL;
      i->Flink = 0LL;
      *EcpContext = &i[4];
      if ( EcpContextSize )
      {
        *EcpContextSize = HIDWORD(i[2].Blink) - 72;
      }
      return v5;
    }
  }
  return v5;
}
