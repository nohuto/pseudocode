/*
 * XREFs of NtUserfnOUTDWORDINDWORD
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     RtlWriteULongToUser
 */

__int64 __fastcall NtUserfnOUTDWORDINDWORD(__int64 a1, unsigned int a2, _DWORD *a3, __int64 a4, __int64 a5, char a6)
{
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 UserSessionState; // rax
  __int64 v14; // rbx
  int v16[6]; // [rsp+30h] [rbp-18h] BYREF

  v16[0] = 0;
  PtiCurrent();
  UserSessionState = W32GetUserSessionState(v11, v10, v12);
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64, __int64))(UserSessionState
                                                                            + 8LL * ((a6 + 6) & 0x1F)
                                                                            + 72184))(
          a1,
          a2,
          v16,
          a4,
          a5);
  RtlWriteULongToUser(a3, v16[0]);
  return v14;
}
