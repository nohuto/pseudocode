/*
 * XREFs of ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAU_HEAD@@@Z
 * Callers:
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     _DestroyMenu
 *     DestroyEventHook
 *     FreeDdeXact
 *     FreeTimer
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

IdentifyPrimaryDestroyTarget *__fastcall IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget(
        IdentifyPrimaryDestroyTarget *this,
        struct _HEAD *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 UserSessionState; // rax

  *(_BYTE *)this = 0;
  v3 = _HMPheFromObjectWorker((__int64)a2);
  if ( !*(_DWORD *)(W32GetUserSessionState(v5, v4) + 20928) && (unsigned int)GET_USERCRIT_DISPOSITION() == 2 )
  {
    v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20936);
    *(_BYTE *)this = v9 == 0;
    if ( v9 )
    {
      if ( v3 != *(_QWORD *)(W32GetUserSessionState(v9, v8) + 20936) )
      {
        UserSessionState = W32GetUserSessionState(v12, v11);
        ++*(_DWORD *)(UserSessionState + 20944);
      }
    }
    else
    {
      *(_QWORD *)(W32GetUserSessionState(0LL, v8) + 20936) = v3;
    }
  }
  return this;
}
