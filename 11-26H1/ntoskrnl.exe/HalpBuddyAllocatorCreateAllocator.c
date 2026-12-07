/*
 * XREFs of HalpBuddyAllocatorCreateAllocator
 * Callers:
 *     HalpIommuAllocateDmaDomain
 * Callees:
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 */

__int64 __fastcall HalpBuddyAllocatorCreateAllocator(__int64 a1, __int64 a2)
{
  unsigned int v2; // r14d
  int v4; // ebp
  __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rcx
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  __int64 *v16; // rax

  v2 = a1 - 12;
  *(_QWORD *)a2 = 0LL;
  v4 = a1;
  if ( (unsigned int)(a1 - 12) > 0x33 )
  {
    return (unsigned int)-1073741585;
  }
  v6 = HalpMmAllocCtxAlloc(a1, 128LL);
  if ( !v6 )
  {
    return (unsigned int)-1073741670;
  }
  v9 = HalpMmAllocCtxAlloc(v5, 80LL);
  if ( !v9 )
  {
LABEL_12:
    HalpMmAllocCtxFree(v8, v6);
    return (unsigned int)-1073741670;
  }
  v10 = HalpMmAllocCtxAlloc(v8, 16LL * (unsigned int)(v4 - 11));
  if ( !v10 )
  {
    HalpMmAllocCtxFree(v11, v9);
    goto LABEL_12;
  }
  *(_QWORD *)(v6 + 24) = 4096LL;
  *(_QWORD *)(v6 + 72) = 0LL;
  *(_QWORD *)(v6 + 80) = 0LL;
  *(_QWORD *)(v6 + 88) = v9;
  *(_QWORD *)(v6 + 96) = v10;
  *(_QWORD *)(v6 + 112) = 0LL;
  *(_QWORD *)(v6 + 104) = 0LL;
  *(_BYTE *)(v6 + 120) = 1;
  *(_QWORD *)(v6 + 32) = 1LL << v4;
  *(_QWORD *)(v6 + 40) = (1LL << v4) - 1;
  *(_QWORD *)(v6 + 48) = 1LL;
  *(_QWORD *)(v6 + 56) = 0LL;
  *(_QWORD *)(v6 + 64) = 0LL;
  *(_QWORD *)(v9 + 56) = 1LL << v4;
  v12 = 0;
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_QWORD *)(v9 + 24) = 0LL;
  *(_QWORD *)(v9 + 32) = 0LL;
  *(_QWORD *)(v9 + 48) = 0LL;
  *(_WORD *)(v9 + 72) = 0;
  *(_QWORD *)(v9 + 64) = 0LL;
  *(_QWORD *)(v9 + 40) = 0LL;
  *(_QWORD *)(v9 + 8) = v9;
  *(_QWORD *)v9 = v9;
  if ( v4 != 11 )
  {
    do
    {
      v13 = v12++;
      v14 = (_QWORD *)(*(_QWORD *)(v6 + 96) + 16 * v13);
      v14[1] = v14;
      *v14 = v14;
    }
    while ( v12 < v4 - 11 );
  }
  v15 = *(_QWORD *)(v6 + 96) + 16LL * v2;
  v16 = *(__int64 **)(v15 + 8);
  if ( *v16 != v15 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v9 = v15;
  v7 = 0;
  *(_QWORD *)(v9 + 8) = v16;
  *v16 = v9;
  *(_QWORD *)(v15 + 8) = v9;
  *(_QWORD *)a2 = v6;
  *(_DWORD *)(v6 + 8) = 1;
  *(_DWORD *)(*(_QWORD *)a2 + 12LL) = 128;
  *(_DWORD *)(*(_QWORD *)a2 + 16LL) = 1;
  **(_QWORD **)a2 = &BuddyAllocatorOperations;
  return v7;
}
