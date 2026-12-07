/*
 * XREFs of ?ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z
 */

__int64 __fastcall CLockScreenCallBroker::ResetCallState(CLockScreenCallBroker *this, const struct _GUID *a2)
{
  __int64 v2; // r10

  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)((char *)this - 32), a2) )
  {
    CLockScreenCallBroker::_ResetCallState(v2, 3);
  }
  return 0LL;
}
