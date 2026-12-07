/*
 * XREFs of EditionHandleRawInputThrottlingTimer
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushThrottledRawMouseInput@@YAXPEAUtagPROCESS_HID_TABLE@@K@Z
 *     RawInputRequestedForMouse
 */

void __fastcall EditionHandleRawInputThrottlingTimer(int a1, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  struct tagPROCESS_HID_TABLE **v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  struct tagPROCESS_HID_TABLE *i; // rbx

  if ( (unsigned int)RawInputRequestedForMouse(a1, a2, a3) )
  {
    v6 = (struct tagPROCESS_HID_TABLE **)(W32GetUserSessionState(v4, v3, v5) + 216);
    for ( i = *v6; i != (struct tagPROCESS_HID_TABLE *)v6; i = *(struct tagPROCESS_HID_TABLE **)i )
    {
      FlushThrottledRawMouseInput(i, (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24, v7, v8);
    }
  }
}
