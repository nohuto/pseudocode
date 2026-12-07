/*
 * XREFs of ?GetFromPointerType@@YA?AW4CompositionInputType@@K@Z
 * Callers:
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall GetFromPointerType(int a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  char v5; // di
  char v6; // si
  __int64 UserSessionState; // rax

  v3 = 0;
  v5 = 1;
  if ( a1 != 1 )
  {
    if ( a1 != 2 )
    {
      if ( a1 == 3 )
      {
        v3 = 4;
        goto LABEL_3;
      }
      if ( a1 == 4 )
      {
        goto LABEL_2;
      }
      if ( a1 != 5 )
      {
        goto LABEL_3;
      }
    }
    v3 = 3;
    goto LABEL_3;
  }
LABEL_2:
  v3 = 1;
LABEL_3:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70512),
      4u,
      2u,
      0x18u,
      (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
      a1,
      v3);
  }
  return v3;
}
