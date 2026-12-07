/*
 * XREFs of AllocateCvr
 * Callers:
 *     _BeginDeferWindowPos
 *     InternalBeginDeferWindowPos
 * Callees:
 *     <none>
 */

__int64 __fastcall AllocateCvr(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 UserSessionState; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax

  v4 = (unsigned int)a2;
  if ( (int)a2 <= 0 || (unsigned int)a2 > 0xC30C30 )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v7 = 168 * v4;
  v8 = a1 == UserSessionState + 64376
     ? Win32AllocPoolZInit(v7, 2004054869LL)
     : Win32AllocPoolWithQuotaZInit(v7, 2004054869LL);
  if ( !v8 )
  {
    return 0LL;
  }
  *(_DWORD *)(a1 + 24) &= ~4u;
  *(_QWORD *)(a1 + 40) = v8;
  result = 1LL;
  *(_DWORD *)(a1 + 32) = v4;
  *(_DWORD *)(a1 + 28) = 0;
  return result;
}
