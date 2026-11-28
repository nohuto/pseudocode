/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBIPEAI@Z @ 0x1800FCD4C
 * Callers:
 *     ?EnsureID@CAppIDMap@@UEAAJPEBGPEAI@Z @ 0x1800FCF20 (-EnsureID@CAppIDMap@@UEAAJPEBGPEAI@Z.c)
 *     ?CreateApplicationTileItemData@@YAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAUIAppIDMap@@PEAUILauncherTilePropertyCache@@W4LAUNCHER_TILE_ITEM_DATA_SOURCE@@PEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1800FD210 (-CreateApplicationTileItemData@@YAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPP.c)
 *     ?EnsureID@?$CStringIDMap@I@@QEAAJPEBGPEAI@Z @ 0x1801BE948 (-EnsureID@-$CStringIDMap@I@@QEAAJPEBGPEAI@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1800FCB30 (-_RehashTable@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveString.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18011F630 (-s_LookupEntry@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStrin.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        void **a1,
        __int64 a2,
        _QWORD *a3,
        _DWORD *a4)
{
  int v4; // edx
  void **v5; // rdi
  unsigned int v9; // ecx
  __int64 v10; // rax
  unsigned int v12; // edx
  unsigned __int64 v13; // rdx

  v4 = 0;
  v5 = a1 + 2;
  if ( !a1[2] )
  {
    v13 = *((unsigned int *)a1 + 1);
    *v5 = 0LL;
    if ( is_mul_ok(v13, 0x18uLL) )
      v4 = CTLocalAllocPolicy::Alloc(a1, 64, 24 * v13, v5);
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v9 = *((_DWORD *)a1 + 1);
    if ( *(_DWORD *)a1 > v9 >> 1 )
    {
      v12 = 2 * v9 - 1;
    }
    else
    {
      if ( *((_DWORD *)a1 + 2) <= v9 >> 2 )
        goto LABEL_5;
      v12 = *((_DWORD *)a1 + 1);
    }
    v4 = CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           (__int64)a1,
           v12);
LABEL_5:
    if ( v4 >= 0 )
    {
      v10 = CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              *v5,
              *((unsigned int *)a1 + 1),
              a3);
      if ( *(_DWORD *)v10 == 1 )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        if ( *(_DWORD *)v10 == 2 )
          --*((_DWORD *)a1 + 2);
        *(_QWORD *)(v10 + 8) = *a3;
        *(_DWORD *)(v10 + 16) = *a4;
        *(_DWORD *)v10 = 1;
        ++*(_DWORD *)a1;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
