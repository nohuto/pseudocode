/*
 * XREFs of SendGestureMessage
 * Callers:
 *     NtUserfnGESTURE
 * Callees:
 *     _FreeGestureInfo
 *     _guard_dispatch_icall
 *     AllocGestureInfo
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall SendGestureMessage(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _QWORD *a7)
{
  const void *v10; // r14
  int v11; // ebx
  unsigned int v12; // edi
  __int64 CurrentProcessWow64Process; // rax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rsi
  unsigned int v19; // ebx
  __int64 UserSessionState; // rax
  __int128 Destination; // [rsp+40h] [rbp-98h] BYREF
  __int128 v22; // [rsp+50h] [rbp-88h]
  __int128 v23; // [rsp+60h] [rbp-78h]
  SIZE_T Length; // [rsp+70h] [rbp-68h]
  __int64 v25; // [rsp+78h] [rbp-60h]
  _OWORD v26[3]; // [rsp+80h] [rbp-58h] BYREF
  SIZE_T v27; // [rsp+B0h] [rbp-28h]

  v10 = 0LL;
  if ( (unsigned __int64)(a1 - 1) > 0xFFFFFFFFFFFFFFFDuLL
    || !a4
    || (unsigned __int64)(a3 - 1) > 0xFFFFFFFE
    || (unsigned int)a3 < 0x38 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  v11 = a3 - 56;
  Destination = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  Length = 0LL;
  RtlCopyFromUser(&Destination, (volatile void *)a4, 0x38uLL);
  v26[0] = Destination;
  v26[1] = v22;
  v26[2] = v23;
  v27 = Length;
  v12 = Length;
  if ( (_DWORD)Length != v11 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  if ( (_DWORD)Length )
  {
    v10 = (const void *)(a4 + 56);
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForRead((volatile void *)(a4 + 56), v12, CurrentProcessWow64Process != 0 ? 1 : 4);
    v25 = a4 + 56;
  }
  if ( (_DWORD)Destination == 56 && HIDWORD(v22) && v12 <= 0x400 )
  {
    v15 = 1;
  }
  else
  {
    UserSetLastError(87);
    v15 = 0;
  }
  if ( !v15 )
  {
    return 0LL;
  }
  v18 = AllocGestureInfo(a1, 0, (__int64)v26, v10);
  if ( !v18 )
  {
    return 0LL;
  }
  v19 = DWORD2(v26[0]);
  UserSessionState = W32GetUserSessionState(v17, v16);
  *a7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64))(UserSessionState
                                                                             + 8LL * (((_BYTE)a6 + 6) & 0x1F)
                                                                             + 72184))(
          a1,
          a2,
          v19,
          v18,
          a5);
  if ( a6 == 683 || a6 == 684 || a6 == 692 )
  {
    FreeGestureInfo(v18);
  }
  return 1LL;
}
