/*
 * XREFs of HalpBlkAddVirtualMapping
 * Callers:
 *     HalpBlkAllocateAndShadowMemory
 *     HalpBlkAllocateShadowCode
 *     HalpBlkInitializeVirtualAddressSpace
 * Callees:
 *     HalpBlkAllocatePageTablePage
 *     HalpRemapVirtualAddress64
 */

__int64 __fastcall HalpBlkAddVirtualMapping(
        unsigned __int64 PageTablePage,
        __int64 a2,
        unsigned __int64 a3,
        int a4,
        int a5)
{
  char v5; // bp
  int i; // r14d
  unsigned __int64 v11; // rax
  __int64 v12; // r10
  unsigned __int64 v13; // rsi
  __int64 v14; // rdi
  __int64 v15; // rax
  int v16; // edx
  __int64 v17; // r8
  __int64 v18; // rcx
  unsigned int v19; // edx
  __int64 v20; // rcx
  unsigned __int64 v21; // r8

  v5 = 39;
  for ( i = 4; ; --i )
  {
    v11 = HalpRemapVirtualAddress64(HalpBlkPageTableVaWindow, PageTablePage, 0);
    v13 = v11;
    if ( !v11 )
    {
      return (unsigned int)-1073741801;
    }
    v14 = (a3 >> v5) & 0x1FF;
    if ( i == 1 )
    {
      break;
    }
    v15 = *(_QWORD *)(v11 + 8 * v14);
    if ( (v15 & 1) != 0 )
    {
      PageTablePage = v12 & v15;
    }
    else
    {
      PageTablePage = HalpBlkAllocatePageTablePage(0);
      if ( !PageTablePage )
      {
        return (unsigned int)-1073741801;
      }
      v16 = 0;
      v17 = 0LL;
      do
      {
        v18 = (unsigned int)v16++;
        v17 |= v18 + 1;
      }
      while ( v16 < 2 );
      *(_QWORD *)(v13 + 8 * v14) = PageTablePage ^ (v17 ^ PageTablePage) & 0xFFF0000000000FFFuLL;
    }
    v5 -= 9;
  }
  v19 = 0;
  if ( a5 == 4 || a5 == 64 )
  {
    v20 = 3LL;
    v21 = 0x8000000000000003uLL;
  }
  else
  {
    v20 = 1LL;
    v21 = 0x8000000000000001uLL;
  }
  if ( ((a5 - 32) & 0xFFFFFFDF) != 0 )
  {
    v20 = v21;
  }
  if ( a4 != 1 )
  {
    v20 |= 0x18uLL;
  }
  *(_QWORD *)(v11 + 8 * v14) = v20 | v12 & a2;
  return v19;
}
