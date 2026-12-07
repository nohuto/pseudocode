/*
 * XREFs of NtUserGetDisplayAutoRotationPreferences
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

BOOL NtUserGetDisplayAutoRotationPreferences(ORIENTATION_PREFERENCE *pOrientation)
{
  ORIENTATION_PREFERENCE v2; // esi
  int ULongFromUser; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v7, 1LL);
  v2 = *(_DWORD *)(*((_QWORD *)PtiCurrent() + 57) + 896LL);
  ULongFromUser = RtlReadULongFromUser((unsigned int *)pOrientation);
  RtlWriteULongToUser(pOrientation, ULongFromUser);
  *pOrientation = v2;
  UserSessionSwitchLeaveCrit(v5, v4);
  return 1;
}
