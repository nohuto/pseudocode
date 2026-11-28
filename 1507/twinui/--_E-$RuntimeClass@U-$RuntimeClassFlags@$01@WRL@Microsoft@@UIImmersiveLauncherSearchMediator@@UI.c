/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherSearchMediator@@UIImmersiveLauncherSearchEventSink@@VCWRLObjectWithSite@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18027C900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherSearchMediator,IImmersiveLauncherSearchEventSink,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        __int64 a1,
        volatile int *a2)
{
  char v3; // bl

  *(_DWORD *)(a1 + 36) = -1073741823;
  v3 = (char)a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)(a1 + 24), a2);
  if ( (v3 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
