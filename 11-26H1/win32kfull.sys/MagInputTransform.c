/*
 * XREFs of MagInputTransform
 * Callers:
 *     AddMagnificationOutputTransform
 *     ApplyMagInputTransform
 *     EditionMagnificationMousePosition
 *     TransformForInputMagnification
 * Callees:
 *     <none>
 */

__int64 __fastcall MagInputTransform(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v6 = 0LL;
  if ( *(_QWORD *)(UserSessionState + 20312) )
  {
    return *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(0, v4, v5) + 20312) + 224LL);
  }
  return v6;
}
