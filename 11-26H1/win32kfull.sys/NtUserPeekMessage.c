/*
 * XREFs of NtUserPeekMessage
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 *     xxxInternalGetMessage
 */

__int64 __fastcall NtUserPeekMessage(
        _OWORD *a1,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        char a6)
{
  _OWORD *v9; // r12
  __int64 *CurrentThreadWin32Thread; // rax
  int Message; // edi
  __int64 v12; // r13
  __int64 v14; // rdx
  ULONG64 v15; // rcx
  __int128 v16; // xmm1
  __int128 v17; // xmm2
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-88h]
  LARGE_INTEGER v19; // [rsp+50h] [rbp-58h] BYREF
  __int128 v20; // [rsp+58h] [rbp-50h] BYREF
  __int128 v21; // [rsp+68h] [rbp-40h]
  __int128 v22; // [rsp+78h] [rbp-30h]

  v9 = a1;
  if ( (a6 & 1) != 0 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
    Message = 0;
    if ( CurrentThreadWin32Thread )
    {
      v12 = *CurrentThreadWin32Thread;
    }
    else
    {
      v12 = 0LL;
    }
    v19.QuadPart = 0LL;
    if ( KeWaitForSingleObject(*(PVOID *)(v12 + 1664), WrUserRequest, 1, 0, &v19) == STATUS_TIMEOUT )
    {
      return 0LL;
    }
    if ( (a6 & 2) != 0 )
    {
      --*(_QWORD *)(*(_QWORD *)(v12 + 512) + 8LL);
    }
  }
  else
  {
    Message = 0;
  }
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( (a5 & 0xE300FFFC) != 0 )
  {
    UserSetLastError(1004);
  }
  else
  {
    LODWORD(Timeout) = a5;
    Message = xxxInternalGetMessage(&v20, a2, a3, a4, (unsigned __int64)Timeout, 0);
    if ( Message )
    {
      HIDWORD(v20) = 0;
      HIDWORD(v22) = 0;
      v16 = v21;
      v17 = v22;
      v15 = MmUserProbeAddress;
      if ( (unsigned __int64)v9 >= MmUserProbeAddress )
      {
        v9 = (_OWORD *)MmUserProbeAddress;
      }
      *v9 = v20;
      v9[1] = v16;
      v9[2] = v17;
    }
  }
  UserSessionSwitchLeaveCrit(v15, v14);
  return Message;
}
