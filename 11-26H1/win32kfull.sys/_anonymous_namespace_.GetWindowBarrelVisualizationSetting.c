/*
 * XREFs of _anonymous_namespace_::GetWindowBarrelVisualizationSetting
 * Callers:
 *     _anonymous_namespace_::ContactVisualizationWorker
 * Callees:
 *     FeedbackGetWindowSetting
 */

__int64 __fastcall anonymous_namespace_::GetWindowBarrelVisualizationSetting(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned int v5; // ebx
  __int64 v6; // rax
  int PointerBarrelVisualization; // eax
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rax
  int v12; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v5 = 1;
  if ( a2
    || (v6 = W32GetUserSessionState(a1, 0, a3),
        (PointerBarrelVisualization = CTouchProcessor::GetPointerBarrelVisualization(
                                        *(_QWORD *)(v6 + 3248),
                                        *(unsigned __int16 *)(a1 + 4))) == 0)
    || (*(_DWORD *)(a1 + 12) & 0x10000) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 24);
    if ( v9 )
    {
      v11 = ValidateHwnd(v9);
      if ( v11 )
      {
        v12 = 1;
        if ( (unsigned int)FeedbackGetWindowSetting(v11, 2, 1LL, &v12) )
        {
          v5 = v12;
        }
      }
    }
    UserSessionState = W32GetUserSessionState(v9, a2, a3);
    CTouchProcessor::SetPointerBarrelVisualization(
      *(_QWORD *)(UserSessionState + 3248),
      *(unsigned __int16 *)(a1 + 4),
      v5);
  }
  else
  {
    LOBYTE(v3) = PointerBarrelVisualization == 1;
    return v3;
  }
  return v5;
}
