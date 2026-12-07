/*
 * XREFs of NtUserfnINSTRING
 * Callers:
 *     ?_InBoxString@@YA_JJPEAUtagWND@@I_K_J1KH@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     RtlReadUCharFromUser
 */

__int64 __fastcall NtUserfnINSTRING(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        volatile void *a4,
        __int64 a5,
        char a6,
        int a7)
{
  int v11; // edx
  __int64 v12; // r8
  __int64 v13; // rbx
  unsigned int v14; // ecx
  int v15; // eax
  __int64 UserSessionState; // rax
  __int128 v18; // [rsp+48h] [rbp-30h] BYREF

  v18 = 0LL;
  PtiCurrent();
  if ( a2 == 325 || a2 == 397 )
  {
    a3 &= ~0x2000uLL;
  }
  else if ( a2 != 406 )
  {
    v13 = -1LL;
    goto LABEL_5;
  }
  v13 = -1LL;
LABEL_5:
  if ( a7 )
  {
    if ( a4 )
    {
      RtlReadUCharFromUser(a4);
    }
    *((_QWORD *)&v18 + 1) = a4;
    v14 = 0x80000000;
    DWORD1(v18) |= 0x80000000;
    if ( !a4 )
    {
      *(_QWORD *)&v18 = 0x8000000000000000uLL;
      goto LABEL_19;
    }
    do
    {
      ++v13;
    }
    while ( *((_BYTE *)a4 + v13) );
    LODWORD(v18) = v13;
    v15 = (v13 + 1) | 0x80000000;
  }
  else
  {
    if ( a4 )
    {
      ProbeForRead(a4, 1uLL, 2u);
    }
    *((_QWORD *)&v18 + 1) = a4;
    v14 = 0x7FFFFFFF;
    DWORD1(v18) &= ~0x80000000;
    if ( !a4 )
    {
      *(_QWORD *)&v18 = 0LL;
      goto LABEL_19;
    }
    do
    {
      ++v13;
    }
    while ( *((_WORD *)a4 + v13) );
    LODWORD(v18) = 2 * v13;
    v15 = (2 * v13 + 2) & 0x7FFFFFFF;
  }
  DWORD1(v18) = v15;
LABEL_19:
  UserSessionState = W32GetUserSessionState(v14, v11, v12);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                  + 8LL * ((a6 + 6) & 0x1F)
                                                                                  + 72184))(
           a1,
           a2,
           a3,
           &v18,
           a5);
}
