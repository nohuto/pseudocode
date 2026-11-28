/*
 * XREFs of ?SetFocusToElement@ElementHelpers@@YAXPEAUIMultitaskingViewElement@@@Z @ 0x180397464
 * Callers:
 *     ?KeyDown@CVirtualDesktopBarElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x180398110 (-KeyDown@CVirtualDesktopBarElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z @ 0x1803A7230 (-ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180089C00 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180089C40 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall ElementHelpers::SetFocusToElement(ElementHelpers *this, struct IMultitaskingViewElement *a2)
{
  CMultitaskingViewElementBase *v2; // rbx
  volatile int *v3; // rdx
  __int64 *v4; // rax
  volatile int *v5; // rdx
  volatile int *v6; // rdx
  CMultitaskingViewElementBase *v7; // [rsp+40h] [rbp+20h] BYREF
  CMultitaskingViewElementBase *v8; // [rsp+48h] [rbp+28h] BYREF
  CMultitaskingViewElementBase *v9; // [rsp+50h] [rbp+30h] BYREF

  v2 = this;
  v8 = this;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v8);
  (*(void (__fastcall **)(CMultitaskingViewElementBase *, CMultitaskingViewElementBase **))(*(_QWORD *)v2 + 24LL))(
    v2,
    &v7);
  while ( v7 )
  {
    (*(void (__fastcall **)(CMultitaskingViewElementBase *, CMultitaskingViewElementBase *))(*(_QWORD *)v7 + 280LL))(
      v7,
      v2);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&v8, (volatile int *)&v7);
    v4 = (__int64 *)(*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, CMultitaskingViewElementBase **))(*(_QWORD *)v7 + 24LL))(
                      v7,
                      &v9);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=((__int64 *)&v7, v4);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v9, v5);
    v2 = v8;
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v7, v3);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v8, v6);
}
