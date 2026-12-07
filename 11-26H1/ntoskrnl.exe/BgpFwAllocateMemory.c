/*
 * XREFs of BgpFwAllocateMemory
 * Callers:
 *     AnFwDisplayFade
 *     BcpGetProgressMessages
 *     BgpBcInitializeCriticalMode
 *     BgpConsoleInitialize
 *     BgpDisplayCharacterGetContext
 *     BgpFoInitialize
 *     BgpFwLibraryInitialize
 *     BgpFwQueryBootGraphicsInformation
 *     BgpGxRectangleCreate
 *     BgpRasPrintGlyph
 *     BgpTxtCreateRegion
 *     BgpTxtGetRegionContext
 *     FopInitializeFonts
 *     FopReadCmapTable
 *     FopReadMappingTable
 *     FopReadNamingTable
 *     FopValidateFontNameTable
 *     RaspAllocateMemory
 *     ResFwpPageInBackground
 *     TxtpAddCacheEntry
 * Callees:
 *     BgpFwReserveAllocate
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     MiFreePagesFromMdl
 *     MmAllocatePagesForMdlEx
 *     MmMapLockedPagesSpecifyCache
 */

__int64 __fastcall BgpFwAllocateMemory(unsigned __int64 a1)
{
  int v2; // ebx
  char *v3; // r14
  ULONG v4; // ebp
  SIZE_T v5; // rsi
  char *MappedSystemVa; // r8
  __int64 v7; // r10
  char *Pool2; // rax
  char *v9; // rdx
  PMDL v10; // rdi
  PMDL PagesForMdl; // rax

  if ( a1 )
  {
    if ( (dword_140EF4910 & 0x800) != 0 )
    {
      return BgpFwReserveAllocate(a1, a1);
    }
    v2 = dword_140EF4910 & 0x8000;
    v3 = 0LL;
    v4 = v2 != 0 ? 1262634818 : 1263093570;
    v5 = (v2 != 0 ? 0x10 : 0) + a1 + 32;
    if ( v5 < a1 || v5 >= 0xFFFFEFFF )
    {
      return (__int64)v3;
    }
    if ( v5 >= 0x1000 )
    {
      v5 = (a1 + (v2 != 0 ? 4143LL : 4127LL)) & 0xFFFFFFFFFFFFF000uLL;
      PagesForMdl = MmAllocatePagesForMdlEx(0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, v5, MmCached, 5u);
      v10 = PagesForMdl;
      if ( !PagesForMdl )
      {
        return (__int64)v3;
      }
      if ( (PagesForMdl->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = (char *)PagesForMdl->MappedSystemVa;
        goto LABEL_9;
      }
      Pool2 = (char *)MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    else
    {
      v10 = 0LL;
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, v4);
    }
    MappedSystemVa = Pool2;
LABEL_9:
    if ( MappedSystemVa )
    {
      if ( v2 )
      {
        v7 = qword_140EF49E0;
        if ( *(__int64 **)(qword_140EF49E0 + 8) != &qword_140EF49E0 )
        {
          __fastfail(3u);
        }
        v9 = &MappedSystemVa[v2 != 0 ? 8LL : -8LL];
        *(_QWORD *)v9 = qword_140EF49E0;
        *(_QWORD *)&MappedSystemVa[v2 != 0 ? 0x10 : 0] = &qword_140EF49E0;
        *(_QWORD *)(v7 + 8) = v9;
        qword_140EF49E0 = (__int64)v9;
      }
      v3 = &MappedSystemVa[v2 != 0 ? 48LL : 32LL];
      *(_DWORD *)&MappedSystemVa[(v2 != 0 ? 0x10 : 0) + 8] = v4;
      *(_QWORD *)&MappedSystemVa[(v2 != 0 ? 0x10 : 0) + 16] = v5;
      *(_QWORD *)&MappedSystemVa[(v2 != 0 ? 0x10 : 0) + 24] = v10;
    }
    else if ( v10 )
    {
      MiFreePagesFromMdl((ULONG_PTR)v10, 0, 0, 0LL);
      ExFreePoolWithTag(v10, 0);
    }
    return (__int64)v3;
  }
  return 0LL;
}
