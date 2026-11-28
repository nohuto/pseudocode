/*
 * XREFs of ?InternalRelease@?$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A7D0
 * Callers:
 *     ?_AddListener@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z @ 0x180129DC4 (-_AddListener@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z.c)
 *     ??1CScenarioAndEventTracker@@UEAA@XZ @ 0x18012A134 (--1CScenarioAndEventTracker@@UEAA@XZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1805797F4 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@$0PPPPPPPO@V-$CT.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIScenarioAndEventListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012A800 (-Release@-$RuntimeClass@U-$InterfaceList@UIScenarioAndEventListener@@U-$InterfaceList@VFtmBase@W.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CScenarioAndEventListener>::InternalRelease(CScenarioAndEventListener **a1)
{
  CScenarioAndEventListener *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IScenarioAndEventListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
  }
  return result;
}
