/*
 * XREFs of DPA_InsertPtr @ 0x180537180
 * Callers:
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1801DFF5C (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x1801F7944 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 *     ?v_AddResult@CImmersiveLauncherPathCompleteTask@@MEAAJPEAUIPropertyStoreCache@@@Z @ 0x180280670 (-v_AddResult@CImmersiveLauncherPathCompleteTask@@MEAAJPEAUIPropertyStoreCache@@@Z.c)
 *     ?v_AddResult@CImmersiveLauncherSearchTaskBase@@MEAAJPEAUIPropertyStoreCache@@@Z @ 0x180280740 (-v_AddResult@CImmersiveLauncherSearchTaskBase@@MEAAJPEAUIPropertyStoreCache@@@Z.c)
 *     ?_AddFileTypeToArray@@YAJPEBGPEAV?$CDPACoTaskMem@G@@@Z @ 0x18042CBF0 (-_AddFileTypeToArray@@YAJPEBGPEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?_EnqueueScenarioAction@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@W4SCENARIOACTION@1@@Z @ 0x180579960 (-_EnqueueScenarioAction@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@W4SCENARIOAC.c)
 *     ?Add@CShellItemArray@@QEAAJPEAUIShellItem@@@Z @ 0x18057CA9C (-Add@CShellItemArray@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     DPA_Grow @ 0x1805370E4 (DPA_Grow.c)
 */

int __stdcall DPA_InsertPtr(HDPA hdpa, int i, void *p)
{
  int v4; // edi
  unsigned int v6; // eax
  unsigned int v7; // edx
  int result; // eax

  v4 = i;
  if ( !hdpa || i < 0 )
    return -1;
  v6 = *(_DWORD *)hdpa;
  if ( i > *(_DWORD *)hdpa )
    v4 = *(_DWORD *)hdpa;
  v7 = v6 + 1;
  if ( v6 + 1 < v6 || *((int *)hdpa + 6) < 0 || v7 > *((_DWORD *)hdpa + 6) && !DPA_Grow(hdpa, v7) )
    return -1;
  if ( v4 < *(_DWORD *)hdpa )
    memmove(
      (void *)(*((_QWORD *)hdpa + 1) + 8LL * (v4 + 1)),
      (const void *)(*((_QWORD *)hdpa + 1) + 8LL * v4),
      8LL * (*(_DWORD *)hdpa - v4));
  result = v4;
  *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8LL * v4) = p;
  ++*(_DWORD *)hdpa;
  return result;
}
