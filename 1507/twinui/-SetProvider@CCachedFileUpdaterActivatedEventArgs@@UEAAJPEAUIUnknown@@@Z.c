/*
 * XREFs of ?SetProvider@CCachedFileUpdaterActivatedEventArgs@@UEAAJPEAUIUnknown@@@Z @ 0x1803DF0D0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::SetProvider(
        CHostExperienceManager **this,
        struct IUnknown *a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::operator=(this + 6, (CHostExperienceManager *)a2);
  return 0LL;
}
