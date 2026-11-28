/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBUCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@Z @ 0x180300514
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBUCELL_BOUNDS_UPDATE@CElementAnimationGroup@@AEB_NPEA_N@Z @ 0x1802FEBB0 (-_AddUpdateItem@-$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV-$CDefaultHash.c)
 *     ?_RehashTable@?$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802FF204 (-_RehashTable@-$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV-$CDefaultHashPo.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18005D170 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 */

__int64 __fastcall CSimpleHashTable<CElementAnimationGroup::CELL_BOUNDS_UPDATE,bool,CDefaultHashPolicy<CElementAnimationGroup::CELL_BOUNDS_UPDATE>,CDefaultKeyCompare<CElementAnimationGroup::CELL_BOUNDS_UPDATE>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 *a3)
{
  unsigned int v5; // edx
  __int64 v6; // r11
  int v7; // r8d
  int v8; // r10d
  unsigned int v9; // r9d
  __int64 v10; // rcx

  v5 = CalculateZobelHash(a3, 0x20uLL) % a2;
  v7 = -1;
  v8 = -1;
  while ( 1 )
  {
    v9 = v5;
    v10 = a1 + 48LL * v5;
    if ( *(_DWORD *)v10 != 2 || v8 != v7 )
      break;
    v8 = v5;
LABEL_6:
    if ( *(_DWORD *)v10 == 1
      && *(_QWORD *)(v10 + 8) == *(_QWORD *)v6
      && *(_QWORD *)(v10 + 16) == *(_QWORD *)(v6 + 8)
      && Geometry::operator==((_DWORD *)(v10 + 24), (_DWORD *)(v6 + 16)) )
    {
      return a1 + 48LL * v9;
    }
    v5 = (v9 + 1) % a2;
  }
  if ( *(_DWORD *)v10 )
    goto LABEL_6;
  if ( v8 != v7 )
    v9 = v8;
  return a1 + 48LL * v9;
}
