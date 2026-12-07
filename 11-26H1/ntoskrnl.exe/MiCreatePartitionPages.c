/*
 * XREFs of MiCreatePartitionPages
 * Callers:
 *     MiActOnPartitionNodePages
 * Callees:
 *     MiAddPhysicalMemoryChunks
 *     MiHotAddHugeRange
 *     MiUpdateLargePageBitMap
 *     RtlClearBitsEx
 */

__int64 __fastcall MiCreatePartitionPages(
        int a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rbx
  bool v10; // zf
  int v13; // r8d
  int v14; // ecx
  ULONG_PTR *v15; // rax
  int v16; // edx
  int v17; // ecx
  int v18; // eax
  __int64 v19; // rbx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rsi
  __int64 result; // rax
  unsigned __int64 v25[7]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v26; // [rsp+78h] [rbp+10h] BYREF

  v8 = a5 << 12;
  v10 = *(_BYTE *)(a2 + 16) == 0;
  v26 = a5 << 12;
  if ( v10 )
  {
    v25[0] = a4 << 12;
    if ( a1 == 2 )
    {
      v13 = 0;
      v14 = a6 != 0 ? 33024 : 0x8000;
    }
    else
    {
      if ( a1 == 11 )
      {
        v14 = 64;
      }
      else
      {
        v14 = 0;
        if ( *(ULONG_PTR **)a2 != &MiSystemPartition )
        {
          v14 = 0x10000;
        }
      }
      v13 = 1;
    }
    v15 = *(ULONG_PTR **)a2;
    v16 = v14 | 0x400;
    if ( (a3 & 0x20) == 0 )
    {
      v16 = v14;
    }
    v17 = *((_DWORD *)v15 + 1);
    v18 = v16 | 0x40000;
    if ( (v17 & 0x20) == 0 )
    {
      v18 = v16;
    }
    MiAddPhysicalMemoryChunks(*(ULONG_PTR **)a2, v25, (unsigned __int64 *)&v26, *(_QWORD *)(a2 + 56), v18, v13);
    v8 = v26;
  }
  else
  {
    if ( a6 && *(_DWORD *)(a2 + 20) == 2 )
    {
      *(_DWORD *)(a2 + 20) = 1;
    }
    MiHotAddHugeRange(*(unsigned __int16 **)a2, a4, a5, *(_DWORD *)(a2 + 20), 0);
  }
  v19 = v8 / 4096;
  if ( !*(_BYTE *)(a2 + 16) && *(ULONG_PTR **)a2 != &MiSystemPartition )
  {
    v20 = (a4 + 511) & 0xFFFFFFFFFFFFFE00uLL;
    v21 = (v19 + v20) & 0xFFFFFFFFFFFFFE00uLL;
    if ( v20 < v21 )
    {
      MiUpdateLargePageBitMap((__int64)&MiSystemPartition, v20, v21 - v20, 1);
    }
  }
  if ( v19 == a5 )
  {
    return 0LL;
  }
  v22 = a8;
  v23 = a7;
  *(_DWORD *)(a2 + 24) = -1073741823;
  RtlClearBitsEx(v23 + 32, v19 + v22, *(_QWORD *)(v23 + 32) - v19 - v22);
  if ( v19 )
  {
    ++*(_QWORD *)(a2 + 40);
  }
  result = 3221225473LL;
  *(_QWORD *)(v23 + 24) &= ~0x8000000000000000uLL;
  *(_QWORD *)(a2 + 48) += v19;
  return result;
}
