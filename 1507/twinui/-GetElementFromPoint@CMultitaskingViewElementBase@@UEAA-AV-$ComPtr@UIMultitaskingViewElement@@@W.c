/*
 * XREFs of ?GetElementFromPoint@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x180393930
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180089C00 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x1803942B4 (-_HitTestChildren@CMultitaskingViewElementBase@@IEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@.c)
 */

__int64 *__fastcall CMultitaskingViewElementBase::GetElementFromPoint(
        CMultitaskingViewElementBase *a1,
        __int64 *a2,
        CMultitaskingViewElementBase **a3)
{
  volatile int *v6; // rdx
  CMultitaskingViewElementBase *v7; // rbx
  _DWORD *v8; // rax
  int v9; // ecx
  __int64 *v10; // rax
  volatile int *v11; // rdx
  volatile int *v12; // rdx
  CMultitaskingViewElementBase *v14; // [rsp+50h] [rbp+30h] BYREF
  CMultitaskingViewElementBase *v15; // [rsp+58h] [rbp+38h] BYREF
  CMultitaskingViewElementBase *v16; // [rsp+68h] [rbp+48h] BYREF

  *a2 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(CMultitaskingViewElementBase *, CMultitaskingViewElementBase **))(*(_QWORD *)a1 + 112LL))(
         a1,
         a3) )
  {
    CMultitaskingViewElementBase::_HitTestChildren(a1, &v15, a3);
    v7 = v15;
    if ( v15 )
    {
      v8 = (_DWORD *)(*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, CMultitaskingViewElementBase **))(*(_QWORD *)a1 + 120LL))(
                       a1,
                       &v16);
      v14 = *a3;
      v9 = v8[1];
      LODWORD(v8) = *v8;
      HIDWORD(v14) += v9;
      LODWORD(v14) = (_DWORD)v8 + (_DWORD)v14;
      v10 = (__int64 *)(*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, CMultitaskingViewElementBase **, CMultitaskingViewElementBase **))(*(_QWORD *)v7 + 128LL))(
                         v7,
                         &v16,
                         &v14);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(a2, v10);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v16, v11);
    }
    if ( !*a2 )
    {
      v14 = a1;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v14);
      v14 = (CMultitaskingViewElementBase *)*a2;
      *a2 = (__int64)a1;
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v14, v12);
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v15, v6);
  }
  return a2;
}
