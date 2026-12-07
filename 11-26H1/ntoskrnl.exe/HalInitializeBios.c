/*
 * XREFs of HalInitializeBios
 * Callers:
 *     InitBootProcessor
 *     KiInitializeBootStructures
 * Callees:
 *     _strupr
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpMmAllocCtxAlloc
 *     memmove
 *     MiUnmapContiguousMemory
 *     MmMapIoSpaceEx
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 *     strstr
 *     x86BiosInitializeBiosEx
 *     x86BiosTranslateAddress
 */

void __fastcall HalInitializeBios(int a1, _QWORD *a2)
{
  char *v3; // rcx
  char *v5; // rax
  int *v6; // rax
  struct _MDL *Pool2; // rax
  struct _MDL *v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rdi
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  _QWORD *v18; // rax
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  PVOID v21; // rbp
  __int64 v22; // rax
  __int64 v23; // rcx
  PVOID v24; // rdi
  int *v25; // rax

  v3 = (char *)a2[27];
  if ( !v3 || (v5 = strupr(v3), !strstr(v5, "NOVGA")) )
  {
    if ( a1 == -1 )
    {
      if ( (*(_BYTE *)(a2[30] + 2656LL) & 4) == 0 )
      {
        HalpVideoBiosPresent = 1;
        qword_140E00848 = (__int64)HalpBiosDisplayReset;
        HalpIoMemoryBase = 0LL;
        HalpFrameBufferBase = 0LL;
        x86BiosInitializeBiosEx((__int64)v3, 0LL, 0LL, 0x20000LL);
        v6 = x86BiosTranslateAddress(0, 0);
        memmove(v6, 0LL, 0x800uLL);
      }
      return;
    }
    Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x830uLL, 'FlaH');
    v8 = Pool2;
    if ( !Pool2 )
    {
      return;
    }
    Pool2->Next = 0LL;
    *(_DWORD *)&Pool2->Size = 134350896;
    v9 = 0LL;
    Pool2->StartVa = 0LL;
    *(_QWORD *)&Pool2->ByteCount = 0x100000LL;
    do
    {
      v10 = (unsigned int)v9;
      if ( (unsigned int)(v9 - 160) <= 0x1F )
      {
        v10 = 240LL;
      }
      *((_QWORD *)&Pool2[1].Next + v9) = v10;
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (unsigned int)v9 < 0x100 );
    v11 = a2[45];
    if ( (v11 & 1) != 0 )
    {
      if ( v11 == 1 )
      {
        goto LABEL_30;
      }
      v12 = v11 ^ ((unsigned __int64)(a2 + 44) | 1);
    }
    else
    {
      v12 = a2[45];
    }
    while ( v12 )
    {
      v13 = *(_QWORD *)(v12 + 32);
      if ( v13 < 0x100 )
      {
        v14 = *(unsigned int *)(v12 + 24);
        if ( (unsigned int)v14 > 0x23 || (v15 = 0xBC0400040LL, !_bittest64(&v15, v14)) )
        {
          v16 = *(_QWORD *)(v12 + 40) - 1LL + v13;
          v17 = *(unsigned int *)(v12 + 32);
          if ( v16 > 0xFF )
          {
            v16 = 255LL;
          }
          if ( v17 <= v16 )
          {
            memset64(&v8[1].Next + v17, 0xF0uLL, (unsigned int)(v16 - v17 + 1));
          }
        }
      }
      v18 = *(_QWORD **)(v12 + 8);
      if ( v18 )
      {
        v12 = *(_QWORD *)(v12 + 8);
        if ( *v18 )
        {
          do
          {
            v12 = *(_QWORD *)v12;
          }
          while ( *(_QWORD *)v12 );
        }
      }
      else
      {
        do
        {
          v19 = v12;
          v12 = *(_QWORD *)(v12 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        }
        while ( v12 && *(_QWORD *)v12 != v19 );
      }
    }
LABEL_30:
    HalpIoMemoryBase = MmMapLockedPagesSpecifyCache(v8, 0, MmCached, 0LL, 0, 0x40000020u);
    if ( HalpIoMemoryBase )
    {
      v21 = MmMapIoSpaceEx((PHYSICAL_ADDRESS)655360LL, 0x20000uLL, 0x204u);
      if ( v21 )
      {
        v22 = HalpMmAllocCtxAlloc(v20, 0x2000LL);
        if ( v22 )
        {
          HalpFrameBufferBase = (__int64)v21 - 655360;
          x86BiosInitializeBiosEx(v23, (__int64)HalpIoMemoryBase, (__int64)v21 - 655360, v22);
          v24 = MmMapIoSpaceEx(0LL, 0x800uLL, 4u);
          if ( v24 )
          {
            v25 = x86BiosTranslateAddress(0, 0);
            memmove(v25, v24, 0x800uLL);
            MiUnmapContiguousMemory((unsigned __int64)v24, 0x800uLL, 1);
            HalpVideoBiosPresent = 1;
            qword_140E00848 = (__int64)HalpBiosDisplayReset;
LABEL_38:
            ExFreePoolWithTag(v8, 0);
            return;
          }
        }
        MiUnmapContiguousMemory((unsigned __int64)v21, 0x20000uLL, 1);
        HalpFrameBufferBase = 0LL;
      }
    }
    if ( HalpIoMemoryBase )
    {
      MmUnmapLockedPages(HalpIoMemoryBase, v8);
      HalpIoMemoryBase = 0LL;
    }
    goto LABEL_38;
  }
}
