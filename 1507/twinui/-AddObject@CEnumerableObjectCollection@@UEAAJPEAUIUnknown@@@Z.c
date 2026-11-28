/*
 * XREFs of ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x18007C0E0
 * Callers:
 *     ?CreateViewArrayForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIObjectArray@@@Z @ 0x180035170 (-CreateViewArrayForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIObjectArray@@.c)
 *     ?GetAsArray@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180042C90 (-GetAsArray@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _lambda_f4fbd5c41c807567967d0eb311221406_::operator() @ 0x18005F94C (_lambda_f4fbd5c41c807567967d0eb311221406_--operator().c)
 *     ?GetChildren@CMultitaskingViewElementBase@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180084B00 (-GetChildren@CMultitaskingViewElementBase@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAJ_K0@Z @ 0x18005B310 (-_EnsureCapacity@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEnumerableObjectCollection::AddObject(
        CEnumerableObjectCollection *this,
        struct IUnknown *a2,
        IMalloc *a3)
{
  _QWORD *v4; // rbx
  int v5; // edi
  IMalloc *v6; // r8
  __int64 v7; // rdx
  _QWORD *v8; // rdx

  v4 = (_QWORD *)((char *)this + 40);
  v5 = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_EnsureCapacity(
         (__int64)this + 40,
         *((int *)this + 7),
         a3);
  if ( v5 >= 0 )
  {
    v7 = v4[1];
    v5 = 0;
    if ( v7 != v4[3]
      || (v5 = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_EnsureCapacity(
                 (__int64)v4,
                 v7 + 1,
                 v6),
          v5 >= 0) )
    {
      v8 = (_QWORD *)(*v4 + 8 * v4[1]++);
      if ( v8 )
        *v8 = a2;
    }
    if ( v5 >= 0 )
      ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
  }
  return (unsigned int)v5;
}
