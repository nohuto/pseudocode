/*
 * XREFs of ??1?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BEC28
 * Callers:
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180083FD0 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?SetParent@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800862B0 (-SetParent@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Microsoft::WRL::ComPtr<IMultitaskingViewElement>::~ComPtr<IMultitaskingViewElement>(
        CMultitaskingViewElementBase **a1,
        volatile int *a2)
{
  return Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(a1, a2);
}
