/*
 * XREFs of ?_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z @ 0x1800CD3C8
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800CB8D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x1800AF230 (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 */

void __fastcall CChangeNotify::_OnDeviceBroadcast(
        CChangeNotify *this,
        unsigned __int64 a2,
        struct _DEV_BROADCAST_HANDLE *a3)
{
  HWND ShellWindow; // rax
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  __int64 v10; // rax
  unsigned int v11; // ebp
  _QWORD *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v18; // [rsp+28h] [rbp-10h]

  ShellWindow = GetShellWindow();
  if ( !IsWindowVisible(ShellWindow) || !a3 || a3->dbch_devicetype != 6 || !a3->dbch_hdevnotify || a2 > 0x8006 )
    return;
  v7 = a2 - 32769;
  if ( !v7 )
    goto LABEL_17;
  v8 = v7 - 1;
  if ( !v8 || (v9 = v8 - 2) == 0 )
  {
LABEL_29:
    v11 = 0;
LABEL_18:
    v18 = 0LL;
    *(_QWORD *)SecuritySet = (char *)this + 64;
    do
    {
      if ( !(unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)SecuritySet) )
        break;
      v12 = v18 ? (_QWORD *)(v18 + 8) : 0LL;
    }
    while ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, HDEVNOTIFY))(*(_QWORD *)*v12 + 64LL))(
              *v12,
              v11,
              a3->dbch_hdevnotify) );
    return;
  }
  if ( v9 != 2 )
    return;
  v10 = *(_QWORD *)&GUID_IO_VOLUME_LOCK.Data1 - *(_QWORD *)&a3->dbch_eventguid.Data1;
  if ( *(_QWORD *)&GUID_IO_VOLUME_LOCK.Data1 == *(_QWORD *)&a3->dbch_eventguid.Data1 )
    v10 = *(_QWORD *)GUID_IO_VOLUME_LOCK.Data4 - *(_QWORD *)a3->dbch_eventguid.Data4;
  if ( !v10 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 10LL, &WPP_b2f41a564b4825092b74c9861dac9503_Traceguids);
LABEL_17:
    v11 = 1;
    goto LABEL_18;
  }
  v13 = *(_QWORD *)&GUID_IO_VOLUME_LOCK_FAILED.Data1 - *(_QWORD *)&a3->dbch_eventguid.Data1;
  if ( *(_QWORD *)&GUID_IO_VOLUME_LOCK_FAILED.Data1 == *(_QWORD *)&a3->dbch_eventguid.Data1 )
    v13 = *(_QWORD *)GUID_IO_VOLUME_LOCK_FAILED.Data4 - *(_QWORD *)a3->dbch_eventguid.Data4;
  if ( !v13 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) == 0 )
      goto LABEL_29;
    v15 = 11LL;
    goto LABEL_28;
  }
  v16 = *(_QWORD *)&GUID_IO_VOLUME_UNLOCK.Data1 - *(_QWORD *)&a3->dbch_eventguid.Data1;
  if ( *(_QWORD *)&GUID_IO_VOLUME_UNLOCK.Data1 == *(_QWORD *)&a3->dbch_eventguid.Data1 )
    v16 = *(_QWORD *)GUID_IO_VOLUME_UNLOCK.Data4 - *(_QWORD *)a3->dbch_eventguid.Data4;
  if ( !v16 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) == 0 )
      goto LABEL_29;
    v15 = 12LL;
LABEL_28:
    WPP_SF_(*(_QWORD *)(v14 + 16), v15, &WPP_b2f41a564b4825092b74c9861dac9503_Traceguids);
    goto LABEL_29;
  }
}
