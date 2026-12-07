/*
 * XREFs of NtUserfnINSTRINGNULL
 * Callers:
 *     ?_InBoxString@@YA_JJPEAUtagWND@@I_K_J1KH@Z
 * Callees:
 *     _guard_dispatch_icall
 *     RtlReadUCharFromUser
 */

__int64 __fastcall NtUserfnINSTRINGNULL(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, __int64 a5, char a6, int a7)
{
  unsigned int v9; // esi
  int v11; // edx
  unsigned int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rax
  __int64 UserSessionState; // rax
  __int128 v19; // [rsp+40h] [rbp-28h] BYREF

  v9 = a2;
  v19 = 0LL;
  PsGetCurrentThreadWin32Thread(a1, a2);
  if ( a4 )
  {
    if ( a7 )
    {
      RtlReadUCharFromUser(a4);
      *((_QWORD *)&v19 + 1) = a4;
      v12 = 0x80000000;
      DWORD1(v19) |= 0x80000000;
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( *((_BYTE *)a4 + v16) );
      LODWORD(v19) = v16;
      v15 = (v16 + 1) | 0x80000000;
    }
    else
    {
      ProbeForRead(a4, 1uLL, 2u);
      *((_QWORD *)&v19 + 1) = a4;
      v12 = 0x7FFFFFFF;
      DWORD1(v19) &= ~0x80000000;
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( *((_WORD *)a4 + v14) );
      LODWORD(v19) = 2 * v14;
      v15 = (2 * v14 + 2) & 0x7FFFFFFF;
    }
    DWORD1(v19) = v15;
    a4 = &v19;
  }
  UserSessionState = W32GetUserSessionState(v12, v11, v13);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                  + 8LL * ((a6 + 6) & 0x1F)
                                                                                  + 72184))(
           a1,
           v9,
           a3,
           a4,
           a5);
}
