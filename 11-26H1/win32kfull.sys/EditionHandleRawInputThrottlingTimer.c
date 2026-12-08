/*
 * XREFs of EditionHandleRawInputThrottlingTimer
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushThrottledRawMouseInput@@YAXPEAUtagPROCESS_HID_TABLE@@K@Z
 *     RawInputRequestedForMouse
 */

void __fastcall EditionHandleRawInputThrottlingTimer(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct tagPROCESS_HID_TABLE **v4; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  struct tagPROCESS_HID_TABLE *i; // rbx

  if ( (unsigned int)RawInputRequestedForMouse(a1, a2) )
  {
    v4 = (struct tagPROCESS_HID_TABLE **)(W32GetUserSessionState(v3, v2) + 216);
    for ( i = *v4; i != (struct tagPROCESS_HID_TABLE *)v4; i = *(struct tagPROCESS_HID_TABLE **)i )
    {
      FlushThrottledRawMouseInput(i, (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24, v5, v6);
    }
  }
}
