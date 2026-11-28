/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBUCELL_BOUNDS_UPDATE@CElementAnimationGroup@@AEB_NPEA_N@Z @ 0x1802FEBB0
 * Callers:
 *     ?_SetElementBoundsCells@CElementAnimationGroup@@AEAAXPEAVElement@DirectUI@@0UCRect@Geometry@@@Z @ 0x1803003D4 (-_SetElementBoundsCells@CElementAnimationGroup@@AEAAXPEAVElement@DirectUI@@0UCRect@Geometry@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802FF204 (-_RehashTable@-$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV-$CDefaultHashPo.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBUCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@Z @ 0x180300514 (-s_LookupEntry@-$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV-$CDefaultHashP.c)
 */

__int64 __fastcall CSimpleHashTable<CElementAnimationGroup::CELL_BOUNDS_UPDATE,bool,CDefaultHashPolicy<CElementAnimationGroup::CELL_BOUNDS_UPDATE>,CDefaultKeyCompare<CElementAnimationGroup::CELL_BOUNDS_UPDATE>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        void **a1,
        __int64 a2,
        _OWORD *a3,
        _BYTE *a4)
{
  int v4; // edx
  void **v5; // rdi
  unsigned __int64 v9; // rdx
  unsigned int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rax

  v4 = 0;
  v5 = a1 + 2;
  if ( !a1[2] )
  {
    v9 = *((unsigned int *)a1 + 1);
    *v5 = 0LL;
    if ( is_mul_ok(v9, 0x30uLL) )
      v4 = CTLocalAllocPolicy::Alloc(a1, 64, 48 * v9, v5);
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v10 = *((_DWORD *)a1 + 1);
    if ( *(_DWORD *)a1 <= v10 >> 1 )
    {
      if ( *((_DWORD *)a1 + 2) <= v10 >> 2 )
        goto LABEL_11;
      v11 = v10;
    }
    else
    {
      v11 = 2 * v10 - 1;
    }
    v4 = CSimpleHashTable<CElementAnimationGroup::CELL_BOUNDS_UPDATE,bool,CDefaultHashPolicy<CElementAnimationGroup::CELL_BOUNDS_UPDATE>,CDefaultKeyCompare<CElementAnimationGroup::CELL_BOUNDS_UPDATE>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           a1,
           v11);
LABEL_11:
    if ( v4 >= 0 )
    {
      v12 = CSimpleHashTable<CElementAnimationGroup::CELL_BOUNDS_UPDATE,bool,CDefaultHashPolicy<CElementAnimationGroup::CELL_BOUNDS_UPDATE>,CDefaultKeyCompare<CElementAnimationGroup::CELL_BOUNDS_UPDATE>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              *v5,
              *((unsigned int *)a1 + 1),
              a3);
      if ( *(_DWORD *)v12 == 1 )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        if ( *(_DWORD *)v12 == 2 )
          --*((_DWORD *)a1 + 2);
        *(_OWORD *)(v12 + 8) = *a3;
        *(_OWORD *)(v12 + 24) = a3[1];
        *(_BYTE *)(v12 + 40) = *a4;
        *(_DWORD *)v12 = 1;
        ++*(_DWORD *)a1;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
