/*
 * XREFs of NtUserfnINPGESTURENOTIFYSTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     RtlCopyFromUser
 *     UserSetLastError
 */

__int64 __fastcall NtUserfnINPGESTURENOTIFYSTRUCT(
        __int64 *a1,
        unsigned int a2,
        __int64 a3,
        volatile void *a4,
        __int64 a5,
        int a6)
{
  __int64 v10; // rbx
  int v11; // ecx
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 UserSessionState; // rax
  __int128 Destination; // [rsp+38h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-30h]
  __int128 v20; // [rsp+50h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-18h]

  v20 = 0LL;
  v21 = 0LL;
  PtiCurrent();
  if ( a2 == 284 && a6 != 670 )
  {
    v10 = 0LL;
LABEL_4:
    v11 = 5;
    goto LABEL_5;
  }
  Destination = 0LL;
  v19 = 0LL;
  RtlCopyFromUser(&Destination, a4, 0x18uLL);
  v20 = Destination;
  v21 = v19;
  v10 = 0LL;
  if ( (_DWORD)Destination != 24 || !HIDWORD(v19) )
  {
    v11 = 87;
    goto LABEL_5;
  }
  if ( a2 == 284 )
  {
    v15 = 0LL;
    if ( a1 )
    {
      v15 = *a1;
    }
    if ( *((_QWORD *)&Destination + 1) != v15 )
    {
      goto LABEL_4;
    }
  }
  if ( !DWORD1(Destination) )
  {
    UserSessionState = W32GetUserSessionState(v13, v12, v14);
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                      + 8LL * (((_BYTE)a6 + 6) & 0x1F)
                                                                                      + 72184))(
             a1,
             a2,
             a3,
             &v20,
             a5);
  }
  v11 = 1004;
LABEL_5:
  UserSetLastError(v11);
  return v10;
}
