/*
 * XREFs of IopSymlinkEnforceEnabledTypes
 * Callers:
 *     IopParseDevice
 * Callees:
 *     ExAllocatePool2
 *     FsRtlInsertExtraCreateParameter
 */

__int64 __fastcall IopSymlinkEnforceEnabledTypes(bool a1, char a2, _ECP_LIST *a3)
{
  char v3; // bl
  struct _LIST_ENTRY *i; // rax
  struct _LIST_ENTRY *v8; // rdi
  char *v9; // rcx
  char *Pool2; // rax

  v3 = IopSymlinkEnabledTypes;
  if ( IopSymlinkEnabledTypes == 15 )
  {
    return 0LL;
  }
  for ( i = a3->EcpList.Flink; ; i = i->Flink )
  {
    v8 = 0LL;
    if ( i == &a3->EcpList )
    {
      goto LABEL_9;
    }
    v9 = (char *)i[1].Flink - *(_QWORD *)&GUID_ECP_NETWORK_OPEN_CONTEXT.Data1;
    if ( !v9 )
    {
      v9 = (char *)i[1].Blink - *(_QWORD *)GUID_ECP_NETWORK_OPEN_CONTEXT.Data4;
    }
    if ( !v9 )
    {
      break;
    }
  }
  LODWORD(i[2].Blink) |= 4u;
  v8 = i + 4;
  if ( i != (struct _LIST_ENTRY *)-64LL && ((__int64)i[2].Blink & 0x10) != 0 )
  {
    return 3221227285LL;
  }
LABEL_9:
  if ( !a1 )
  {
    if ( !v8 )
    {
      return 3221227285LL;
    }
    a1 = LODWORD(v8[1].Flink) == 2;
  }
  if ( !a2 && !v8 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x64uLL, 'iSoI');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    *((_DWORD *)Pool2 + 13) = 100;
    v8 = (struct _LIST_ENTRY *)(Pool2 + 72);
    *(_QWORD *)Pool2 = 1215324997LL;
    *(GUID *)(Pool2 + 24) = GUID_ECP_NETWORK_OPEN_CONTEXT;
    *((_QWORD *)Pool2 + 2) = 0LL;
    *((_QWORD *)Pool2 + 1) = 0LL;
    *((_QWORD *)Pool2 + 5) = 0LL;
    *((_DWORD *)Pool2 + 12) = 2;
    *((_QWORD *)Pool2 + 7) = 0LL;
    *((_QWORD *)Pool2 + 8) = 0LL;
    *(_QWORD *)(Pool2 + 76) = 0LL;
    *(_QWORD *)(Pool2 + 84) = 0LL;
    *(_QWORD *)(Pool2 + 92) = 0LL;
    *((_WORD *)Pool2 + 36) = 28;
    *((_WORD *)Pool2 + 37) = 0;
    FsRtlInsertExtraCreateParameter(a3, Pool2 + 72);
  }
  if ( a1 )
  {
    if ( (v3 & 2) == 0 && (v3 & 1) == 0 )
    {
      return 3221227285LL;
    }
    if ( a2 )
    {
      if ( (v3 & 1) != 0 )
      {
        return 0LL;
      }
      return 3221227285LL;
    }
    if ( (v3 & 2) == 0 )
    {
      HIDWORD(v8->Flink) = 2;
    }
    if ( (v3 & 1) != 0 )
    {
      return 0LL;
    }
LABEL_16:
    HIDWORD(v8->Flink) = 1;
    return 0LL;
  }
  if ( (v3 & 8) == 0 && (v3 & 4) == 0 )
  {
    return 3221227285LL;
  }
  if ( !a2 )
  {
    if ( (v3 & 8) == 0 )
    {
      HIDWORD(v8->Flink) = 2;
    }
    if ( (v3 & 4) != 0 )
    {
      return 0LL;
    }
    goto LABEL_16;
  }
  return (v3 & 4) == 0 ? 0xC0000715 : 0;
}
