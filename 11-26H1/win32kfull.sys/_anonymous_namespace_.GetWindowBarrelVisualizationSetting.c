/*
 * XREFs of _anonymous_namespace_::GetWindowBarrelVisualizationSetting
 * Callers:
 *     _anonymous_namespace_::ContactVisualizationWorker
 * Callees:
 *     FeedbackGetWindowSetting
 */

__int64 __fastcall anonymous_namespace_::GetWindowBarrelVisualizationSetting(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  unsigned int v4; // ebx
  __int64 v5; // rax
  int PointerBarrelVisualization; // eax
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rax
  int v11; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v4 = 1;
  if ( (_DWORD)a2
    || (v5 = W32GetUserSessionState(a1, a2),
        (PointerBarrelVisualization = CTouchProcessor::GetPointerBarrelVisualization(
                                        *(_QWORD *)(v5 + 3248),
                                        *(unsigned __int16 *)(a1 + 4))) == 0)
    || (*(_DWORD *)(a1 + 12) & 0x10000) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 24);
    if ( v8 )
    {
      v10 = ValidateHwnd(v8);
      if ( v10 )
      {
        v11 = 1;
        if ( (unsigned int)FeedbackGetWindowSetting(v10, 2LL, 1, &v11) )
        {
          v4 = v11;
        }
      }
    }
    UserSessionState = W32GetUserSessionState(v8, a2);
    CTouchProcessor::SetPointerBarrelVisualization(
      *(_QWORD *)(UserSessionState + 3248),
      *(unsigned __int16 *)(a1 + 4),
      v4);
  }
  else
  {
    LOBYTE(v2) = PointerBarrelVisualization == 1;
    return v2;
  }
  return v4;
}
