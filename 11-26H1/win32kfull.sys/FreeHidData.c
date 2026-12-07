/*
 * XREFs of FreeHidData
 * Callers:
 *     ?DeleteHidDataIfAlreadyHandledByGRIB@@YA_NPEAUtagTHREADINFO@@_J@Z
 *     ?FreePreviouslyReturnedHidData@@YAXPEAUtagTHREADINFO@@@Z
 *     ?PostHidInput@@YAHPEAUDEVICEINFO@@PEAXKPEAUtagWND@@_K@Z
 *     ?PostRawKeyboardInputToForeground@@YAHPEAU_RAW_INPUT_FOREGROUND_TARGET@@KPEAXPEAU_KEYBOARD_INPUT_DATA@@IG@Z
 *     ?PostRawKeyboardInputToSinks@@YAXKPEAXPEAU_KEYBOARD_INPUT_DATA@@IGH@Z
 *     ?PostRawMouseInputToBackgroundListener@@YAXPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     EditionPostRawMouseInputMessage
 * Callees:
 *     ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

void __fastcall FreeHidData(__int64 a1)
{
  __int64 v2; // rsi
  char v3; // bl
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 UserSessionState; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  char v30; // [rsp+38h] [rbp+10h] BYREF

  v30 = 0;
  v2 = _HMPheFromObjectWorker(a1);
  v3 = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(v5, v4, v6, v7) + 20928)
    && (unsigned int)GET_USERCRIT_DISPOSITION(v9, v8) == 2 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 20936) )
    {
      if ( v2 != *(_QWORD *)(W32GetUserSessionState(v15, v14, v16, v17) + 20936) )
      {
        UserSessionState = W32GetUserSessionState(v19, v18, v20, v21);
        v3 = 0;
        ++*(_DWORD *)(UserSessionState + 20944);
      }
    }
    else
    {
      v3 = 1;
      v30 = 1;
      *(_QWORD *)(W32GetUserSessionState(v15, v14, v16, v17) + 20936) = v2;
    }
  }
  if ( (unsigned int)HMMarkObjectDestroy(a1) )
  {
    HMAssignmentUnlock(a1 + 24);
    HMFreeObject(a1);
    if ( v3 )
    {
      *(_QWORD *)(W32GetUserSessionState(v27, v26, v28, v29) + 20936) = 0LL;
    }
  }
  else
  {
    IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v30, v23, v24, v25);
  }
}
