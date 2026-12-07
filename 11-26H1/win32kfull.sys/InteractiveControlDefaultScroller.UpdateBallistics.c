/*
 * XREFs of ?UpdateBallistics@InteractiveControlDefaultScroller@@AEAAJXZ
 * Callers:
 *     ?GenerateMessages@InteractiveControlDefaultScroller@@QEAAJPEAUtagINTERACTIVECTRL_INFO@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SetBallisticsLevel@InteractiveControlDefaultScroller@@AEAAXKH@Z
 */

__int64 __fastcall InteractiveControlDefaultScroller::UpdateBallistics(
        InteractiveControlDefaultScroller *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  struct InteractiveControlManager *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r9
  _DWORD *v9; // rsi
  unsigned __int64 v10; // r8
  struct InteractiveControlManager *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  struct InteractiveControlManager *v16; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  unsigned int v19; // ebp
  __int64 v20; // r8
  unsigned int *v21; // rax
  __int64 v22; // r9
  int v23; // eax

  v5 = InteractiveControlManager::Instance((__int64)this, a2, a3, a4);
  v9 = (_DWORD *)((char *)this + 32);
  v10 = *((_QWORD *)this + 1) - *((_QWORD *)this + 5);
  if ( v10 >= *((int *)v5 + 49) )
  {
    v11 = InteractiveControlManager::Instance(v7, v6, v10, v8);
    v16 = InteractiveControlManager::Instance(v13, v12, v14, v15);
    v17 = *((_DWORD *)v11 + 50);
    v18 = 0;
    v19 = (unsigned int)(*v9 * v17) / *((_DWORD *)v16 + 49);
    v21 = (unsigned int *)(W32GetUserSessionState((_DWORD)v16, (unsigned int)(*v9 * v17) % *((_DWORD *)v16 + 49), v20)
                         + 18168);
    while ( v18 != 4 )
    {
      if ( v19 <= *v21 || !*v21 )
      {
        InteractiveControlDefaultScroller::SetBallisticsLevel(this, v18, 0LL, v22);
        break;
      }
      ++v18;
      v21 += 2;
    }
    *((_QWORD *)this + 5) = *((_QWORD *)this + 1);
    *v9 = 0;
  }
  v23 = -*((_DWORD *)this + 15);
  if ( *((int *)this + 15) > 0 )
  {
    v23 = *((_DWORD *)this + 15);
  }
  *v9 += v23;
  return 0LL;
}
