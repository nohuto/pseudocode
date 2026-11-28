/*
 * XREFs of ?InternalRelease@?$ComPtr@UIWcmListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BBCC0
 * Callers:
 *     ?Stop@WcmClient@Environment@SystemSettings@@UEAAXXZ @ 0x180026480 (-Stop@WcmClient@Environment@SystemSettings@@UEAAXXZ.c)
 *     ??_EWcmClient@Environment@SystemSettings@@UEAAPEAXI@Z @ 0x1800264F0 (--_EWcmClient@Environment@SystemSettings@@UEAAPEAXI@Z.c)
 *     ?Start@WcmClient@Environment@SystemSettings@@UEAAJPEAVNetworkAdapterObserver@23@@Z @ 0x1800A1A40 (-Start@WcmClient@Environment@SystemSettings@@UEAAJPEAVNetworkAdapterObserver@23@@Z.c)
 *     ??1?$ComPtr@UIWcmListener@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E8704 (--1-$ComPtr@UIWcmListener@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWcmListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009F0D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWcmListener@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IWcmListener>::InternalRelease(CWcmListener **a1, volatile int *a2)
{
  CWcmListener *v2; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v4)(CWcmListener *, volatile int *); // rdi

  v2 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(CWcmListener *, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWcmListener,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWcmListener,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return ((__int64 (__fastcall *)(CWcmListener *))v4)(v2);
  }
  return result;
}
