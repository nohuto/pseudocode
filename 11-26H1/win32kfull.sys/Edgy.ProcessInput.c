/*
 * XREFs of ?ProcessInput@Edgy@@YAHPEAXPEAPEAX@Z
 * Callers:
 *     EditionEdgyProcessInput
 * Callees:
 *     ?_OnInput@Edgy@@YA?AUtagSTATE_TRANSITION_DATA@1@AEAUtagEDGY_DATA@@PEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall Edgy::ProcessInput(Edgy *this, _QWORD *a2, void **a3)
{
  unsigned int v3; // edi
  __int64 v6; // rbp
  int v7; // ebx
  __int128 *v8; // rax
  bool v9; // zf
  int v10; // ebx
  struct tagTHREADINFO *v11; // rcx
  __int128 v13; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( a2 )
  {
    *a2 = 0LL;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState((_DWORD)this, (_DWORD)a2, a3) + 20312) + 5400LL);
  if ( v6 )
  {
    v7 = *(_DWORD *)(v6 + 16);
    *(_QWORD *)(v6 + 232) = this;
    v8 = (__int128 *)Edgy::_OnInput((__int64)&v13, v6, (__int64)this);
    v9 = v7 == 1;
    v13 = *v8;
    v10 = v13;
    if ( v9 )
    {
      if ( (_DWORD)v13 == 1 )
      {
        return v3;
      }
      if ( a2 )
      {
        *a2 = *((_QWORD *)&v13 + 1);
      }
      v11 = 0LL;
    }
    else
    {
      if ( (_DWORD)v13 != 1 )
      {
        return 1;
      }
      v11 = PtiCurrent();
    }
    *(_QWORD *)(v6 + 288) = v11;
    if ( v10 == 1 )
    {
      return v3;
    }
    return 1;
  }
  return 1LL;
}
