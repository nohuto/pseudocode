/*
 * XREFs of ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z
 * Callers:
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ
 *     ?GetCount@CControlPanelTasks@@QEAAHXZ
 *     ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z
 *     ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z
 *     __security_check_cookie
 *     DSA_Create
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CControlPanelTasks::EnsureLoaded(
        CControlPanelTasks *this,
        struct IShellFolder *a2,
        struct IEnumIDList *a3,
        unsigned int a4)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int AppletTasks; // ebx
  LPVOID v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  int i; // edx
  __int64 v16; // rcx
  HDSA v17; // rax
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+30h] [rbp-48h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 128);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  if ( *(_QWORD *)this )
  {
    AppletTasks = 0;
    goto LABEL_15;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v9, &Shell32_ControlPanel_LoadTasks_Start, v10, 1u, &v19);
  }
  if ( !*((_QWORD *)this + 14) )
  {
    *((_DWORD *)this + 30) = 29;
    v12 = operator new(0x74uLL);
    *((_QWORD *)this + 14) = v12;
    if ( !v12 )
    {
LABEL_11:
      AppletTasks = -2147024882;
      goto LABEL_13;
    }
    for ( i = 0; i < *((_DWORD *)this + 30); *(_DWORD *)(*((_QWORD *)this + 14) + 4 * v16) = 0 )
    {
      v16 = i++;
    }
  }
  if ( !CDSA_Base<CONTROLPANELTASK>::Create((HDSA *)this, 25) )
  {
    goto LABEL_11;
  }
  v17 = DSA_Create(120, 20);
  *((_QWORD *)this + 13) = v17;
  if ( !v17 )
  {
    goto LABEL_11;
  }
  AppletTasks = CControlPanelTasks::_LoadAppletTasks((HDSA *)this, a2, a4, a3);
LABEL_13:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v13, &Shell32_ControlPanel_LoadTasks_Stop, v14, 1u, &v19);
  }
LABEL_15:
  LeaveCriticalSection(v4);
  return AppletTasks;
}
