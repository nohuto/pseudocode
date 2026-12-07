/*
 * XREFs of ?TryRestoreFeedback@CPTPProcessor@@AEAAXPEAUDEVICEINFO@@W4FeedbackSuppressionReason@@@Z
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 *     ?ProcessInput@CPTPProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callees:
 *     RIMConfigureDeviceFeedback
 */

void __fastcall CPTPProcessor::TryRestoreFeedback(__int64 a1, __int64 a2, __int64 a3)
{
  bool *v4; // rbx
  __int64 v5; // rdx
  int v6; // edi
  __int64 UserSessionState; // rax
  __int64 v8; // rdx

  v4 = (bool *)(a1 + 2571);
  v5 = *(unsigned int *)(a1 + 2580);
  v6 = a3;
  if ( ((unsigned int)v5 & (unsigned int)a3) != 0 || *v4 )
  {
    *(_DWORD *)(a1 + 2580) = v5 & ~(_DWORD)a3;
    if ( ((unsigned int)v5 & ~(_DWORD)a3) == 0 && (*(_DWORD *)(a2 + 184) & 0x400) != 0 )
    {
      UserSessionState = W32GetUserSessionState(a1, v5, a3);
      if ( (*(_DWORD *)(UserSessionState + 17816) & 2) != 0 )
      {
        v8 = *(unsigned int *)(UserSessionState + 17828);
        if ( (_DWORD)v8 )
        {
          RIMConfigureDeviceFeedback((UNICODE_STRING *)a2, v8);
        }
      }
    }
    *v4 = v6 != 0;
  }
}
