/*
 * XREFs of IopSymlinkAllocateAndAddECP
 * Callers:
 *     IopGraftName
 *     IopSymlinkCreateECP
 *     IopSymlinkUpdateECP
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     FsRtlAllocateExtraCreateParameterFromLookasideList
 *     FsRtlFreeExtraCreateParameter
 *     FsRtlFreeExtraCreateParameterList
 *     FsRtlInsertExtraCreateParameter
 *     IoClearIrpExtraCreateParameter
 *     IoSetIrpExtraCreateParameter
 */

__int64 __fastcall IopSymlinkAllocateAndAddECP(PIRP Irp, PVOID *EcpContext, unsigned __int16 a3)
{
  struct _ECP_LIST *UserBuffer; // rbx
  char v4; // r14
  NTSTATUS ParameterFromLookasideList; // esi
  struct _ECP_LIST *v9; // rax
  struct _LIST_ENTRY *p_EcpList; // rax

  UserBuffer = 0LL;
  v4 = 0;
  *EcpContext = 0LL;
  if ( (Irp->Flags & 0x80u) != 0 )
  {
    UserBuffer = (struct _ECP_LIST *)Irp->UserBuffer;
  }
  ParameterFromLookasideList = FsRtlAllocateExtraCreateParameterFromLookasideList(
                                 &IopSymlinkECPGuid,
                                 a3 + 32,
                                 0,
                                 IopSymlinkCleanupECP,
                                 &IopSymlinkInfoLookasideList,
                                 EcpContext);
  if ( ParameterFromLookasideList >= 0 )
  {
    if ( UserBuffer )
    {
      goto LABEL_5;
    }
    v9 = (struct _ECP_LIST *)ExAllocateFromNPagedLookasideList(&FsRtlEcpListLookaside);
    UserBuffer = v9;
    if ( v9 )
    {
      p_EcpList = &v9->EcpList;
      UserBuffer->EcpList.Blink = p_EcpList;
      p_EcpList->Flink = p_EcpList;
      UserBuffer->Flags = 6;
      UserBuffer->Signature = 1282433861;
      IoSetIrpExtraCreateParameter(Irp, UserBuffer);
      v4 = 1;
LABEL_5:
      ParameterFromLookasideList = FsRtlInsertExtraCreateParameter(UserBuffer, *EcpContext);
      if ( ParameterFromLookasideList >= 0 )
      {
        return (unsigned int)ParameterFromLookasideList;
      }
      goto LABEL_10;
    }
    UserBuffer = 0LL;
    ParameterFromLookasideList = STATUS_INSUFFICIENT_RESOURCES;
  }
LABEL_10:
  if ( *EcpContext )
  {
    *((_QWORD *)*EcpContext + 1) = 0LL;
    FsRtlFreeExtraCreateParameter(*EcpContext);
    *EcpContext = 0LL;
  }
  if ( v4 )
  {
    FsRtlFreeExtraCreateParameterList(UserBuffer);
    IoClearIrpExtraCreateParameter(Irp);
  }
  return (unsigned int)ParameterFromLookasideList;
}
