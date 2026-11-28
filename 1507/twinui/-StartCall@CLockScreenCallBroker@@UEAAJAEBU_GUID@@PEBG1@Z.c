/*
 * XREFs of ?StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z @ 0x18037B960
 * Callers:
 *     ?OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z @ 0x18037B740 (-OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x18037BC90 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 *     Template_jzz @ 0x18037C1F0 (Template_jzz.c)
 */

__int64 __fastcall CLockScreenCallBroker::StartCall(
        CLockScreenCallBroker *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v8; // rcx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000000LL) != 0 )
    Template_jzz(this, &LockScreenCallBroker_StartCall_Start, a2, a3, a4);
  CLockScreenCallBroker::_ResetCallState((char *)this - 16, 3LL);
  *(struct _GUID *)((char *)this + 120) = *a2;
  CLockScreenCallBroker::_ResetCallState((char *)this - 16, 3LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000000LL) != 0 )
    Template_jzz(v8, &LockScreenCallBroker_StartCall_Stop, a2, a3, a4);
  return 2147500037LL;
}
