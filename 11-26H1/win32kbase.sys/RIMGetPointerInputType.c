/*
 * XREFs of RIMGetPointerInputType
 * Callers:
 *     ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 *     rimAbIsPointerSuppressedByOtherDeviceContacts
 *     rimAbShouldButtonContactBeSuppressed
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimDoUpdateInputGlobalsWorkItem
 *     rimProcessPointerDeviceButtonContact
 *     RIMUpdatePrimaryAndFinalizePointerFlags
 *     RIMUpdatePrimaryDevice
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMGetPointerInputType(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  char v6; // bl
  char v7; // di
  __int64 UserSessionState; // rax

  v3 = *(unsigned int *)(a1 + 24);
  if ( (_DWORD)v3 == 1 || (unsigned int)(v3 - 2) <= 2 )
  {
    return 2LL;
  }
  if ( (unsigned int)(v3 - 5) <= 1 )
  {
    return 3LL;
  }
  if ( (_DWORD)v3 == 7 )
  {
    return 5LL;
  }
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 3u;
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3, a3);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 20504),
      3u,
      1u,
      0xAu,
      &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids,
      a1);
  }
  return 1LL;
}
