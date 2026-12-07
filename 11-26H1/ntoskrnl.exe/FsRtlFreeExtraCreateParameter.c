/*
 * XREFs of FsRtlFreeExtraCreateParameter
 * Callers:
 *     FsRtlpAttachOplockKey
 *     IopCreateFile
 *     IopDeleteFileObjectExtension
 *     IopGraftName
 *     IopSymlinkAllocateAndAddECP
 *     IopSymlinkPropagateToExtensionIfNeeded
 *     IopSymlinkUpdateECP
 *     PspCreateUserProcessEcp
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     ExFreeToPagedLookasideList
 */

void __stdcall FsRtlFreeExtraCreateParameter(PVOID EcpContext)
{
  __int64 v1; // rdi
  _NPAGED_LOOKASIDE_LIST *v3; // rcx
  char *v4; // rdx

  v1 = 0LL;
  if ( *((_QWORD *)EcpContext - 4) )
  {
    guard_dispatch_icall_no_overrides((__int64)EcpContext, (char *)EcpContext - 48);
  }
  if ( (*((_DWORD *)EcpContext - 6) & 0x20) != 0 && FltMgrCallbacks )
  {
    v1 = *((_QWORD *)EcpContext - 1);
    guard_dispatch_icall_no_overrides(v1, EcpContext);
  }
  v3 = (_NPAGED_LOOKASIDE_LIST *)*((_QWORD *)EcpContext - 2);
  if ( v3 )
  {
    v4 = (char *)EcpContext - 72;
    if ( (*((_DWORD *)EcpContext - 6) & 0x40) != 0 )
    {
      ExFreeToNPagedLookasideList(v3, v4);
    }
    else
    {
      ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)v3, v4);
    }
  }
  else
  {
    ExFreePoolWithTag((char *)EcpContext - 72, 0);
  }
  if ( v1 )
  {
    guard_dispatch_icall_no_overrides(v1);
  }
}
