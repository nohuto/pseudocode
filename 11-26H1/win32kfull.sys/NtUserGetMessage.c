/*
 * XREFs of NtUserGetMessage
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 *     xxxInternalGetMessage
 */

__int64 __fastcall NtUserGetMessage(_OWORD *a1, unsigned __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v8; // rdx
  int Message; // ebx
  __int128 v10; // xmm1
  __int128 v11; // xmm2
  ULONG64 v12; // rcx
  unsigned __int64 v14; // [rsp+20h] [rbp-58h]
  __int128 v15; // [rsp+40h] [rbp-38h] BYREF
  __int128 v16; // [rsp+50h] [rbp-28h]
  __int128 v17; // [rsp+60h] [rbp-18h]

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( ((a4 | a3) & 0xFFFE0000) != 0 )
  {
    Message = 0;
    UserSetLastError(87);
  }
  else
  {
    LODWORD(v14) = 1;
    Message = xxxInternalGetMessage(&v15, a2, a3, a4, v14, 1);
    HIDWORD(v15) = 0;
    HIDWORD(v17) = 0;
    v10 = v16;
    v11 = v17;
    v12 = MmUserProbeAddress;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      a1 = (_OWORD *)MmUserProbeAddress;
    }
    *a1 = v15;
    a1[1] = v10;
    a1[2] = v11;
  }
  UserSessionSwitchLeaveCrit(v12, v8);
  return Message;
}
