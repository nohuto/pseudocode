/*
 * XREFs of ?Resize@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_KAEBVWeakRef@WRL@Microsoft@@@Z @ 0x1803AAB2C
 * Callers:
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1803AC8AC (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800A20F0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1803AC2B0 (-_EnsureCapacity@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::Resize(
        _QWORD *a1,
        unsigned __int64 a2,
        const struct AgileGitPtr *a3)
{
  unsigned __int64 v3; // rbx
  int v4; // ebp
  AgileGitPtr *v8; // rcx

  v3 = a1[1];
  v4 = 0;
  if ( a2 > v3 )
  {
    v4 = CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_EnsureCapacity(
           a1,
           a2);
    if ( v4 >= 0 )
    {
      for ( a1[1] = a2; v3 < a1[1]; ++v3 )
      {
        v8 = (AgileGitPtr *)(*a1 + 8 * v3);
        if ( v8 )
          AgileGitPtr::AgileGitPtr(v8, a3);
      }
    }
  }
  return (unsigned int)v4;
}
