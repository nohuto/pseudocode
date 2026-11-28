/*
 * XREFs of ??_GObservableObjectArrayEventRegistration@?A0xf66ff79d@@UEAAPEAXI@Z @ 0x1800AEBE0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AE9C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@VNil@Details@WR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF054 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

_DWORD *__fastcall `anonymous namespace'::ObservableObjectArrayEventRegistration::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(a1 + 8);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
