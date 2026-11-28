/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802FF204
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBUCELL_BOUNDS_UPDATE@CElementAnimationGroup@@AEB_NPEA_N@Z @ 0x1802FEBB0 (-_AddUpdateItem@-$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV-$CDefaultHash.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBUCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@Z @ 0x180300514 (-s_LookupEntry@-$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV-$CDefaultHashP.c)
 */

__int64 __fastcall CSimpleHashTable<CElementAnimationGroup::CELL_BOUNDS_UPDATE,bool,CDefaultHashPolicy<CElementAnimationGroup::CELL_BOUNDS_UPDATE>,CDefaultKeyCompare<CElementAnimationGroup::CELL_BOUNDS_UPDATE>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        __int64 a1,
        unsigned int a2)
{
  int v4; // ebp
  void *v5; // r15
  __int64 i; // rsi
  _OWORD *v7; // rdi
  _OWORD *v8; // rax
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( is_mul_ok(a2, 0x30uLL) )
  {
    v4 = CTLocalAllocPolicy::Alloc((void *)a1, 64, 48LL * a2, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
      {
        v7 = (_OWORD *)(*(_QWORD *)(a1 + 16) + 48 * i);
        if ( *(_DWORD *)v7 == 1 )
        {
          v8 = (_OWORD *)CSimpleHashTable<CElementAnimationGroup::CELL_BOUNDS_UPDATE,bool,CDefaultHashPolicy<CElementAnimationGroup::CELL_BOUNDS_UPDATE>,CDefaultKeyCompare<CElementAnimationGroup::CELL_BOUNDS_UPDATE>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                           v5,
                           a2,
                           (char *)v7 + 8);
          *v8 = *v7;
          v8[1] = v7[1];
          v8[2] = v7[2];
        }
      }
      LocalFree(*(HLOCAL *)(a1 + 16));
      *(_DWORD *)(a1 + 8) = 0;
      *(_QWORD *)(a1 + 16) = v5;
      *(_DWORD *)(a1 + 4) = a2;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v4;
}
