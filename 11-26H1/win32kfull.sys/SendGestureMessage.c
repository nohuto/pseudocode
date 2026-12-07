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
  int v16; // edx
  int v17; // ecx
  __int64 v18; // rsi
  __int64 v19; // r8
  unsigned int v20; // ebx
  __int64 UserSessionState; // rax
  __int128 Destination; // [rsp+40h] [rbp-98h] BYREF
  __int128 v23; // [rsp+50h] [rbp-88h]
  __int128 v24; // [rsp+60h] [rbp-78h]
  SIZE_T Length; // [rsp+70h] [rbp-68h]
  __int64 v26; // [rsp+78h] [rbp-60h]
  _OWORD v27[3]; // [rsp+80h] [rbp-58h] BYREF
  SIZE_T v28; // [rsp+B0h] [rbp-28h]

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
  v23 = 0LL;
  v24 = 0LL;
  Length = 0LL;
  RtlCopyFromUser(&Destination, (volatile void *)a4, 0x38uLL);
  v27[0] = Destination;
  v27[1] = v23;
  v27[2] = v24;
  v28 = Length;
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
    v26 = a4 + 56;
  }
  if ( (_DWORD)Destination == 56 && HIDWORD(v23) && v12 <= 0x400 )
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
  v18 = AllocGestureInfo(a1, 0, (__int64)v27, v10);
  if ( !v18 )
  {
    return 0LL;
  }
  v20 = DWORD2(v27[0]);
  UserSessionState = W32GetUserSessionState(v17, v16, v19);
  *a7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64))(UserSessionState
                                                                             + 8LL * (((_BYTE)a6 + 6) & 0x1F)
                                                                             + 72184))(
          a1,
          a2,
          v20,
          v18,
          a5);
  if ( a6 == 683 || a6 == 684 || a6 == 692 )
  {
    FreeGestureInfo(v18, 1LL);
  }
  return 1LL;
}
