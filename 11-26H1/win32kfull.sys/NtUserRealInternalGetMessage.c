/*
 * XREFs of NtUserRealInternalGetMessage
 * Callers:
 *     <none>
 * Callees:
 *     SetLastNtError
 *     UserSetLastError
 *     xxxRealInternalGetMessage
 */

__int64 __fastcall NtUserRealInternalGetMessage(
        _OWORD *a1,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  int Message; // ebx
  __int128 v14; // xmm1
  __int128 v15; // xmm2
  ULONG64 v16; // rcx
  unsigned __int64 v18; // [rsp+20h] [rbp-58h]
  __int64 v19[2]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v20; // [rsp+50h] [rbp-28h]
  __int128 v21; // [rsp+60h] [rbp-18h]

  *(_OWORD *)v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( (a5 & 0xE300FFFC) != 0 )
  {
    UserSetLastError(1004);
    Message = 0;
  }
  else
  {
    PsGetCurrentThreadWin32Thread(v11, v10);
    LODWORD(v18) = a5;
    Message = xxxRealInternalGetMessage((__int64)v19, a2, a3, a4, v18, a6);
    HIDWORD(v19[1]) = 0;
    HIDWORD(v21) = 0;
    v14 = v20;
    v15 = v21;
    v16 = MmUserProbeAddress;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      a1 = (_OWORD *)MmUserProbeAddress;
    }
    *a1 = *(_OWORD *)v19;
    a1[1] = v14;
    a1[2] = v15;
  }
  UserSessionSwitchLeaveCrit(v16, v12);
  return Message;
}
