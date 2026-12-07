/*
 * XREFs of FsRtlAllocateExtraCreateParameterFromLookasideList
 * Callers:
 *     IopSymlinkAllocateAndAddECP
 *     IopSymlinkPropagateToExtensionIfNeeded
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 */

NTSTATUS __stdcall FsRtlAllocateExtraCreateParameterFromLookasideList(
        LPCGUID EcpType,
        ULONG SizeOfContext,
        FSRTL_ALLOCATE_ECP_FLAGS Flags,
        PFSRTL_EXTRA_CREATE_PARAMETER_CLEANUP_CALLBACK CleanupCallback,
        PVOID LookasideList,
        PVOID *EcpContext)
{
  ULONG v6; // ebp
  int v8; // esi
  char *v10; // rax
  GUID v11; // xmm0
  NTSTATUS result; // eax
  ULONG v13; // edx
  POOL_FLAGS v14; // rcx
  char *Pool2; // rax
  void *v16; // rcx
  GUID v17; // xmm0

  v6 = SizeOfContext + 72;
  v8 = 66;
  if ( (Flags & 2) == 0 )
  {
    v8 = 2;
  }
  if ( v6 > *((_DWORD *)LookasideList + 11) )
  {
    v13 = *((_DWORD *)LookasideList + 10);
    *EcpContext = 0LL;
    if ( v6 < 0x48 )
    {
      return STATUS_INTEGER_OVERFLOW;
    }
    else
    {
      v14 = POOL_FLAG_NON_PAGED;
      if ( (Flags & 2) == 0 )
      {
        v14 = POOL_FLAG_PAGED;
      }
      if ( (Flags & 1) != 0 )
      {
        v14 = POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED;
        if ( (Flags & 2) == 0 )
        {
          v14 = POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED;
        }
      }
      Pool2 = (char *)ExAllocatePool2(v14, v6, v13);
      if ( Pool2 )
      {
        *(_QWORD *)Pool2 = 1215324997LL;
        v16 = Pool2 + 72;
        *((_QWORD *)Pool2 + 2) = 0LL;
        *((_QWORD *)Pool2 + 1) = 0LL;
        v17 = *EcpType;
        *((_QWORD *)Pool2 + 5) = CleanupCallback;
        *((_DWORD *)Pool2 + 12) = v8;
        *(GUID *)(Pool2 + 24) = v17;
        *((_DWORD *)Pool2 + 13) = v6;
        *((_QWORD *)Pool2 + 7) = 0LL;
        *((_QWORD *)Pool2 + 8) = 0LL;
        result = 0;
        *EcpContext = v16;
      }
      else
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
    }
  }
  else
  {
    v10 = (char *)ExAllocateFromNPagedLookasideList((PPAGED_LOOKASIDE_LIST)LookasideList);
    if ( v10 )
    {
      *(_QWORD *)v10 = 1215324997LL;
      *((_QWORD *)v10 + 2) = 0LL;
      *((_QWORD *)v10 + 1) = 0LL;
      v11 = *EcpType;
      *((_QWORD *)v10 + 5) = CleanupCallback;
      *((_DWORD *)v10 + 12) = v8;
      *(GUID *)(v10 + 24) = v11;
      *((_DWORD *)v10 + 13) = v6;
      *((_QWORD *)v10 + 7) = LookasideList;
      *((_QWORD *)v10 + 8) = 0LL;
      *EcpContext = v10 + 72;
      return 0;
    }
    else
    {
      *EcpContext = 0LL;
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
