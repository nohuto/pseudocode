/*
 * XREFs of ??_E?$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@UEAAPEAXI@Z @ 0x1800813C0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008A3D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microso.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall WeakReference::CWeakReference<CMultitaskingViewElementBase>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
