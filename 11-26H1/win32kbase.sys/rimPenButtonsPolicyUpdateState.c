/*
 * XREFs of rimPenButtonsPolicyUpdateState
 * Callers:
 *     rimApplyPointerDevicePolicies
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIsPenPointerDevice
 *     RIMIsPointerDownTransition
 */

__int64 __fastcall rimPenButtonsPolicyUpdateState(__int64 a1, _DWORD *a2, int a3)
{
  __int64 result; // rax

  if ( !(unsigned int)RIMIsPenPointerDevice(a1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1345);
  }
  if ( a3 )
  {
    if ( (a2[632] & 2) != 0 )
    {
      a2[8] = a2[8] & 0xFFFFFFDF | ~(8 * (unsigned __int8)a2[611]) & 0x20;
    }
    else
    {
      a2[8] &= ~0x20u;
    }
  }
  result = RIMIsPointerDownTransition(a2[671], a2[611]);
  if ( (_DWORD)result )
  {
    result = (16 * a2[632]) ^ (a2[8] ^ (16 * a2[632])) & 0xFFFFFFEF;
    a2[8] = result;
  }
  return result;
}
