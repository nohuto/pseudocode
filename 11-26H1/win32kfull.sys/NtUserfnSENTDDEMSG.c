/*
 * XREFs of NtUserfnSENTDDEMSG
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnSENTDDEMSG(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 UserSessionState; // rax

  PtiCurrent();
  if ( a6 != 692 )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v11, v10, v12);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(UserSessionState + 72392))(
           a1,
           a2 | 0x40000000u,
           a3,
           a4,
           a5);
}
