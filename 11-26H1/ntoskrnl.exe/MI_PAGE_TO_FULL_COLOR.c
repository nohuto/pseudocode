/*
 * XREFs of MI_PAGE_TO_FULL_COLOR
 * Callers:
 *     MiCompleteSecureProcessFault
 *     MiDeleteUltraMapContext
 *     MiDeleteUltraThreadContext
 *     MiFinalizeImageHeaderPage
 *     MiFreeZeroPageToColorHead
 *     MiInsertFreeZeroPage
 *     MiInsertPossiblyBadPage
 *     MiPageFreeToZero
 *     MiPrivateFixup
 *     MiProtectDriverSectionPte
 *     MiReuseUltraPageTable
 *     MiSwapStackPage
 *     MiTradePage
 *     MiTradePageMarkedBad
 *     MiUnlinkFreeOrZeroedPage
 *     MiWalkImageReleasePage
 * Callees:
 *     MiSearchChannelTable
 */

int __fastcall MI_PAGE_TO_FULL_COLOR(ULONG_PTR BugCheckParameter2)
{
  int v2; // edx
  char *v3; // r9
  int v4; // esi
  ULONG_PTR v5; // rdi
  char v6; // r8
  int v7; // r9d
  unsigned int v8; // eax
  int result; // eax
  int i; // r8d
  int v11; // r10d

  v2 = dword_140E2DA44;
  if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
    || (v3 = (char *)qword_140E2DAA0 + 16 * dword_140E2DA40, BugCheckParameter2 < *(_QWORD *)v3)
    || dword_140E2DA40 != dword_140E2DA44 && BugCheckParameter2 >= *((_QWORD *)v3 + 2) )
  {
    for ( i = 0; ; i = v11 + 1 )
    {
      while ( 1 )
      {
        if ( v2 < i )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, BugCheckParameter2, 0LL, 0LL);
        }
        v11 = (i + v2) >> 1;
        v3 = (char *)qword_140E2DAA0 + 16 * v11;
        if ( BugCheckParameter2 >= *(_QWORD *)v3 )
        {
          break;
        }
        if ( !v11 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, BugCheckParameter2, (ULONG_PTR)v3, 0LL);
        }
        v2 = v11 - 1;
      }
      if ( v11 == dword_140E2DA44 || BugCheckParameter2 < *((_QWORD *)v3 + 2) )
      {
        break;
      }
    }
    dword_140E2DA40 = (i + v2) >> 1;
  }
  v4 = *((_DWORD *)v3 + 2);
  v5 = 48 * BugCheckParameter2 - 0x220000000000LL;
  if ( qword_140E2DAA8 )
  {
    v6 = *((_BYTE *)MiSearchChannelTable(BugCheckParameter2) + 12);
  }
  else
  {
    v6 = 0;
  }
  v7 = 3;
  if ( (*(_QWORD *)(v5 + 40) & 0x10000000000LL) != 0 )
  {
    v8 = *(_DWORD *)(v5 + 36);
    if ( (v8 & 0x18000000) != 0 )
    {
      v7 = 3 - ((v8 >> 27) & 3);
    }
  }
  result = (unsigned __int8)(BugCheckParameter2 / MiPageSizes[v7] % (unsigned int)dword_140E2DB40[v7]) | (*(_DWORD *)(v5 + 32) >> 4) & 0xC0000 | ((v6 & 1 | (2 * (v4 & 0x3F | ((v7 & 3) << 7)))) << 8);
  if ( v7 != 3 && BugCheckParameter2 < 0x100000 )
  {
    return result | 0x8000;
  }
  return result;
}
