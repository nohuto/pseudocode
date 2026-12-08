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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // [rsp+38h] [rbp+10h] BYREF

  v16 = 0;
  v2 = _HMPheFromObjectWorker(a1);
  v3 = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(v5, v4) + 20928) && (unsigned int)GET_USERCRIT_DISPOSITION() == 2 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20936) )
    {
      if ( v2 != *(_QWORD *)(W32GetUserSessionState(v9, v8) + 20936) )
      {
        UserSessionState = W32GetUserSessionState(v11, v10);
        v3 = 0;
        ++*(_DWORD *)(UserSessionState + 20944);
      }
    }
    else
    {
      v3 = 1;
      v16 = 1;
      *(_QWORD *)(W32GetUserSessionState(v9, v8) + 20936) = v2;
    }
  }
  if ( (unsigned int)HMMarkObjectDestroy(a1) )
  {
    HMAssignmentUnlock(a1 + 24);
    HMFreeObject(a1);
    if ( v3 )
    {
      *(_QWORD *)(W32GetUserSessionState(v15, v14) + 20936) = 0LL;
    }
  }
  else
  {
    IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v16, v13);
  }
}
