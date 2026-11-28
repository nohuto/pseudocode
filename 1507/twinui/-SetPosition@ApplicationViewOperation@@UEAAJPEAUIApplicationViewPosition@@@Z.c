/*
 * XREFs of ?SetPosition@ApplicationViewOperation@@UEAAJPEAUIApplicationViewPosition@@@Z @ 0x1801B8C20
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@@@Z @ 0x180079FFC (--4-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@.c)
 */

__int64 __fastcall ApplicationViewOperation::SetPosition(
        CCommonApplicationViewPosition **this,
        struct IApplicationViewPosition *a2)
{
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=(this + 5, a2);
  return 0LL;
}
