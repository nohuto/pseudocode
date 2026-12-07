/*
 * XREFs of MxInsertPagesInFreeList
 * Callers:
 *     MxCreateDescriptorPfns
 *     MxInsertFreeZeroPages
 *     MxSwitchToPfns
 * Callees:
 *     MxFreeEmptyBootPageTable
 *     MxInsertFreePages
 */

void __fastcall MxInsertPagesInFreeList(__int64 a1)
{
  ULONG_PTR v1; // rdi
  ULONG_PTR v2; // rbx
  ULONG_PTR v3; // r14
  int v4; // eax
  int v5; // r15d
  ULONG_PTR v6; // rbp
  __int64 v7; // rsi
  int v8; // eax

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 40);
  v3 = 1LL;
  if ( v1 )
  {
    goto LABEL_4;
  }
  if ( --v2 )
  {
    v1 = 1LL;
LABEL_4:
    if ( (*(_DWORD *)(a1 + 28) & 1) == 0 || (v4 = *(_DWORD *)(a1 + 24), v4 == 2) || (v5 = 1, v4 == 24) )
    {
      v5 = 0;
    }
    v6 = *(int *)(a1 + 24);
    v7 = 48 * v1 - 0x220000000000LL;
    while ( 1 )
    {
      if ( !v2 )
      {
        return;
      }
      if ( !v5 )
      {
        break;
      }
      v8 = *(_DWORD *)(v7 + 32);
      if ( (_WORD)v8 == 1 )
      {
        if ( (_DWORD)v6 == 2 || (_DWORD)v6 == 24 )
        {
          KeBugCheckEx(0x1Au, 0x3030319uLL, v1, v6, 0LL);
        }
        *(_QWORD *)(*(_QWORD *)(v7 + 8) | 0x8000000000000000uLL) = 0LL;
        MxFreeEmptyBootPageTable(*(_QWORD *)(v7 + 40) & 0xFFFFFFFFFFLL);
        *(_QWORD *)(v7 + 24) &= 0xC000000000000000uLL;
        *(_DWORD *)(v7 + 32) &= 0xFFFF0000;
LABEL_18:
        MxInsertFreePages(v1, v3, ((_DWORD)v6 != 24) + 513, v5);
        v1 += v3;
        v7 += 48 * v3;
        v2 -= v3;
        v3 = 1LL;
      }
      else
      {
        if ( !(_WORD)v8 )
        {
          goto LABEL_18;
        }
        ++v1;
        v7 += 48LL;
        --v2;
      }
    }
    v3 = v2;
    goto LABEL_18;
  }
}
