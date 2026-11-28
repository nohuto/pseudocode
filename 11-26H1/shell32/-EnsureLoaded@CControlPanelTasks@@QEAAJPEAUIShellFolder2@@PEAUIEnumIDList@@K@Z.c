/*
 * XREFs of ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1801B2FA8
 * Callers:
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z @ 0x1801B2F54 (-GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z.c)
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x1803A3670 (-DoWork@CControlPanelDataWorkItem@@UEAAJXZ.c)
 *     ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z @ 0x180400530 (-GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x1804007C4 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 *     ?GetCount@CControlPanelTasks@@QEAAHXZ @ 0x180482670 (-GetCount@CControlPanelTasks@@QEAAHXZ.c)
 * Callees:
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x180195920 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z @ 0x1804822D8 (-Create@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z.c)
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
  _BYTE v19[16]; // [rsp+30h] [rbp-48h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 128);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  if ( *(_QWORD *)this )
  {
    AppletTasks = 0;
    goto LABEL_15;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v9,
      &Shell32_ControlPanel_LoadTasks_Start,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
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
      v16 = i++;
  }
  if ( !(unsigned int)CDSA_Base<CONTROLPANELTASK>::Create(this, 25LL) )
    goto LABEL_11;
  v17 = DSA_Create(120, 20);
  *((_QWORD *)this + 13) = v17;
  if ( !v17 )
    goto LABEL_11;
  AppletTasks = CControlPanelTasks::_LoadAppletTasks(this, a2, a4, a3);
LABEL_13:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v13,
      &Shell32_ControlPanel_LoadTasks_Stop,
      v14,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
LABEL_15:
  LeaveCriticalSection(v4);
  return AppletTasks;
}
