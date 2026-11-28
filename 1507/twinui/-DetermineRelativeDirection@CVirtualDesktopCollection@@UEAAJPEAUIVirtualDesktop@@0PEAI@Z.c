/*
 * XREFs of ?DetermineRelativeDirection@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@0PEAI@Z @ 0x1804ED230
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1801BEF4C (--$FindEx@VComPtrCompareHelper@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewGridElement@@@.c)
 */

__int64 __fastcall CVirtualDesktopCollection::DetermineRelativeDirection(
        CVirtualDesktopCollection *this,
        struct IVirtualDesktop *a2,
        struct IVirtualDesktop *a3,
        unsigned int *a4)
{
  int v8; // ebx
  __int64 v10; // rdx
  int v11; // edi
  volatile int *v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  volatile int *v15; // rdx
  CMultitaskingViewElementBase *v16; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v18; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v8 = 0;
  if ( (unsigned int)SHIsSameObject(a2, a3) )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x7B,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v16 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
  v11 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
          (_QWORD *)this + 6,
          v10,
          &v16,
          &v18);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v16, v12);
  if ( v11 < 0 )
  {
    v13 = 126LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  v16 = a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
  v11 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
          (_QWORD *)this + 6,
          v14,
          &v16,
          &v17);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v16, v15);
  if ( v11 < 0 )
  {
    v13 = 129LL;
    goto LABEL_5;
  }
  LOBYTE(v8) = v18 < v17 != *((_BYTE *)this + 16);
  *a4 = v8 + 3;
  return 0LL;
}
