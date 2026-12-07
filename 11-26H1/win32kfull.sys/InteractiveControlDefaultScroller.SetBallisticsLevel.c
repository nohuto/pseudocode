/*
 * XREFs of ?SetBallisticsLevel@InteractiveControlDefaultScroller@@AEAAXKH@Z
 * Callers:
 *     ?Reset@InteractiveControlDefaultScroller@@AEAAXPEAUtagWND@@@Z
 *     ?UpdateBallistics@InteractiveControlDefaultScroller@@AEAAJXZ
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 */

void __fastcall InteractiveControlDefaultScroller::SetBallisticsLevel(
        InteractiveControlDefaultScroller *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  struct InteractiveControlManager *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // ecx

  v4 = 3LL;
  if ( *((_DWORD *)this + 14) != 2 )
  {
    v4 = (unsigned int)a2;
  }
  if ( *((_DWORD *)this + 6) != (_DWORD)v4 || (_DWORD)a3 )
  {
    *((_DWORD *)this + 6) = v4;
    v6 = InteractiveControlManager::Instance((__int64)this, a2, a3, a4);
    v12 = *((unsigned int *)InteractiveControlManager::Instance(v8, v7, v9, v10) + 44);
    if ( *((_DWORD *)v6 + 43) == (_DWORD)v12 )
    {
      v15 = *(_DWORD *)(W32GetUserSessionState(v12, v11, v13) + 8 * v4 + 18172);
    }
    else
    {
      v15 = *((_DWORD *)InteractiveControlManager::Instance(v12, v11, v13, v14) + 43);
    }
    *((_DWORD *)this + 7) = v15;
  }
}
