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
  struct tagMSG v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+90h] [rbp+18h] BYREF

  memset(&v10, 0, sizeof(v10));
  EnterLeaveCritShared::EnterLeaveCritShared(&v12, 1LL);
  ProbeForWrite(a1, 0x30uLL, 1u);
  v10 = *(struct tagMSG *)a1;
  if ( (v10.message & 0xFFFE0000) != 0 )
  {
    UserSetLastError(87);
    UserSessionSwitchLeaveCrit(v9, v8);
    return 0LL;
  }
  else
  {
    v4 = (int)xxxCallMsgFilter(&v10, a2);
    *(struct tagMSG *)a1 = v10;
    UserSessionSwitchLeaveCrit(v6, v5);
    return v4;
  }
}
