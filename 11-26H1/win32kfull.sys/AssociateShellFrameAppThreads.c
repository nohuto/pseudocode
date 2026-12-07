/*
 * XREFs of AssociateShellFrameAppThreads
 * Callers:
 *     TryDetachShellFrame
 * Callees:
 *     <none>
 */

__int64 __fastcall AssociateShellFrameAppThreads(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  _QWORD *v8; // rbx
  ULONG64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx

  result = Win32AllocPoolZInit(40LL, 2037609301LL);
  v8 = (_QWORD *)result;
  if ( result )
  {
    *(_QWORD *)(result + 16) = a1;
    *(_QWORD *)(result + 24) = a2;
    v9 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    *(_DWORD *)(result + 32) = v9;
    v10 = W32GetUserSessionState(v9, v5, v6, v7) + 20272;
    v11 = *(_QWORD *)v10;
    if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10 )
    {
      __fastfail(3u);
    }
    v8[1] = v10;
    *v8 = v11;
    *(_QWORD *)(v11 + 8) = v8;
    *(_QWORD *)v10 = v8;
    return 1LL;
  }
  return result;
}
