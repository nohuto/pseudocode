/*
 * XREFs of NtUserfnOPTOUTLPDWORDOPTOUTLPDWORD
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     RtlWriteULongToUser
 *     SetLastNtError
 */

__int64 __fastcall NtUserfnOPTOUTLPDWORDOPTOUTLPDWORD(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        __int64 a5,
        char a6)
{
  unsigned int v8; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int64 v13; // rbx
  int v15; // [rsp+30h] [rbp-28h] BYREF
  int v16[9]; // [rsp+34h] [rbp-24h] BYREF

  v8 = a2;
  v15 = 0;
  v16[0] = 0;
  PsGetCurrentThreadWin32Thread(a1, a2);
  UserSessionState = W32GetUserSessionState(v11, v10);
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, int *, __int64))(UserSessionState
                                                                          + 8LL * ((a6 + 6) & 0x1F)
                                                                          + 72184))(
          a1,
          v8,
          &v15,
          v16,
          a5);
  if ( a3 )
  {
    RtlWriteULongToUser(a3, v15);
  }
  if ( a4 )
  {
    RtlWriteULongToUser(a4, v16[0]);
  }
  return v13;
}
