/*
 * XREFs of ?RemoveVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1804ED400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1801BEF4C (--$FindEx@VComPtrCompareHelper@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewGridElement@@@.c)
 */

__int64 __fastcall CVirtualDesktopCollection::RemoveVirtualDesktop(
        CVirtualDesktopCollection *this,
        struct IVirtualDesktop *a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  _QWORD *v6; // rdi
  __int64 v7; // rdx
  volatile int *v8; // rdx
  unsigned __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CMultitaskingViewElementBase *v13; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  if ( *((_QWORD *)this + 7) == 1LL )
  {
    v3 = -2147019873;
    v4 = 74LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v13 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v13);
  v6 = (_QWORD *)((char *)this + 48);
  v3 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
         (_QWORD *)this + 6,
         v7,
         &v13,
         &v14);
  if ( v3 >= 0 )
  {
    v9 = v14;
    if ( v14 < *((_QWORD *)this + 7) )
    {
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)(*v6 + 8 * v14), v8);
      v10 = *((_QWORD *)this + 7);
      if ( v9 != v10 - 1 )
        memmove((void *)(*v6 + 8 * v9), (const void *)(*v6 + 8 * v9 + 8), 8 * (v10 - v9) - 8);
      --*((_QWORD *)this + 7);
      v3 = 0;
    }
    else
    {
      v3 = -2147316575;
    }
  }
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v13, v8);
  if ( v3 < 0 )
  {
    v4 = 75LL;
    goto LABEL_3;
  }
  v11 = *((_QWORD *)this + 4);
  if ( v11 )
    (*(void (__fastcall **)(_QWORD, CVirtualDesktopCollection *))(*(_QWORD *)v11 + 24LL))(*((_QWORD *)this + 4), this);
  return 0LL;
}
