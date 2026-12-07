/*
 * XREFs of ?SuppressFeedback@CPTPProcessor@@AEAAXPEAUDEVICEINFO@@W4FeedbackSuppressionReason@@@Z
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     RIMConfigureDeviceFeedback
 */

__int64 __fastcall CPTPProcessor::SuppressFeedback(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // r9d
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 2580);
  result = a3 | v3;
  *(_DWORD *)(a1 + 2580) = result;
  if ( !v3 && (*(_DWORD *)(a2 + 184) & 0x400) != 0 )
  {
    result = W32GetUserSessionState(a1, a2);
    if ( (*(_DWORD *)(result + 17816) & 2) != 0 )
    {
      if ( *(_DWORD *)(result + 17828) )
      {
        return RIMConfigureDeviceFeedback((UNICODE_STRING *)a2, 0LL);
      }
    }
  }
  return result;
}
