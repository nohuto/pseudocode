/*
 * XREFs of MiMarkLargePageRanges
 * Callers:
 *     MiInitializePhysicalMemoryBlocks
 * Callees:
 *     MiMarkLargePageMappings
 *     MiUpdateLargePageBitMap
 *     MxFindDescriptorByPfn
 */

void __fastcall MiMarkLargePageRanges(__int64 a1)
{
  unsigned int v2; // ebp
  __int64 v3; // r8
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // r15
  __int64 DescriptorByPfn; // rax
  __int64 v13; // r11
  int v14; // ecx
  __int64 v15; // rax
  unsigned __int64 v16; // rax

  MiMarkLargePageMappings();
  v2 = *(_DWORD *)MmPhysicalMemoryBlock;
  while ( v2 )
  {
    v3 = *((_QWORD *)MmPhysicalMemoryBlock + 2 * --v2 + 2);
    v4 = (v3 + 511) & 0xFFFFFFFFFFFFFE00uLL;
    if ( v4 )
    {
      v5 = (v3 + *((_QWORD *)MmPhysicalMemoryBlock + 2 * v2 + 3)) & 0xFFFFFFFFFFFFFE00uLL;
      if ( v4 < v5 )
      {
        v6 = -1LL;
        v7 = 0LL;
        v8 = 48 * v4 - 0x220000000000LL;
        v9 = 48 * v5 - 0x220000000000LL;
        if ( v8 < v9 )
        {
          do
          {
            if ( (*(_QWORD *)(v8 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0
              && (*(_BYTE *)(v8 + 34) & 7) == 6
              && (*(_QWORD *)(v8 + 40) & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL )
            {
              v10 = 1LL;
              v11 = (__int64)(v8 + 0x220000000000LL) / 48;
              if ( !v7 )
              {
                v6 = (__int64)(v8 + 0x220000000000LL) / 48;
              }
              DescriptorByPfn = MxFindDescriptorByPfn(a1, (__int64)(v8 + 0x220000000000LL) / 48);
              if ( DescriptorByPfn )
              {
                if ( (*(_DWORD *)(DescriptorByPfn + 28) & 1) == 0 )
                {
                  v14 = *(_DWORD *)(DescriptorByPfn + 24);
                  if ( v14 != 2 && v14 != 24 )
                  {
                    v10 = *(_QWORD *)(DescriptorByPfn + 32) + *(_QWORD *)(DescriptorByPfn + 40) - v11;
                  }
                }
              }
              v7 += v10;
              v15 = 48 * v10;
            }
            else
            {
              if ( v7 < 0x200 )
              {
                if ( !v7 )
                {
                  v6 = (__int64)(v8 + 0x220000000000LL) / 48;
                }
              }
              else
              {
                v7 &= 0xFFFFFFFFFFFFFE00uLL;
                MiUpdateLargePageBitMap((__int64)&MiSystemPartition, v6, v7, 3);
              }
              v16 = (v7 + v6 + 512) & 0xFFFFFFFFFFFFFE00uLL;
              if ( !v16 )
              {
                goto LABEL_25;
              }
              v7 = 0LL;
              v13 = 48 * v16;
              v15 = 0xFFFFDE0000000000uLL;
            }
            v8 = v15 + v13;
          }
          while ( v8 < v9 );
          if ( v7 >= 0x200 )
          {
            MiUpdateLargePageBitMap((__int64)&MiSystemPartition, v6, v7 & 0xFFFFFFFFFFFFFE00uLL, 3);
          }
        }
      }
    }
LABEL_25:
    ;
  }
}
