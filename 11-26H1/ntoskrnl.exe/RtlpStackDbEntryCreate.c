/*
 * XREFs of RtlpStackDbEntryCreate
 * Callers:
 *     RtlStackDbStackAdd
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     RtlpStackDbEntryCleanup
 *     RtlpStackDbSegmentFindOrCreate
 */

__int64 __fastcall RtlpStackDbEntryCreate(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  unsigned int v6; // ebp
  unsigned int v8; // edi
  void *v9; // rax
  __int64 v10; // rbx
  unsigned int v11; // ebp
  unsigned __int64 v12; // rax
  __int64 v13; // rdi
  unsigned int v14; // r14d
  unsigned int v15; // eax
  unsigned int v16; // eax
  __int64 v17; // rax
  unsigned int v19[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v20; // [rsp+28h] [rbp-40h]

  v3 = *(_DWORD *)a2;
  v19[1] = 0;
  v6 = v3 + 7;
  v8 = (v6 & 0xFFFFFFF8) + 24;
  v9 = (void *)guard_dispatch_icall_no_overrides(v8, *(_QWORD *)(a1 + 64));
  v10 = (__int64)v9;
  if ( !v9 )
  {
    return 0LL;
  }
  v11 = v6 >> 3;
  memset_0(v9, 0, v8);
  v12 = *(_QWORD *)(v10 + 16) & 0xFF00000000000001uLL;
  *(_QWORD *)(v10 + 8) = a3;
  *(_QWORD *)(v10 + 16) = v12 | 1;
  v13 = 0LL;
  *(_BYTE *)(v10 + 23) = *(_BYTE *)a2;
  v14 = *(_DWORD *)a2;
  while ( (unsigned int)v13 < v11 )
  {
    v15 = v14;
    if ( v14 > 8 )
    {
      v15 = 8;
    }
    v20 = *(_QWORD *)(a2 + 8) + 8LL * (unsigned int)(8 * v13);
    v19[0] = v15;
    v16 = v14 - 8;
    if ( v14 <= 8 )
    {
      v16 = v14;
    }
    v14 = v16;
    v17 = RtlpStackDbSegmentFindOrCreate(a1, v19);
    if ( !v17 )
    {
      RtlpStackDbEntryCleanup(a1, v10);
      return 0LL;
    }
    *(_QWORD *)(v10 + 8 * v13 + 24) = v17;
    v13 = (unsigned int)(v13 + 1);
  }
  return v10;
}
