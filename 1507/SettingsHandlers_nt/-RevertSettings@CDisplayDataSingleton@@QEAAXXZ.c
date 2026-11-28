/*
 * XREFs of ?RevertSettings@CDisplayDataSingleton@@QEAAXXZ @ 0x1800C0F1C
 * Callers:
 *     ?SetProperty@CDisplayDialogLauncher@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C18C0 (-SetProperty@CDisplayDialogLauncher@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectab.c)
 * Callees:
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C4B1C (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?CcdSetDisplayConfig@@YAJIQEBUDISPLAYCONFIG_PATH_INFO@@IPEAUDISPLAYCONFIG_MODE_INFO@@I@Z @ 0x1801F0534 (-CcdSetDisplayConfig@@YAJIQEBUDISPLAYCONFIG_PATH_INFO@@IPEAUDISPLAYCONFIG_MODE_INFO@@I@Z.c)
 */

void __fastcall CDisplayDataSingleton::RevertSettings(CDisplayDataSingleton *this)
{
  LOWORD(qword_180371780) = 0;
  CcdSetDisplayConfig(
    *((_DWORD *)qword_180371708 + 6),
    *((const struct DISPLAYCONFIG_PATH_INFO *const *)qword_180371708 + 5),
    *((_DWORD *)qword_180371708 + 7),
    *((struct DISPLAYCONFIG_MODE_INFO **)qword_180371708 + 6),
    0x82A0u);
  CDisplayDataSingleton::_AsyncLoadData((CDisplayDataSingleton *)&g_DisplayDataSingleton);
  LOBYTE(word_180371748) = 0;
}
