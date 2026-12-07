/*
 * XREFs of MiAddFlushRangeToWindow
 * Callers:
 *     MiBatchFlushCacheForAttributeChangeChain
 * Callees:
 *     MiAllocateHyperSpace
 *     MiFlushAndReleaseAttributeWindow
 *     MiGetLargePteAddress
 *     MiGetUltraMapping
 *     MiMakeValidPte
 *     MiWriteLargePte
 */

void __fastcall MiAddFlushRangeToWindow(__int64 a1)
{
  unsigned __int64 HyperSpace; // r10
  __int64 v3; // rbx
  unsigned __int64 v4; // r10
  unsigned int v5; // r8d
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  char *MmInternal; // r9
  unsigned __int64 UltraMapping; // rax
  unsigned __int64 v10; // rax
  int v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned __int64 ValidPte; // rax
  __int64 v16; // rcx

  if ( !*(_DWORD *)(a1 + 44) )
  {
    HyperSpace = *(_QWORD *)a1;
    if ( !*(_QWORD *)a1 )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        v3 = *(unsigned int *)(a1 + 92);
        *(_DWORD *)(a1 + 32) = 0;
        *(_DWORD *)(a1 + 40) = 1;
        *(_DWORD *)(a1 + 88) = v3;
        v4 = MiPageSizes[v3];
        v5 = 0x200u / LODWORD(MiPtesToSupportLargePageSizes[v3]);
        *(_QWORD *)(a1 + 80) = v4;
        v6 = 0x40000000 / (v4 << 12);
        if ( v5 <= (unsigned int)v6 )
        {
          LODWORD(v6) = v5;
        }
        v7 = *(_QWORD *)(a1 + 64) / v4;
        *(_DWORD *)(a1 + 36) = v7;
        if ( (_DWORD)v7 )
        {
          if ( (unsigned int)v7 <= (unsigned int)v6 )
          {
            LODWORD(v6) = v7;
          }
          else
          {
            *(_DWORD *)(a1 + 36) = v6;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 36) = 1;
          LODWORD(v6) = 1;
        }
        MmInternal = (char *)KeGetCurrentPrcb()->MmInternal;
        *(_QWORD *)(a1 + 16) = MmInternal;
        UltraMapping = MiGetUltraMapping(&MmInternal[(32 * v3) | 8], (unsigned int)v3, v4 * (unsigned int)v6, 4LL);
        *(_QWORD *)a1 = UltraMapping;
        **(_QWORD **)(a1 + 16) = MiGetLargePteAddress(UltraMapping, v3);
      }
      else
      {
        v10 = *(_QWORD *)(a1 + 64);
        *(_DWORD *)(a1 + 40) = 0;
        *(_DWORD *)(a1 + 24) = 0;
        if ( v10 > 0x200 )
        {
          LODWORD(v10) = 512;
        }
        *(_DWORD *)(a1 + 28) = v10;
        HyperSpace = MiAllocateHyperSpace((unsigned int)v10);
        *(_QWORD *)a1 = HyperSpace;
        *(_QWORD *)(a1 + 8) = ((HyperSpace >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      }
    }
    v11 = *(_DWORD *)(a1 + 96);
    v12 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(a1 + 48) )
    {
      MiWriteLargePte(
        HyperSpace + ((*(_QWORD *)(a1 + 80) * *(unsigned int *)(a1 + 32)) << 12),
        v12,
        *(_DWORD *)(a1 + 88),
        v11 | 0x4000000);
      v13 = *(_QWORD *)(a1 + 80);
      ++*(_DWORD *)(a1 + 32);
      *(_QWORD *)(a1 + 72) += v13;
      *(_QWORD *)(a1 + 64) -= v13;
      if ( *(_DWORD *)(a1 + 32) != *(_DWORD *)(a1 + 36) )
      {
        return;
      }
    }
    else
    {
      v14 = *(unsigned int *)(a1 + 24);
      ValidPte = MiMakeValidPte(0LL, v12, v11);
      v16 = *(_QWORD *)(a1 + 8);
      ++*(_QWORD *)(a1 + 72);
      --*(_QWORD *)(a1 + 64);
      *(_QWORD *)(v16 + 8 * v14) = ValidPte;
      *(_DWORD *)(a1 + 24) = v14 + 1;
      if ( (_DWORD)v14 + 1 != *(_DWORD *)(a1 + 28) )
      {
        return;
      }
    }
    MiFlushAndReleaseAttributeWindow(a1);
  }
}
