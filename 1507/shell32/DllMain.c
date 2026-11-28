/*
 * XREFs of DllMain @ 0x180234808
 * Callers:
 *     sub_180156C44 @ 0x180156C44 (sub_180156C44.c)
 * Callees:
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800A73BC (-_ProcessDetach@@YAXH@Z.c)
 *     ATL_DllMain @ 0x1800A7920 (ATL_DllMain.c)
 *     ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x1800A7BDC (-_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z.c)
 *     WppInitUm @ 0x1800AB810 (WppInitUm.c)
 *     WppCleanupUm @ 0x1800ACC04 (WppCleanupUm.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x1800AD198 (WPP_INIT_CONTROL_ARRAY.c)
 *     WPP_INIT_GUID_ARRAY @ 0x180166D5C (WPP_INIT_GUID_ARRAY.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  int v3; // eax
  int v6; // edi

  v3 = 0;
  v6 = 1;
  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      WPP_INIT_CONTROL_ARRAY();
      WPP_INIT_GUID_ARRAY();
      WPP_GLOBAL_Control = &WPP_MAIN_CB;
      WppInitUm();
      DisableThreadLibraryCalls(hinstDLL);
      v6 = _ProcessAttach(hinstDLL);
    }
  }
  else
  {
    LOBYTE(v3) = lpvReserved != 0LL;
    g_bProcessShutdown = v3;
    _ProcessDetach();
    WppCleanupUm();
  }
  ATL_DllMain((struct ATL::_ATL_MODULE *)hinstDLL, (struct ATL::_ATL_OBJMAP_ENTRY *)fdwReason);
  return v6;
}
