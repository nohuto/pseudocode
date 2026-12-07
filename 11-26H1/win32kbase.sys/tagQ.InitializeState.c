/*
 * XREFs of ?InitializeState@tagQ@@AEAAXPEBUtagTHREADINFO@@@Z
 * Callers:
 *     ?Alloc@tagQ@@SAPEAU1@PEBUtagTHREADINFO@@@Z
 *     ?Reinitialize@tagQ@@QEAAXPEBUtagTHREADINFO@@@Z
 * Callees:
 *     ?InitUIPIFromThread@tagQ@@AEAAXPEBUtagTHREADINFO@@@Z
 *     ApiSetEditionIsGetKeyStateBlocked
 *     isChildPartition
 *     IsKeyStateCached
 *     LockQCursor
 */

void __fastcall tagQ::InitializeState(tagQ *this, const struct tagTHREADINFO *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int i; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebp
  unsigned __int64 v10; // r14
  __int64 UserSessionState; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // ebp
  __int64 v15; // rax
  _OWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 *v22; // rax

  *((_DWORD *)this + 15) = 2;
  *((_QWORD *)this + 10) = this;
  *((_DWORD *)this + 144) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  tagQ::InitUIPIFromThread(this, a2);
  if ( (unsigned int)ApiSetEditionIsGetKeyStateBlocked(v3) )
  {
    for ( i = 0; i < 256; ++i )
    {
      if ( IsKeyStateCached(i) )
      {
        v9 = i & 3;
        v10 = (unsigned __int64)(unsigned __int8)i >> 2;
        UserSessionState = W32GetUserSessionState(v8, v7);
        v12 = (unsigned int)(2 * v9);
        LOBYTE(v13) = *(_BYTE *)(UserSessionState + v10 + 15344);
        if ( ((unsigned __int8)v13 & (unsigned __int8)(1 << (2 * v9))) != 0 )
        {
          *((_BYTE *)this + v10 + 400) |= 1 << (2 * v9);
        }
        v14 = 2 * v9 + 1;
        v15 = W32GetUserSessionState(v12, v13);
        v8 = v14;
        LOBYTE(v7) = *(_BYTE *)(v15 + v10 + 15344);
        if ( ((unsigned __int8)v7 & (unsigned __int8)(1 << v14)) != 0 )
        {
          *((_BYTE *)this + v10 + 400) |= 1 << v14;
        }
      }
    }
  }
  else
  {
    v16 = (_OWORD *)W32GetUserSessionState(v5, v4);
    *((_OWORD *)this + 25) = v16[959];
    *((_OWORD *)this + 26) = v16[960];
    *((_OWORD *)this + 27) = v16[961];
    *((_OWORD *)this + 28) = v16[962];
  }
  v18 = *(unsigned int *)(W32GetUserSessionState(v8, v7) + 69808);
  if ( (v18 & 1) == 0 )
  {
    *((_DWORD *)this + 138) = -1;
  }
  if ( isChildPartition(v18, v17, v19) )
  {
    v22 = (__int64 *)(W32GetUserSessionState(v21, v20) + 23048);
  }
  else
  {
    v22 = (__int64 *)(W32GetUserSessionState(v21, v20) + 24152);
  }
  LockQCursor((__int64)this, *v22);
}
