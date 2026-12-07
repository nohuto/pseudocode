/*
 * XREFs of ?_SetApplicationForegroundPriority@CImmersiveApp@@AEAAXW4APP_FOREGROUND_PRIORITY@1@@Z
 * Callers:
 *     ?HandleActivation@CImmersiveApp@@UEAAJPEAUHWND__@@_N@Z
 *     ?HandleDeactivation@CImmersiveApp@@UEAAJW4ZBID@@@Z
 *     ?HandleNewProcess@CImmersiveApp@@UEAAXPEAX@Z
 *     ?HandleViewAddition@CImmersiveApp@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4WindowAdditionReason@@PEAUITaskWindow@@@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?_SetProcessForegroundPriority@CImmersiveApp@@AEAAXW4APP_FOREGROUND_PRIORITY@1@PEAXKPEAUHWND__@@@Z
 *     ?GetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBAPEAUHWND__@@XZ
 *     ?IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     WPP_SF_lDqd
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveApp::_SetApplicationForegroundPriority(__int64 a1, int a2)
{
  int v4; // ebx
  CApplicationManagerUtility *ApplicationWindow; // rax
  HWND v6; // rdx
  HWND v7; // rbp
  void *v8; // r8
  __int64 v9; // r8
  signed int Error; // esi
  HANDLE v11; // r12
  int v12; // r15d
  __int64 v13; // [rsp+20h] [rbp-58h]
  DWORD dwProcessId; // [rsp+80h] [rbp+8h] BYREF
  void *v15; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  if ( !*(_BYTE *)(a1 + 792) || a2 == *(_DWORD *)(a1 + 796) )
  {
    return;
  }
  ApplicationWindow = (CApplicationManagerUtility *)CImmersiveApp::CImmersiveWindowCollection::GetApplicationWindow((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 288));
  v7 = (HWND)ApplicationWindow;
  if ( !ApplicationWindow )
  {
    v8 = *(void **)(a1 + 800);
    if ( v8 )
    {
      if ( v8 != (void *)-1LL )
      {
        CImmersiveApp::_SetProcessForegroundPriority(a1, a2, v8, 0, 0LL);
      }
    }
    return;
  }
  if ( !CApplicationManagerUtility::IsValidWindow(ApplicationWindow, v6) )
  {
    return;
  }
  dwProcessId = 0;
  if ( GetWindowThreadProcessId(v7, &dwProcessId) )
  {
    v11 = OpenProcess(0x200u, 0, dwProcessId);
    v15 = v11;
    if ( v11 )
    {
      v12 = 0;
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      v12 = Error;
      if ( Error < 0 )
      {
LABEL_16:
        CAutoHandle<void *>::~CAutoHandle<void *>(&v15);
        if ( v12 >= 0 )
        {
          return;
        }
        goto LABEL_17;
      }
    }
    CImmersiveApp::_SetProcessForegroundPriority(a1, a2, v11, dwProcessId, (__int64)v7);
    goto LABEL_16;
  }
  Error = -2147024890;
LABEL_17:
  if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
    && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 2u )
  {
    LOBYTE(v4) = a2 == 0;
    LODWORD(v13) = dwProcessId;
    WPP_SF_lDqd(*(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL), 0x10u, v9, v4, v13, v7, Error);
  }
}
