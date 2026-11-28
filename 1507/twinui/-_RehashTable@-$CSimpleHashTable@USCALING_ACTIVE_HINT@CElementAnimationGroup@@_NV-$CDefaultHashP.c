/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802FF3A8
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBUSCALING_ACTIVE_HINT@CElementAnimationGroup@@AEB_NPEA_N@Z @ 0x1802FED88 (-_AddUpdateItem@-$CSimpleHashTable@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV-$CDefaultHas.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBUSCALING_ACTIVE_HINT@CElementAnimationGroup@@@Z @ 0x180300650 (-s_LookupEntry@-$CSimpleHashTable@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV-$CDefaultHash.c)
 */

__int64 __fastcall CSimpleHashTable<CElementAnimationGroup::SCALING_ACTIVE_HINT,bool,CDefaultHashPolicy<CElementAnimationGroup::SCALING_ACTIVE_HINT>,CDefaultKeyCompare<CElementAnimationGroup::SCALING_ACTIVE_HINT>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        __int64 a1,
        unsigned int a2)
{
  int v4; // ebp
  void *v5; // r15
  unsigned int i; // esi
  _OWORD *v7; // rdi
  _OWORD *v8; // rax
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( is_mul_ok(a2, 0x20uLL) )
  {
    v4 = CTLocalAllocPolicy::Alloc((void *)a1, 64, 32LL * a2, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      {
        v7 = (_OWORD *)(*(_QWORD *)(a1 + 16) + 32LL * i);
        if ( *(_DWORD *)v7 == 1 )
        {
          v8 = (_OWORD *)CSimpleHashTable<CElementAnimationGroup::SCALING_ACTIVE_HINT,bool,CDefaultHashPolicy<CElementAnimationGroup::SCALING_ACTIVE_HINT>,CDefaultKeyCompare<CElementAnimationGroup::SCALING_ACTIVE_HINT>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                           v5,
                           a2,
                           (char *)v7 + 8);
          *v8 = *v7;
          v8[1] = v7[1];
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
