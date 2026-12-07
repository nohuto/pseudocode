/*
 * XREFs of NtUserCallMsgFilter
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     SetLastNtError
 *     UserSetLastError
 *     xxxCallMsgFilter
 */

__int64 __fastcall NtUserCallMsgFilter(__int128 *a1, unsigned int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int128 v10; // [rsp+40h] [rbp-38h] BYREF
  __int128 v11; // [rsp+50h] [rbp-28h]
  __int128 v12; // [rsp+60h] [rbp-18h]
  __int64 v14; // [rsp+90h] [rbp+18h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v14, 1LL);
  ProbeForWrite(a1, 0x30uLL, 1u);
  v10 = *a1;
  v11 = a1[1];
  v12 = a1[2];
  if ( (DWORD2(v10) & 0xFFFE0000) != 0 )
  {
    UserSetLastError(87);
    UserSessionSwitchLeaveCrit(v9, v8);
    return 0LL;
  }
  else
  {
    v4 = (int)xxxCallMsgFilter((__int64)&v10, a2);
    *a1 = v10;
    a1[1] = v11;
    a1[2] = v12;
    UserSessionSwitchLeaveCrit(v6, v5);
    return v4;
  }
}
