/*
 * XREFs of _anonymous_namespace_::DeferPointerCursorOperation
 * Callers:
 *     _anonymous_namespace_::ContactVisualizationWorker
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

int __fastcall anonymous_namespace_::DeferPointerCursorOperation(__int64 a1, __int64 a2)
{
  int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  __int64 v10; // rdi
  int v11; // eax
  int v12; // edx
  __int64 v13; // rcx
  signed __int64 v14; // rdi
  __int64 v15; // r8
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rbx
  __int64 v19; // r8
  _OWORD v21[5]; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v22; // [rsp+78h] [rbp-90h]
  __int128 v23; // [rsp+88h] [rbp-80h]
  _OWORD v24[7]; // [rsp+A8h] [rbp-60h] BYREF

  v6 = ValidateHwnd(*(_QWORD *)(a1 + 24));
  if ( v6 )
  {
    memset_0(v21, 0, 0x70uLL);
    LODWORD(v21[0]) = 4;
    *(_QWORD *)&v22 = v6;
    v24[1] = v21[1];
    HIDWORD(v22) = 2;
    v24[0] = v21[0];
    v24[3] = v21[3];
    v24[2] = v21[2];
    v24[5] = v22;
    v24[4] = v21[4];
    v24[6] = v23;
    CInputDest::CInputDest((CInputDest *)v21, (const struct tagINPUTDEST *)v24);
    UpdateGlobalCursorOwner((__int64)v21, a1 + 32);
    CInputDest::~CInputDest((__int64)v21);
  }
  v8 = 0LL;
  while ( 1 )
  {
    UserSessionState = W32GetUserSessionState(v5, v4, v7);
    v5 = *(_QWORD *)(UserSessionState + 37488);
    v10 = _InterlockedExchange64((volatile __int64 *)(v5 + 8 * v8 + 48), 0LL);
    if ( v10 )
    {
      break;
    }
    v8 = (unsigned int)(v8 + 1);
    if ( (unsigned int)v8 >= 3 )
    {
      return UserSessionState;
    }
  }
  v11 = *(_DWORD *)(a2 + 8);
  *(_QWORD *)v10 = *(_QWORD *)a2;
  *(_DWORD *)(v10 + 8) = v11;
  v14 = _InterlockedExchange64(*(volatile __int64 **)(W32GetUserSessionState(v5, v4, v7) + 37488), v10);
  if ( v14 )
  {
    v17 = v14 - *(_QWORD *)(W32GetUserSessionState(v13, v12, v15) + 37488) - 8;
    v18 = v17 / 0xC;
    v13 = *(_QWORD *)(W32GetUserSessionState(v17, (v17 * (unsigned __int128)0xAAAAAAAAAAAAAAABuLL) >> 64, v19) + 37488);
    _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 8 * v18 + 48), v14, 0LL);
  }
  v16 = W32GetUserSessionState(v13, v12, v15);
  LODWORD(UserSessionState) = KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(v16 + 37488) + 72LL), 1, 0);
  return UserSessionState;
}
