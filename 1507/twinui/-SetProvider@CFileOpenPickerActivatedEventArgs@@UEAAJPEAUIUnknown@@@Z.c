/*
 * XREFs of ?SetProvider@CFileOpenPickerActivatedEventArgs@@UEAAJPEAUIUnknown@@@Z @ 0x1803DF0F0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::SetProvider(CHostExperienceManager **this, struct IUnknown *a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::operator=(this + 7, (CHostExperienceManager *)a2);
  return 0LL;
}
