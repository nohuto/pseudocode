/*
 * XREFs of NtUserfnINCNTOUTSTRINGNULL
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     UserSetLastError
 */

__int64 __fastcall NtUserfnINCNTOUTSTRINGNULL(
        __int64 a1,
        unsigned int a2,
        SIZE_T a3,
        _WORD *a4,
        __int64 a5,
        char a6,
        int a7)
{
  int v11; // ecx
  __int64 v12; // rbx
  SIZE_T v13; // rdx
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 UserSessionState; // rax
  int v19; // [rsp+40h] [rbp-18h] BYREF
  int v20; // [rsp+44h] [rbp-14h]
  _WORD *v21; // [rsp+48h] [rbp-10h]

  PtiCurrent();
  v11 = (a7 << 31) ^ (a3 ^ (a7 << 31)) & 0x7FFFFFFF;
  v20 = v11;
  v12 = 0LL;
  if ( !a7 )
  {
    v11 ^= (v11 ^ (2 * v11)) & 0x7FFFFFFF;
    v20 = v11;
  }
  if ( (v11 & 0x7FFFFFFFu) < 2 || (v13 = v11 & 0x7FFFFFFF, v13 < a3) )
  {
    UserSetLastError(87);
  }
  else
  {
    v19 = 0;
    v21 = a4;
    ProbeForWrite(a4, v13, (v11 >> 31) + 2);
    *a4 = 0;
    UserSessionState = W32GetUserSessionState(v15, v14, v16);
    return (*(__int64 (__fastcall **)(__int64, _QWORD, SIZE_T, int *, __int64))(UserSessionState
                                                                              + 8LL * ((a6 + 6) & 0x1F)
                                                                              + 72184))(
             a1,
             a2,
             a3,
             &v19,
             a5);
  }
  return v12;
}
