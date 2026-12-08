/*
 * XREFs of ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 * Callers:
 *     _DestroyMenu
 *     FreeDdeXact
 *     FreeHidData
 *     FreeTimer
 * Callees:
 *     <none>
 */

void __fastcall IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget(
        IdentifyPrimaryDestroyTarget *this,
        __int64 a2)
{
  if ( *(_BYTE *)this )
  {
    *(_QWORD *)(W32GetUserSessionState(this, a2) + 20936) = 0LL;
  }
}
