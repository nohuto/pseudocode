/*
 * XREFs of UnreferenceUndispatchedFrameList
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

struct tagTHREADINFO *UnreferenceUndispatchedFrameList()
{
  struct tagTHREADINFO *result; // rax
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  _QWORD *v4; // rbx
  _QWORD *v5; // rdi
  _QWORD *v6; // rax
  __int64 UserSessionState; // rax

  result = PtiCurrent();
  v4 = (_QWORD *)((char *)result + 1272);
  while ( (_QWORD *)*v4 != v4 )
  {
    v5 = (_QWORD *)v4[1];
    if ( (_QWORD *)*v5 != v4 || (v6 = (_QWORD *)v5[1], (_QWORD *)*v6 != v5) )
    {
      __fastfail(3u);
    }
    v4[1] = v6;
    *v6 = v4;
    v5[1] = v5;
    *v5 = v5;
    UserSessionState = W32GetUserSessionState(v2, v1, v3);
    result = (struct tagTHREADINFO *)CTouchProcessor::UnreferenceUndispatchedFrame(
                                       *(_QWORD *)(UserSessionState + 3248),
                                       (__int64)v5);
  }
  return result;
}
