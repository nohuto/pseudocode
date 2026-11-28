/*
 * XREFs of ?Destroy@CMultitaskingViewControllerBase@@UEAAXXZ @ 0x1800976E0
 * Callers:
 *     ?v_DismissView@CAltTabViewHost@@MEAAXXZ @ 0x18009CBF0 (-v_DismissView@CAltTabViewHost@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMultitaskingViewControllerBase::Destroy(CMultitaskingViewControllerBase *this)
{
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease((char *)this + 32);
}
