/*
 * XREFs of ?v_AddChildToArray@CSwitchItemGrid@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800880E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$BinarySearchEx@VCompareGridElements@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVCompareGridElements@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K@Z @ 0x180089EE8 (--$BinarySearchEx@VCompareGridElements@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewElemen.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@VElementCompare@ElementHelpers@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800A4650 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@$0PPPPPPPO.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSwitchItemGrid::v_AddChildToArray(CSwitchItemGrid *this, struct IMultitaskingViewElement *a2)
{
  struct IMultitaskingViewElement *v2; // rbx
  _QWORD *v4; // rdi
  unsigned __int64 v5; // rbp
  int v6; // r14d
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r8
  struct IMultitaskingViewElement **v10; // rcx
  struct IMultitaskingViewElement *v12; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp+10h]

  v12 = a2;
  v2 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IMultitaskingViewElement *))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = (_QWORD *)((char *)this + 8);
  CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare>::BinarySearchEx<CompareGridElements>((_DWORD)this + 8);
  v5 = *((_QWORD *)this + 2);
  v6 = 0;
  v7 = v13;
  if ( v13 >= v5 )
    v8 = v13 + 1;
  else
    v8 = v5 + 1;
  if ( v8 <= v4[3]
    || (v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>,ElementHelpers::ElementCompare,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>>::_EnsureCapacity(
               v4,
               v8),
        v6 >= 0) )
  {
    v9 = v4[1];
    if ( v7 < v9 )
      memmove((void *)(*v4 + 8 * v7 + 8), (const void *)(*v4 + 8 * v7), 8 * (v9 - v7));
    v4[1] = v8;
    v10 = (struct IMultitaskingViewElement **)(*v4 + 8 * v7);
    if ( v10 )
    {
      *v10 = 0LL;
      if ( v10 != &v12 )
      {
        *v10 = v2;
        v2 = 0LL;
      }
    }
  }
  if ( v2 )
    (*(void (__fastcall **)(struct IMultitaskingViewElement *))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v6;
}
