/*
 * XREFs of FsRtlpAttachOplockKey
 * Callers:
 *     FsRtlCheckOplockEx2
 *     FsRtlOplockBreakH2
 *     FsRtlpOplockFsctrlInternal
 * Callees:
 *     FsRtlAcknowledgeEcp
 *     FsRtlFindExtraCreateParameter
 *     FsRtlFreeExtraCreateParameter
 *     FsRtlRemoveExtraCreateParameter
 *     IoGetIrpExtraCreateParameter
 *     IoSetOplockKeyContext
 */

__int64 __fastcall FsRtlpAttachOplockKey(IRP *a1)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  __int64 result; // rax
  _QWORD *FileObjectExtension; // rdx
  __int64 v4; // rdx
  _ECP_LIST *v5; // rbx
  PVOID v6; // rbx
  unsigned int v7; // edi
  PVOID v8; // rbx
  GUID EcpType; // [rsp+20h] [rbp-18h] BYREF
  PVOID EcpContext; // [rsp+40h] [rbp+8h] BYREF
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+48h] [rbp+10h] BYREF

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  result = 0LL;
  if ( !CurrentStackLocation->MajorFunction )
  {
    FileObjectExtension = CurrentStackLocation->FileObject->FileObjectExtension;
    if ( !FileObjectExtension || (v4 = FileObjectExtension[7]) == 0 || (*(_BYTE *)(v4 + 2) & 3) == 0 )
    {
      EcpContext = 0LL;
      ExtraCreateParameter = 0LL;
      IoGetIrpExtraCreateParameter(a1, &ExtraCreateParameter);
      v5 = ExtraCreateParameter;
      if ( !ExtraCreateParameter )
      {
        return 0LL;
      }
      EcpType = GUID_ECP_DUAL_OPLOCK_KEY;
      if ( FsRtlFindExtraCreateParameter(ExtraCreateParameter, &EcpType, &EcpContext, 0LL) )
      {
        EcpType = GUID_ECP_OPLOCK_KEY;
        if ( FsRtlRemoveExtraCreateParameter(v5, &EcpType, &EcpContext, 0LL) )
        {
          return 0LL;
        }
        v8 = EcpContext;
        v7 = IoSetOplockKeyContext((__int64)CurrentStackLocation->FileObject, (__int128 *)EcpContext, 1u);
        FsRtlFreeExtraCreateParameter(v8);
      }
      else
      {
        v6 = EcpContext;
        v7 = IoSetOplockKeyContext((__int64)CurrentStackLocation->FileObject, (__int128 *)EcpContext, 2u);
        FsRtlAcknowledgeEcp(v6);
      }
      if ( v7 == -1073741823 )
      {
        return 0;
      }
      return v7;
    }
  }
  return result;
}
