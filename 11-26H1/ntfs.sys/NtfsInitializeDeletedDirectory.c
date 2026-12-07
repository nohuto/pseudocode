/*
 * XREFs of NtfsInitializeDeletedDirectory
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     memset
 *     NtfsAddAllocation
 *     NtfsAllocateAttribute
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsDeleteFcb
 *     NtfsDeleteInternalAttributeStream
 *     NtfsInitializeDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsLookupInFileRecord
 *     NtfsSetCcFileSizes
 *     NtfsTeardownStructures
 *     NtfsUpdateScbFromAttribute
 */

void __fastcall NtfsInitializeDeletedDirectory(_DWORD *a1, __int64 a2)
{
  LARGE_INTEGER *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // r10
  int v11; // ebx
  size_t Size; // [rsp+70h] [rbp-C0h]
  PVOID v13[19]; // [rsp+98h] [rbp-98h] BYREF
  LARGE_INTEGER *v14; // [rsp+150h] [rbp+20h] BYREF

  v14 = 0LL;
  memset(v13, 0, 0x58uLL);
  v4 = (LARGE_INTEGER *)NtfsInitializeFileInDirectory(
                          (__int64)a1,
                          *(_QWORD *)(a2 + 96),
                          0LL,
                          (const UNICODE_STRING *)&NtfsDeletedName,
                          1u,
                          0,
                          1,
                          0,
                          (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
                          0);
  v6 = (__int64)v4;
  v14 = v4;
  if ( v4 )
  {
    v7 = (__int64 *)(a2 + 200);
    NtfsInitializeDirectory(a1, v4, (const void **)&stru_1400643E0, 0, (__int64 *)(a2 + 200));
    if ( NtfsLookupInFileRecord(
           (__int64)a1,
           v6,
           (_DWORD *)(v6 + 8),
           160LL,
           &NtfsFileNameIndex,
           0LL,
           0,
           0LL,
           0,
           (__int64)v13) )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, *v7, (__int64)v13[0]);
      if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
      {
        v8 = *(_DWORD *)(a2 + 484) & (unsigned int)(*(_DWORD *)(a2 + 480) + 0x10000);
        v9 = *(_QWORD *)(*v7 + 24);
        if ( v9 < v8 )
        {
          NtfsAddAllocation(
            (__int64)a1,
            0LL,
            *v7,
            v9 >> *(_BYTE *)(a2 + 488),
            (v8 - v9) >> *(_BYTE *)(a2 + 488),
            0,
            0LL);
        }
      }
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v7 + 280), *v7, (_CC_FILE_SIZES *)(*v7 + 24));
    }
    else if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      v10 = *v7;
      v11 = (((*(_DWORD *)(a2 + 484) & (unsigned int)(*(_DWORD *)(a2 + 480) + 0x10000))
            / (__int64)*(unsigned int *)(*v7 + 736)
            + 7)
           / 8
           + 7) & 0xFFFFFFF8;
      NtfsAllocateAttribute(
        (__int64)a1,
        v10,
        0xA0u,
        &NtfsFileNameIndex,
        0,
        1,
        1u,
        *(_DWORD *)(a2 + 484) & (unsigned int)(*(_DWORD *)(a2 + 480) + 0x10000),
        0LL);
      LODWORD(Size) = v11;
      NtfsCreateAttributeWithValue(a1, v6, 176, &NtfsFileNameIndex, 0LL, Size, 0, 0LL, 1, v13);
    }
  }
  NtfsCleanupAttributeContext(v5, v13);
  if ( !*(_QWORD *)(a2 + 200) && v6 && *(_QWORD *)(v6 + 64) == v6 + 64 )
  {
    NtfsDeleteFcb((__int64)a1, (__int64 *)&v14, 0LL);
  }
}
