/*
 * XREFs of ?UnregisterFromAllNotifications@CScenarioAndEventTracker@@UEAAJPEAUIScenarioAndEventListener@@@Z @ 0x1805798E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetListenerIndex@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z @ 0x180129D48 (-_GetListenerIndex@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1805797F4 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@$0PPPPPPPO@V-$CT.c)
 */

__int64 __fastcall CScenarioAndEventTracker::UnregisterFromAllNotifications(
        CScenarioAndEventTracker *this,
        struct IScenarioAndEventListener *a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // rdi
  __int64 v5; // rbx
  unsigned __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  result = CScenarioAndEventTracker::_GetListenerIndex(this, a2, &v6);
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result == -2147023728 )
      return 0LL;
  }
  else
  {
    v4 = v6;
    v5 = *(_QWORD *)(*((_QWORD *)this + 17) + 8 * v6);
    memset_0((void *)(v5 + 40), 0, 0x46uLL);
    *(_WORD *)(v5 + 110) = 0;
    return CTSimpleArray<Microsoft::WRL::ComPtr<CScenarioAndEventListener>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CScenarioAndEventListener>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CScenarioAndEventListener>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CScenarioAndEventListener>>>::RemoveAt(
             (_QWORD *)this + 17,
             v4);
  }
  return result;
}
