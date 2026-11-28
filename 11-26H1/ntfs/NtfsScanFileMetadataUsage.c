/*
 * XREFs of NtfsScanFileMetadataUsage @ 0x1400C1698
 * Callers:
 *     NtfsQueryFileMetadataOptimization @ 0x14027F8BC (NtfsQueryFileMetadataOptimization.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsScanFileMetadataUsage(
        int a1,
        int a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  char v12; // al
  __int64 v13; // rbx
  PVOID v14; // rax
  __int64 v15; // rcx
  size_t v17; // [rsp+38h] [rbp-150h]
  BOOLEAN NewElement[8]; // [rsp+50h] [rbp-138h] BYREF
  __int64 Buffer; // [rsp+58h] [rbp-130h] BYREF
  _DWORD *v20; // [rsp+60h] [rbp-128h]
  _DWORD *v21; // [rsp+68h] [rbp-120h]
  _QWORD v22[12]; // [rsp+70h] [rbp-118h] BYREF
  _RTL_AVL_TABLE Table; // [rsp+D0h] [rbp-B8h] BYREF

  v21 = a4;
  v20 = a6;
  memset(&Table, 0, sizeof(Table));
  Buffer = 0LL;
  NewElement[0] = 0;
  *a5 = 0;
  *a4 = 0;
  *a3 = 0;
  *a8 = 0;
  *a7 = 0;
  *v20 = 0;
  RtlInitializeGenericTableAvl(
    &Table,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsFrsTableCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsFrsTableAllocateEntry,
    TxfFreeTableSpace,
    0LL);
  memset(v22, 0, 0x58uLL);
  v12 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v22);
  while ( v12 )
  {
    if ( *(_BYTE *)(v22[0] + 8LL) )
    {
      if ( !*(_QWORD *)(v22[0] + 16LL) )
        ++*a8;
    }
    else
    {
      ++*a7;
    }
    v13 = v22[1];
    WORD2(Buffer) = *(_WORD *)(v22[1] + 42LL);
    LODWORD(Buffer) = *(_DWORD *)(v22[1] + 44LL);
    HIWORD(Buffer) = *(_WORD *)(v22[1] + 16LL);
    RtlInsertElementGenericTableAvl(&Table, &Buffer, 8u, NewElement);
    if ( NewElement[0] )
    {
      ++*v20;
      *a3 += *(_DWORD *)(v13 + 24);
      *v21 += *(_DWORD *)(v13 + 28);
    }
    if ( v22[5] )
    {
      LODWORD(v17) = 0;
      v12 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v17, (__int64)v22);
    }
    else
    {
      v12 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v22);
    }
  }
  if ( v22[5] )
  {
    if ( *(_BYTE *)(v22[6] + 8LL) )
    {
      *a5 = *(_DWORD *)(v22[6] + 48LL);
      ++*a8;
    }
    else
    {
      *a5 = *(_DWORD *)(v22[6] + 16LL);
      ++*a7;
    }
  }
  while ( 1 )
  {
    v14 = RtlEnumerateGenericTableAvl(&Table, 1u);
    if ( !v14 )
      break;
    RtlDeleteElementGenericTableAvl(&Table, v14);
  }
  return NtfsCleanupAttributeContext(v15, v22);
}
