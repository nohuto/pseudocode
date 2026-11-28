/*
 * XREFs of ?Create@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAHH@Z @ 0x180579208
 * Callers:
 *     ?_EnqueueScenarioAction@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@W4SCENARIOACTION@1@@Z @ 0x180579960 (-_EnqueueScenarioAction@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@W4SCENARIOAC.c)
 *     ?Add@CShellItemArray@@QEAAJPEAUIShellItem@@@Z @ 0x18057CA9C (-Add@CShellItemArray@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::Create(_QWORD *a1)
{
  HANDLE ProcessHeap; // rbx
  _DWORD *v3; // rax
  unsigned int v4; // edx

  ProcessHeap = GetProcessHeap();
  v3 = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  v4 = 0;
  if ( v3 )
  {
    v3[7] = 8;
    *((_QWORD *)v3 + 2) = ProcessHeap;
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = v3;
  LOBYTE(v4) = v3 != 0LL;
  return v4;
}
