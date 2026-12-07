/*
 * XREFs of ?FreeEdgyFrameData@Edgy@@YAXPEAUtagEDGY_DATA@@@Z
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     <none>
 */

void __fastcall Edgy::FreeEdgyFrameData(Edgy *this, struct tagEDGY_DATA *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  _QWORD *v6; // rbx
  _QWORD *v7; // rdi
  _QWORD *v8; // rax
  __int64 UserSessionState; // rax

  v4 = *((_QWORD *)this + 36);
  if ( v4 )
  {
    v6 = (_QWORD *)(v4 + 1272);
    while ( (_QWORD *)*v6 != v6 )
    {
      v7 = (_QWORD *)v6[1];
      if ( (_QWORD *)*v7 != v6 || (v8 = (_QWORD *)v7[1], (_QWORD *)*v8 != v7) )
      {
        __fastfail(3u);
      }
      v6[1] = v8;
      *v8 = v6;
      v7[1] = v7;
      *v7 = v7;
      UserSessionState = W32GetUserSessionState(this, a2, a3, a4);
      CTouchProcessor::UnreferenceUndispatchedFrame(*(_QWORD *)(UserSessionState + 3248), (__int64)v7);
    }
    *((_QWORD *)this + 36) = 0LL;
    *((_DWORD *)this + 4) = 0;
  }
}
