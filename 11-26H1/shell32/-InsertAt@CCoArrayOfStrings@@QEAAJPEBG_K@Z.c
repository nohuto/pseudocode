/*
 * XREFs of ?InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z @ 0x18004C7F4
 * Callers:
 *     ?SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z @ 0x18004C580 (-SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18004C680 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCoArrayOfStrings::InsertAt(
        CCoArrayOfStrings *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3)
{
  int v5; // esi
  void *v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r8
  __int64 v10; // r14
  _QWORD *v11; // rcx
  LPVOID pv; // [rsp+78h] [rbp+20h] BYREF

  pv = 0LL;
  v5 = _AllocString<CTCoAllocPolicy>(this, a2, a2, &pv);
  v6 = pv;
  if ( v5 >= 0 )
  {
    v5 = 0;
    v7 = *((_QWORD *)this + 1);
    if ( a3 >= v7 )
      v7 = a3;
    v8 = v7 + 1;
    if ( v7 + 1 <= *((_QWORD *)this + 3)
      || (v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (__int64 *)this,
                 v7 + 1),
          v5 >= 0) )
    {
      v9 = *((_QWORD *)this + 1);
      v10 = 8 * a3;
      if ( a3 < v9 )
        memmove_0((void *)(v10 + *(_QWORD *)this + 8), (const void *)(v10 + *(_QWORD *)this), 8 * (v9 - a3));
      *((_QWORD *)this + 1) = v8;
      v11 = (_QWORD *)(v10 + *(_QWORD *)this);
      if ( v11 )
        *v11 = v6;
    }
    if ( v5 >= 0 )
      v6 = 0LL;
  }
  CoTaskMemFree(v6);
  return (unsigned int)v5;
}
