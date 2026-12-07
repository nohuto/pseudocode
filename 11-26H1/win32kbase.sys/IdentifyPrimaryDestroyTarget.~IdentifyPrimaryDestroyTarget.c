/*
 * XREFs of ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 * Callers:
 *     ?HMDestroyUnlockedObjectWorkerAtomic@@YAXPEAU_HANDLEENTRY@@@Z
 *     DestroyKF
 *     DestroyUMenuObject
 *     HMDestroyObject
 * Callees:
 *     <none>
 */

void __fastcall IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget(IdentifyPrimaryDestroyTarget *this)
{
  if ( *(_BYTE *)this )
  {
    *(_QWORD *)(W32GetUserSessionState() + 20936) = 0LL;
  }
}
