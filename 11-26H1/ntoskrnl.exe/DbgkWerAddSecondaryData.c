/*
 * XREFs of DbgkWerAddSecondaryData
 * Callers:
 *     <none>
 * Callees:
 *     DbgkpWerFreePool
 *     DbgPrintEx
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall DbgkWerAddSecondaryData(__int64 a1, __int128 *a2, const void *a3, unsigned int a4)
{
  size_t v4; // rsi
  int v8; // eax
  __int64 v9; // rbp
  __int64 v10; // rbp
  int v11; // edx
  int v12; // ecx
  __int64 result; // rax
  _OWORD *Pool2; // rdi
  PVOID v15; // rax
  __int128 v16; // xmm0

  v4 = a4;
  if ( !a1 || !a3 || !a2 || !a4 )
  {
    DbgPrintEx(5u, 0, "DBGK: DbgkWerAddSecondaryData: Invalid parameter.\n\n");
    return 3221225485LL;
  }
  v8 = *(_DWORD *)(a1 + 88);
  if ( v8 != 1 )
  {
    if ( v8 != 2 )
    {
      return 3221225659LL;
    }
    v10 = *(_QWORD *)(a1 + 120);
    if ( v10 )
    {
      v9 = v10 + 32;
      goto LABEL_10;
    }
    return 3221225485LL;
  }
  v9 = a1 + 152;
LABEL_10:
  v11 = *(_DWORD *)(a1 + 80);
  v12 = *(_DWORD *)(a1 + 84);
  if ( a4 > *(_DWORD *)(a1 + 80) - v12 )
  {
    DbgPrintEx(
      5u,
      0,
      "DBGK: DbgkWerAddSecondaryData: Secondary data exceeds buffer. Size 0x%x Maxsize 0x%x Datasize 0x%x.\n\n",
      a4,
      v11,
      v12);
    return 3221225626LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'WgbD');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v15 = ExAllocatePool2(POOL_FLAG_PAGED, (v4 + 4095) & 0xFFFFFFFFFFFFF000uLL, 'WgbD');
  *((_QWORD *)Pool2 + 2) = v15;
  if ( !v15 )
  {
    DbgkpWerFreePool(Pool2);
    return 3221225495LL;
  }
  memmove(v15, a3, v4);
  v16 = *a2;
  *((_DWORD *)Pool2 + 6) = v4;
  *Pool2 = v16;
  *(_DWORD *)(a1 + 84) += v4;
  if ( *(_DWORD *)(a1 + 88) == 1 )
  {
    ++*(_DWORD *)(a1 + 168);
  }
  *((_QWORD *)Pool2 + 4) = *(_QWORD *)(v9 + 8);
  result = 0LL;
  *(_QWORD *)(v9 + 8) = Pool2;
  return result;
}
