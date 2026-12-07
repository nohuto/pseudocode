/*
 * XREFs of ?SnapFurtherFromEdge@WindowArrangement@@YA_NXZ
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     <none>
 */

char __fastcall WindowArrangement::SnapFurtherFromEdge(WindowArrangement *this, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rbx
  __int64 UserSessionState; // rax
  _DWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+2Ch] [rbp-Ch] BYREF

  v7[0] = 0;
  v4 = (char *)v7;
  v7[1] = 1;
  v7[2] = 2;
  while ( v4 != &v8 )
  {
    UserSessionState = W32GetUserSessionState(this, a2, a3, a4);
    this = (WindowArrangement *)*(int *)v4;
    if ( *((_BYTE *)this + *(_QWORD *)(UserSessionState + 64568)) <= 1u )
    {
      return 0;
    }
    v4 += 4;
  }
  return 1;
}
