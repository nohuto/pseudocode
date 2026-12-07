/*
 * XREFs of ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 * Callers:
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAU_HEAD@@@Z
 *     ?HMDestroyUnlockedObjectWorkerAtomic@@YAXPEAU_HANDLEENTRY@@@Z
 *     DestroyKF
 *     DestroyKL
 *     DestroyMonitor
 *     HMDestroyObject
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

void __fastcall IdentifyPrimaryDestroyTarget::Identify(Identify *this, struct _HANDLEENTRY *a2)
{
  __int64 v4; // rcx
  __int64 UserSessionState; // rax

  if ( !*(_DWORD *)(W32GetUserSessionState() + 20928) && (unsigned int)GET_USERCRIT_DISPOSITION() == 2 )
  {
    v4 = *(_QWORD *)(W32GetUserSessionState() + 20936);
    *(_BYTE *)this = v4 == 0;
    if ( v4 )
    {
      if ( a2 != *(struct _HANDLEENTRY **)(W32GetUserSessionState() + 20936) )
      {
        UserSessionState = W32GetUserSessionState();
        ++*(_DWORD *)(UserSessionState + 20944);
      }
    }
    else
    {
      *(_QWORD *)(W32GetUserSessionState() + 20936) = a2;
    }
  }
}
