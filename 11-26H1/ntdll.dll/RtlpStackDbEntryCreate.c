/*
 * XREFs of RtlpStackDbEntryCreate
 * Callers:
 *     RtlStackDbStackAdd
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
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
  __int64 v12; // rdi
  unsigned int v13; // r15d
  unsigned int v14; // eax
  unsigned int v15; // eax
  __int64 v16; // rax
  unsigned int v18[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v19; // [rsp+28h] [rbp-40h]

  v3 = *(_DWORD *)a2;
  v18[1] = 0;
  v6 = v3 + 7;
  v8 = (v6 & 0xFFFFFFF8) + 24;
  v9 = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 48))(v8, *(_QWORD *)(a1 + 64));
  v10 = (__int64)v9;
  if ( !v9 )
  {
    return 0LL;
  }
  v11 = v6 >> 3;
  memset_thunk_772440563353939046(v9, 0, v8);
  *(_QWORD *)(v10 + 8) = a3;
  *(_QWORD *)(v10 + 16) &= 0xFF00000000000001uLL;
  *(_QWORD *)(v10 + 16) |= 1uLL;
  v12 = 0LL;
  *(_BYTE *)(v10 + 23) = *(_BYTE *)a2;
  v13 = *(_DWORD *)a2;
  while ( (unsigned int)v12 < v11 )
  {
    v14 = v13;
    if ( v13 > 8 )
    {
      v14 = 8;
    }
    v19 = *(_QWORD *)(a2 + 8) + 8LL * (unsigned int)(8 * v12);
    v18[0] = v14;
    v15 = v13 - 8;
    if ( v13 <= 8 )
    {
      v15 = v13;
    }
    v13 = v15;
    v16 = RtlpStackDbSegmentFindOrCreate(a1, v18);
    if ( !v16 )
    {
      RtlpStackDbEntryCleanup(a1, v10);
      return 0LL;
    }
    *(_QWORD *)(v10 + 8 * v12 + 24) = v16;
    v12 = (unsigned int)(v12 + 1);
  }
  return v10;
}
