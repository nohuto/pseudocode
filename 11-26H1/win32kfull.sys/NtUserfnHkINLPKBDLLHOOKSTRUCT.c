/*
 * XREFs of ?NtUserfnHkINLPKBDLLHOOKSTRUCT@@YA_JK_KPEAUtagKBDLLHOOKSTRUCT@@@Z
 * Callers:
 *     NtUserCallNextHookEx
 * Callees:
 *     ?xxxCallNextHookEx@@YA_JH_K_J@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtUserfnHkINLPKBDLLHOOKSTRUCT(unsigned int a1, __int64 a2, struct tagKBDLLHOOKSTRUCT *a3)
{
  struct tagKBDLLHOOKSTRUCT v4; // [rsp+28h] [rbp-30h] BYREF

  memset(&v4, 0, sizeof(v4));
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (struct tagKBDLLHOOKSTRUCT *)MmUserProbeAddress;
  }
  v4 = *a3;
  return xxxCallNextHookEx(a1, a2, (__int64)&v4);
}
