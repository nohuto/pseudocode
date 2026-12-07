/*
 * XREFs of MmGetDumpRange
 * Callers:
 *     IopAddKernelSpacePagesToPartialDump
 *     IoWriteCrashDump
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MiAddNonSecuredPagesToDump
 *     MiAddPhysicalPagesToCrashDump
 *     MiAddRangeToCrashDump
 *     MiRemoveEnclavePagesFromDump
 *     MiRemovePendingBadPagesFromDump
 *     MmRemoveSystemCacheFromDump
 */

void __fastcall MmGetDumpRange(__int64 a1, int a2, __int64 a3, char a4)
{
  __int64 v4; // rdi
  unsigned int v7; // esi
  signed __int64 v8; // rax
  _QWORD *v9; // rcx
  unsigned int v10; // esi
  unsigned int v11; // ecx
  int v12; // r11d
  unsigned int i; // r9d
  unsigned int v14; // eax
  unsigned int *v15; // r14
  char *v16; // rdx
  __int64 j; // r8
  unsigned __int64 v18; // rax
  unsigned int SizeOfBitMap; // ecx
  __int64 v20; // rdi
  __int64 k; // rdi

  v4 = 0LL;
  if ( a2 )
  {
    v9 = MmPhysicalMemoryBlock;
    if ( *(_DWORD *)MmPhysicalMemoryBlock )
    {
      do
      {
        if ( (MiFlags & 0x10000) != 0 || qword_140E2DB70 )
        {
          MiAddNonSecuredPagesToDump(a1, v9[2 * (unsigned int)v4 + 2], v9[2 * (unsigned int)v4 + 3]);
        }
        else
        {
          guard_dispatch_icall_no_overrides(a1, v9[2 * (unsigned int)v4 + 2], v9[2 * (unsigned int)v4 + 3], 2LL);
        }
        v9 = MmPhysicalMemoryBlock;
        LODWORD(v4) = v4 + 1;
      }
      while ( (unsigned int)v4 < *(_DWORD *)MmPhysicalMemoryBlock );
    }
  }
  else
  {
    v7 = KeNumberProcessors_0;
    if ( (_DWORD)KeNumberProcessors_0 )
    {
      do
      {
        guard_dispatch_icall_no_overrides(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(KiProcessorBlock[v4] + 8) + 184LL) + 40LL) >> 12,
          1LL,
          2LL);
        v4 = (unsigned int)(v4 + 1);
      }
      while ( (unsigned int)v4 < v7 );
    }
    MiAddRangeToCrashDump(a1, 0xFFFF800000000000uLL, 0x800000000000LL, 0);
    if ( (KiBugCheckActive & 3) != 0 )
    {
      MiAddRangeToCrashDump(a1, 0LL, 0x7FFFFFFF0000LL, (a4 & 1) == 0);
    }
    v8 = __readcr3();
    guard_dispatch_icall_no_overrides(a1, v8 / 4096, 1LL, 2LL);
    if ( (a4 & 2) != 0 )
    {
      MiAddPhysicalPagesToCrashDump(a1);
      MmRemoveSystemCacheFromDump(a1);
    }
  }
  v10 = 0;
  while ( 2 )
  {
    v11 = qword_140E2EF68->SizeOfBitMap - 1;
    v12 = ((__int64)qword_140E2EF68->Buffer & 4) != 0 ? 0x20 : 0;
    for ( i = v10 < qword_140E2EF68->SizeOfBitMap ? v10 : 0; ; i = 0 )
    {
      if ( v11 - i == -1 )
      {
        goto LABEL_17;
      }
      v15 = &qword_140E2EF68->Buffer[-(((__int64)qword_140E2EF68->Buffer & 4) != 0)];
      v16 = (char *)&v15[2 * ((unsigned __int64)(v12 + i) >> 6)];
      for ( j = ~*(_QWORD *)v16 | ((1LL << ((unsigned __int8)v12 + (unsigned __int8)i)) - 1); j == -1; j = ~*(_QWORD *)v16 )
      {
        v16 += 8;
        if ( v16 > (char *)&v15[2 * ((unsigned __int64)(v12 + v11) >> 6)] )
        {
          goto LABEL_17;
        }
      }
      _BitScanForward64(&v18, ~j);
      v14 = ((unsigned int)((v16 - (char *)v15) >> 3) << 6) + v18;
      if ( v14 > v12 + v11 )
      {
LABEL_17:
        v14 = -1;
        goto LABEL_24;
      }
      if ( v14 != -1 )
      {
        break;
      }
LABEL_24:
      if ( !i )
      {
        goto LABEL_29;
      }
      SizeOfBitMap = v10 + 1;
      if ( v10 + 1 > qword_140E2EF68->SizeOfBitMap )
      {
        SizeOfBitMap = qword_140E2EF68->SizeOfBitMap;
      }
      v11 = SizeOfBitMap - 1;
    }
    v14 -= v12;
LABEL_29:
    if ( v14 >= v10 && v14 != -1 )
    {
      v10 = v14 + 1;
      v20 = *((_QWORD *)qword_140E2EF88 + v14);
      if ( (*(_DWORD *)(v20 + 4) & 2) != 0 )
      {
        for ( k = *(_QWORD *)(v20 + 7424); k != 0x3FFFFFFFFFLL; k = *(_QWORD *)(48 * k - 0x220000000000LL) & 0xFFFFFFFFFFLL )
        {
          guard_dispatch_icall_no_overrides(a1, k, 1LL, 2LL);
        }
      }
      continue;
    }
    break;
  }
  MiRemovePendingBadPagesFromDump(a1);
  if ( qword_140E36940 )
  {
    MiRemoveEnclavePagesFromDump(a1);
  }
}
