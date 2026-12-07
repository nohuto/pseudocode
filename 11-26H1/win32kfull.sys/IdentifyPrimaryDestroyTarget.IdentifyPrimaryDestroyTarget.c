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
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 UserSessionState; // rax

  *(_BYTE *)this = 0;
  v3 = _HMPheFromObjectWorker((__int64)a2);
  if ( !*(_DWORD *)(W32GetUserSessionState(v5, v4, v6, v7) + 20928)
    && (unsigned int)GET_USERCRIT_DISPOSITION(v9, v8) == 2 )
  {
    v15 = *(_QWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 20936);
    *(_BYTE *)this = v15 == 0;
    if ( v15 )
    {
      if ( v3 != *(_QWORD *)(W32GetUserSessionState(v15, v14, v16, v17) + 20936) )
      {
        UserSessionState = W32GetUserSessionState(v20, v19, v21, v22);
        ++*(_DWORD *)(UserSessionState + 20944);
      }
    }
    else
    {
      *(_QWORD *)(W32GetUserSessionState(0LL, v14, v16, v17) + 20936) = v3;
    }
  }
  return this;
}
