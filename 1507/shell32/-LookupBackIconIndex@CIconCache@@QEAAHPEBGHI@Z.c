/*
 * XREFs of ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180040820
 * Callers:
 *     SHELL32_LookupBackIconIndex @ 0x1800414C0 (SHELL32_LookupBackIconIndex.c)
 *     Shell_GetCachedImageIndexW @ 0x180041A70 (Shell_GetCachedImageIndexW.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180041B60 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     LookupBackIconIndex @ 0x1800C1500 (LookupBackIconIndex.c)
 * Callees:
 *     FindHashItem @ 0x18003F490 (FindHashItem.c)
 *     LookupItemInHashTable @ 0x18003F4A0 (LookupItemInHashTable.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x18003FAC8 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x180041160 (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x180041794 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ILGetSizeAndDepth @ 0x1800C67A4 (ILGetSizeAndDepth.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 *     Template_zd @ 0x1802455B0 (Template_zd.c)
 */

__int64 __fastcall CIconCache::LookupBackIconIndex(
        CIconCache *this,
        const unsigned __int16 *a2,
        int a3,
        unsigned int a4)
{
  unsigned __int16 *v4; // rbp
  CIconCache *v6; // rsi
  unsigned __int64 v8; // r14
  __int64 *v9; // r15
  const WCHAR *FileNameW; // rax
  signed int v11; // edi
  __int64 v12; // rax
  __int64 v14; // rcx
  const void *HashItem; // r13
  int v16; // r15d
  const void *v17; // rax
  int v18; // r15d
  struct _DSA *v19; // rcx
  int v20; // esi
  char *ItemPtr; // rax
  const void **v22; // rbx
  unsigned int v23; // ebx
  int v24; // eax
  int v26; // eax
  LPWSTR lpDestStr; // [rsp+20h] [rbp-50h]
  __int16 v28; // [rsp+70h] [rbp+0h] BYREF

  v4 = (unsigned __int16 *)((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL);
  v6 = g_pIconCache;
  v8 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &IconCache_LookupIcon_Start);
  v9 = (__int64 *)*((_QWORD *)v6 + 7);
  FileNameW = PathFindFileNameW(a2);
  v11 = 0;
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v12 = -1LL;
    while ( a2[++v12] != 0 )
      ;
    if ( LCMapStringW(0x400u, 0x100u, a2, v12 + 1, v4 + 16, 260) )
      HashItem = LookupItemInHashTable(v9, v4 + 16, 0);
    else
      HashItem = 0LL;
  }
  else
  {
    HashItem = (const void *)FindHashItem((__int64)v9, (__int64)L"shell32.dll");
  }
  if ( (a4 & 8) == 0 || (a4 & 0x20) != 0 )
  {
    v16 = 0;
    if ( (a4 & 1) != 0 )
      v16 = 16;
    if ( (a4 & 0x200) != 0 )
      v16 |= 0x20u;
    if ( (a4 & 0x400) != 0 )
      v16 |= 0x40u;
    if ( (a4 & 0x28) == 0 )
      v16 |= 0x80u;
    v17 = (const void *)*((_QWORD *)v6 + 8);
    v18 = v16 | 1;
    if ( HashItem != v17 )
    {
      if ( !HashItem
        || ((v19 = (struct _DSA *)*((_QWORD *)v6 + 5)) == 0LL ? (v20 = 0) : (v20 = *(_DWORD *)v19),
            ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v19, 0),
            v20 <= 0) )
      {
LABEL_25:
        v23 = -1;
        goto LABEL_30;
      }
      v22 = (const void **)(ItemPtr + 16);
      while ( 1 )
      {
        if ( *(_DWORD *)v22 == (_DWORD)v8 )
        {
          v14 = *((unsigned __int16 *)v22 - 8);
          if ( (_DWORD)v14 == v18 )
          {
            v14 = (unsigned int)(v14 & 3) - 1;
            if ( (_DWORD)v14 )
            {
              if ( (_DWORD)v14 == 1 )
              {
                v26 = ILGetSizeAndDepth(HashItem, 0LL);
                v14 = *(unsigned __int16 *)v22;
                if ( v26 == (_DWORD)v14 && !memcmp_0(HashItem, *(v22 - 1), *(unsigned __int16 *)v22) )
                {
LABEL_29:
                  v23 = v11;
                  goto LABEL_30;
                }
              }
            }
            else if ( *(v22 - 1) == HashItem )
            {
              goto LABEL_29;
            }
          }
        }
        ++v11;
        v22 += 3;
        if ( v11 >= v20 )
          goto LABEL_25;
      }
    }
    if ( (v8 & 0x80000000) == 0LL && v8 < 0xB2 && (word_180616380[4 * v8 + 3] & 1) != 0 && !word_180616380[4 * v8 + 2] )
      LODWORD(v8) = -word_180616380[4 * v8];
    *v4 = v18;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA) = 0LL;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 0LL;
    *(_DWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x12) = 0;
    *(_WORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x16) = 0;
    *(_DWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v8;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v17;
    CIconCache::RedirectShell32Icon(
      (struct _HashTable ***)v6,
      (struct RECOVERY_ENTRY *)((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL));
    v23 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
            (char *)v6 + 40,
            *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
            *(unsigned int *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
            *v4,
            lpDestStr);
  }
  else
  {
    v23 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed((char *)v6 + 24, HashItem, (unsigned int)v8, a4);
  }
LABEL_30:
  v24 = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
  {
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &IconCache_LookupIcon_Stop);
    v24 = Microsoft_Windows_Shell_CoreEnableBits;
  }
  if ( v23 == -1 && (v24 & 0x800000) != 0 )
    Template_zd(v14, &IconCache_CacheMiss_Event, a2, (unsigned int)v8);
  return v23;
}
