/*
 * XREFs of MiScrubNodeHugeRanges
 * Callers:
 *     MiScrubMemoryWorker
 * Callees:
 *     ExFreePoolWithTag
 *     MiGetNodeHugeScrubRanges
 *     MiScrubInterrupted
 *     MiScrubLargePage
 */

void __fastcall MiScrubNodeHugeRanges(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rcx
  __int64 v4; // rbp
  __int64 v5; // r15
  char *NodeHugeScrubRanges; // rdi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r13
  char *v9; // r12
  __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(_QWORD *)a1;
  v13 = 0LL;
  v3 = *(_QWORD *)(v1 + 48);
  v4 = 56320LL * *(unsigned int *)(a1 + 8);
  v5 = *(_QWORD *)(v3 + 16);
  NodeHugeScrubRanges = (char *)MiGetNodeHugeScrubRanges(*(_WORD *)v3, *(_DWORD *)(a1 + 8), &v13);
  if ( NodeHugeScrubRanges )
  {
    v7 = 0LL;
    v8 = *(_QWORD *)(a1 + 200);
    v9 = &NodeHugeScrubRanges[8 * v13];
    while ( v9 != NodeHugeScrubRanges )
    {
      v9 -= 8;
      v10 = (*(_QWORD *)v9 & 0x3FFFFFFFLL) + 1;
      v7 = (v10 + ((__int64)(*(_QWORD *)v9 ^ 0xFFF000003FFFFFFFuLL) >> 30)) ^ ((v10
                                                                              + ((__int64)(*(_QWORD *)v9 ^ 0xFFF000003FFFFFFFuLL) >> 30)) ^ v7) & 0xFFFFFFFFFFC00000uLL;
      while ( v10 )
      {
        --v10;
        v11 = ((_DWORD)v7 - 1) & 0x3FFFFF;
        v7 = (v7 - 1) ^ ((v7 - 1) ^ v7) & 0xFFFFFFFFFFC00000uLL;
        if ( v11 < v8 )
        {
          MiScrubLargePage((_DWORD *)a1, v11 << 18, 0, 1);
          if ( MiScrubInterrupted(a1) )
          {
            v12 = v7 & 0x3FFFFF;
            goto LABEL_11;
          }
        }
      }
    }
    v12 = -1LL;
LABEL_11:
    *(_QWORD *)(v5 + v4 + 14168) = v12;
    ExFreePoolWithTag(NodeHugeScrubRanges, 0);
  }
  else
  {
    *(_QWORD *)(v5 + v4 + 14168) = -1LL;
  }
}
