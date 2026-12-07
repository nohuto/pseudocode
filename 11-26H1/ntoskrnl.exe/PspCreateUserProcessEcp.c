/*
 * XREFs of PspCreateUserProcessEcp
 * Callers:
 *     NtCreateUserProcess
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 *     FsRtlFreeExtraCreateParameter
 *     FsRtlFreeExtraCreateParameterList
 *     FsRtlInsertExtraCreateParameter
 */

__int64 __fastcall PspCreateUserProcessEcp(__int64 a1, __int64 a2)
{
  _ECP_LIST *v4; // rax
  _ECP_LIST *v5; // rbx
  char *Pool2; // rax
  void *v7; // r14
  NTSTATUS Parameter; // edi

  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 40;
  *(_QWORD *)(a1 + 32) = 1LL;
  v4 = (_ECP_LIST *)ExAllocateFromNPagedLookasideList(&FsRtlEcpListLookaside);
  v5 = v4;
  if ( !v4 )
  {
    return (unsigned int)-1073741670;
  }
  v4->EcpList.Blink = &v4->EcpList;
  v4->EcpList.Flink = &v4->EcpList;
  v4->Flags = 6;
  v4->Signature = 1282433861;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x58uLL, 'pCsP');
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 13) = 88;
    v7 = Pool2 + 72;
    *(_QWORD *)Pool2 = 1215324997LL;
    *(GUID *)(Pool2 + 24) = GUID_ECP_CREATE_USER_PROCESS;
    *((_QWORD *)Pool2 + 2) = 0LL;
    *((_QWORD *)Pool2 + 1) = 0LL;
    *((_QWORD *)Pool2 + 5) = 0LL;
    *((_DWORD *)Pool2 + 12) = 2;
    *((_QWORD *)Pool2 + 7) = 0LL;
    *((_QWORD *)Pool2 + 8) = 0LL;
    *((_WORD *)Pool2 + 37) = 0;
    *((_QWORD *)Pool2 + 10) = a2;
    *((_WORD *)Pool2 + 36) = 16;
    Parameter = FsRtlInsertExtraCreateParameter(v5, Pool2 + 72);
    if ( Parameter >= 0 )
    {
      *(_QWORD *)(a1 + 8) = v5;
      return (unsigned int)Parameter;
    }
  }
  else
  {
    v7 = 0LL;
    Parameter = STATUS_INSUFFICIENT_RESOURCES;
  }
  FsRtlFreeExtraCreateParameterList(v5);
  if ( v7 )
  {
    FsRtlFreeExtraCreateParameter(v7);
  }
  return (unsigned int)Parameter;
}
