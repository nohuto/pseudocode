/*
 * XREFs of ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x18038EE3C
 * Callers:
 *     ?Next@CAppletAndTaskEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18038DC90 (-Next@CAppletAndTaskEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z @ 0x18038CBEC (-CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEA.c)
 *     ?GetApplet@CAppletAndTaskEnum@@AEAAPEAVCControlPanelItem@@H@Z @ 0x18038D1AC (-GetApplet@CAppletAndTaskEnum@@AEAAPEAVCControlPanelItem@@H@Z.c)
 *     ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z @ 0x18038D7B0 (-GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z.c)
 *     ?_GetAppletFromTask@CAppletAndTaskEnum@@AEAAPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@@Z @ 0x18038E82C (-_GetAppletFromTask@CAppletAndTaskEnum@@AEAAPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@@Z.c)
 */

__int64 __fastcall CAppletAndTaskEnum::_NextSearchResult(CAppletAndTaskEnum *this, struct _ITEMID_CHILD **a2)
{
  int AppletOrTaskPidl; // edi
  char v4; // bp
  int *v6; // rax
  int v7; // ecx
  int v8; // edx
  _DWORD *ItemPtr; // rax
  int v10; // edx
  const struct CControlPanelItem *Applet; // r14
  const struct CONTROLPANELTASK *ShowableTask; // rsi
  const struct CControlPanelItem *AppletFromTask; // rax

  AppletOrTaskPidl = 0;
  v4 = 0;
  while ( !v4 )
  {
    v6 = (int *)*((_QWORD *)this + 10);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    v8 = *((_DWORD *)this + 12);
    if ( v8 < v7 )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), v8);
      if ( ItemPtr )
      {
        v10 = ItemPtr[1];
        Applet = 0LL;
        ShowableTask = 0LL;
        if ( *(_BYTE *)ItemPtr )
          Applet = CAppletAndTaskEnum::GetApplet(this, v10);
        else
          ShowableTask = CAppletAndTaskEnum::GetShowableTask(this, v10);
        if ( Applet || ShowableTask )
        {
          AppletFromTask = CAppletAndTaskEnum::_GetAppletFromTask(this, ShowableTask);
          AppletOrTaskPidl = CTasksFolder::CreateAppletOrTaskPidl(
                               abs32(*((_DWORD *)this + 12)),
                               1,
                               Applet,
                               ShowableTask,
                               AppletFromTask,
                               a2);
          v4 = 1;
        }
      }
      ++*((_DWORD *)this + 12);
      if ( AppletOrTaskPidl < 0 )
        return (unsigned int)AppletOrTaskPidl;
    }
    else
    {
      AppletOrTaskPidl = 1;
      v4 = 1;
    }
  }
  return (unsigned int)AppletOrTaskPidl;
}
