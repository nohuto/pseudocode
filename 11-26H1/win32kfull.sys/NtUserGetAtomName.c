/*
 * XREFs of NtUserGetAtomName
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     SetLastNtError
 */

__int64 __fastcall NtUserGetAtomName(unsigned __int16 a1, unsigned int *a2)
{
  unsigned int AtomName; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int ULongFromUser; // [rsp+30h] [rbp-28h]
  volatile void *ULong64FromUser; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v10, 1LL);
  ULongFromUser = RtlReadULongFromUser(a2);
  ULong64FromUser = (volatile void *)RtlReadULong64FromUser(a2 + 2);
  ProbeForWrite(ULong64FromUser, HIWORD(ULongFromUser), 2u);
  AtomName = UserGetAtomName(a1, (__int64)ULong64FromUser, HIWORD(ULongFromUser) >> 1);
  UserSessionSwitchLeaveCrit(v6, v5);
  return AtomName;
}
