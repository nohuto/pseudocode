/*
 * XREFs of ArbGetNextAllocationRange @ 0x1400964C0
 * Callers:
 *     PciIoArbiter_GetNextAllocationRange @ 0x140094C00 (PciIoArbiter_GetNextAllocationRange.c)
 *     PciMemoryArbiter_GetNextAllocationRange @ 0x140096410 (PciMemoryArbiter_GetNextAllocationRange.c)
 * Callees:
 *     ArbpUpdatePriority @ 0x14009666C (ArbpUpdatePriority.c)
 */

char __fastcall ArbGetNextAllocationRange(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  unsigned int v6; // ecx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r8
  int v9; // edx
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r11
  __int64 v14; // r8
  unsigned __int64 v15; // rdi
  char result; // al
  unsigned int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rdx
  unsigned __int64 i; // rdi

  while ( 1 )
  {
    v4 = *(_QWORD *)(a2 + 40);
    if ( v4 )
    {
      ArbpUpdatePriority(a1, v4);
      v5 = *(_QWORD *)(a2 + 56);
      v6 = *(_DWORD *)(a2 + 48);
    }
    else
    {
      v5 = *(_QWORD *)(a2 + 56);
      v6 = *(_DWORD *)(a2 + 48);
      for ( i = v5; i < v5 + ((unsigned __int64)v6 << 6); v5 = *(_QWORD *)(a2 + 56) )
      {
        *(_DWORD *)(i + 32) = 0;
        ArbpUpdatePriority(a1, i);
        v6 = *(_DWORD *)(a2 + 48);
        i += 64LL;
      }
    }
    v7 = v5 + 64;
    v8 = v5 + ((v6 - 1 + 1LL) << 6);
    while ( v7 < v8 )
    {
      if ( *(_DWORD *)(v7 + 32) < *(_DWORD *)(v5 + 32) )
        v5 = v7;
      v7 += 64LL;
    }
    v9 = *(_DWORD *)(v5 + 32);
    if ( v9 == 0x7FFFFFFF )
      return 0;
    v10 = *(_QWORD *)v5;
    if ( (unsigned int)(v9 - 2147483645) > 1 )
    {
      v17 = v9 - 1;
      if ( v9 <= 0 )
        v17 = ~v9;
      v18 = v17;
      v19 = *(_QWORD *)(a1 + 64);
      v18 *= 2LL;
      v20 = *(_QWORD *)(v19 + 8 * v18 + 8);
      v21 = *(_QWORD *)(v19 + 8 * v18);
      v12 = *(_QWORD *)v5;
      v11 = *(_QWORD *)(v5 + 8);
      v13 = v11;
      if ( v10 <= v21 )
        v12 = v21;
      if ( v11 >= v20 )
        v13 = v20;
    }
    else
    {
      v11 = *(_QWORD *)(v5 + 8);
      v12 = *(_QWORD *)v5;
      v13 = v11;
    }
    v14 = *(_QWORD *)(v5 + 16);
    if ( !v14 )
      goto LABEL_11;
    v15 = *(_QWORD *)(v5 + 24);
    v10 = v15 + v12 - 1 - (v15 + v12 - 1) % v15;
    if ( v14 - 1 > v13 - v10 )
    {
      *(_QWORD *)(a2 + 40) = v5;
    }
    else
    {
      v11 = v13 - (v13 - v14 + 1) % v15;
LABEL_11:
      if ( v10 != *(_QWORD *)(a2 + 16) || v11 != *(_QWORD *)(a2 + 24) || *(_QWORD *)(a2 + 40) != v5 )
      {
        *(_QWORD *)(a2 + 24) = v11;
        result = 1;
        *(_QWORD *)(a2 + 16) = v10;
        *(_QWORD *)(a2 + 40) = v5;
        return result;
      }
    }
  }
}
