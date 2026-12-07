/*
 * XREFs of NtUserGetClipboardAccessToken
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     RtlWriteULong64ToUser
 *     SetLastNtError
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserGetClipboardAccessToken(_QWORD *a1, ACCESS_MASK a2)
{
  BOOL v4; // edi
  struct tagTHREADINFO *v5; // rax
  char v6; // al
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagTHREADINFO *v9; // rax
  void *v10; // rcx
  HANDLE Handle; // [rsp+50h] [rbp-28h] BYREF
  __int64 v13; // [rsp+58h] [rbp-20h] BYREF
  int v14; // [rsp+60h] [rbp-18h]

  v4 = 0;
  Handle = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v13, 1LL);
  if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = PtiCurrent();
    v6 = UIPrivilegeIsolation::MeetsUIPIThreshold(
           (*((_QWORD *)v5 + 57) + 304LL) & -(__int64)(*((_QWORD *)v5 + 57) != 0LL),
           0x2000LL);
  }
  else
  {
    v13 = 0xFFFFFFFF00002000uLL;
    v14 = 0;
    v9 = PtiCurrent();
    v6 = UIPrivilegeIsolation::CheckAccess(*((_QWORD *)v9 + 57) + 304LL, (__int64)&v13, 0LL);
  }
  if ( v6 && (v10 = *(void **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 40LL) + 128LL)) != 0LL )
  {
    v4 = ObOpenObjectByPointer(v10, 0, 0LL, a2, (POBJECT_TYPE)SeTokenObjectType, 1, &Handle) >= 0;
    RtlWriteULong64ToUser(a1, (__int64)Handle);
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v4;
}
