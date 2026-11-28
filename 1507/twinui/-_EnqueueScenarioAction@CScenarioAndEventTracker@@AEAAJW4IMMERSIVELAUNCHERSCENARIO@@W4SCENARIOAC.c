/*
 * XREFs of ?_EnqueueScenarioAction@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@W4SCENARIOACTION@1@@Z @ 0x180579960
 * Callers:
 *     ?TryStopScenario@CScenarioAndEventTracker@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@H@Z @ 0x18012A040 (-TryStopScenario@CScenarioAndEventTracker@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@H@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     DPA_InsertPtr @ 0x180537180 (DPA_InsertPtr.c)
 *     ?Create@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAHH@Z @ 0x180579208 (-Create@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAHH@Z.c)
 */

__int64 __fastcall CScenarioAndEventTracker::_EnqueueScenarioAction(__int64 a1, int a2)
{
  HDPA *v2; // rsi
  unsigned int v3; // ebx
  _DWORD *v5; // rax
  void *v6; // rdi

  v2 = (HDPA *)(a1 + 216);
  v3 = 0;
  if ( (*(_QWORD *)(a1 + 216)
     || (unsigned int)CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::Create((_QWORD *)(a1 + 216)))
    && ((v5 = operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow), (v6 = v5) == 0LL)
      ? (v6 = 0LL)
      : (void *)(*v5 = a2, v5[1] = 1),
        v6) )
  {
    if ( DPA_InsertPtr(*v2, 0, v6) == -1 )
    {
      v3 = -2147024882;
      operator delete(v6);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
