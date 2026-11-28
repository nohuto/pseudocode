/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@V?$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1805797F4
 * Callers:
 *     ?UnregisterFromAllNotifications@CScenarioAndEventTracker@@UEAAJPEAUIScenarioAndEventListener@@@Z @ 0x1805798E0 (-UnregisterFromAllNotifications@CScenarioAndEventTracker@@UEAAJPEAUIScenarioAndEventListener@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A7D0 (-InternalRelease@-$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<CScenarioAndEventListener>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CScenarioAndEventListener>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CScenarioAndEventListener>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CScenarioAndEventListener>>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v5; // r8

  if ( a2 >= a1[1] )
    return 2147650721LL;
  Microsoft::WRL::ComPtr<CScenarioAndEventListener>::InternalRelease((CScenarioAndEventListener **)(*a1 + 8 * a2));
  v5 = a1[1];
  if ( a2 != v5 - 1 )
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v5 - a2) - 8);
  --a1[1];
  return 0LL;
}
