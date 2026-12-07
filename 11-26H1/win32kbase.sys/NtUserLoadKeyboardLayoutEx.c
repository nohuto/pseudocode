/*
 * XREFs of NtUserLoadKeyboardLayoutEx
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 *     ApiSetEditionGetProcessWindowStation
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     xxxSafeLoadKeyboardLayoutEx
 */

HKL __fastcall NtUserLoadKeyboardLayoutEx(
        void *a1,
        unsigned int a2,
        unsigned int a3,
        volatile void *a4,
        signed __int64 a5,
        unsigned int *a6,
        unsigned int a7,
        unsigned int a8)
{
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *UserSessionState; // rbx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  HKL KeyboardLayout; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  struct tagWINDOWSTATION *ProcessWindowStation; // r15
  unsigned __int64 ULong64FromUser; // r8
  ULONG64 v24; // rcx
  _OWORD *v25; // rcx
  _OWORD *v26; // rax
  __int64 v27; // rdx
  int ULongFromUser; // [rsp+70h] [rbp-6C8h]
  _BYTE Destination[800]; // [rsp+A0h] [rbp-698h] BYREF
  _BYTE v32[800]; // [rsp+3C0h] [rbp-378h] BYREF
  unsigned __int16 v33[12]; // [rsp+6E0h] [rbp-58h] BYREF

  memset(v32, 0, 0x318uLL);
  UserSessionState = (_QWORD *)W32GetUserSessionState(v12, v11);
  v14 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          UserSessionState,
          0,
          0,
          (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v14;
  KeyboardLayout = 0LL;
  if ( v14 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v15, v17);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( (a8 & 0x1F00FC60) != 0 )
  {
    UserSetLastError(1004);
    goto LABEL_21;
  }
  ProcessWindowStation = (struct tagWINDOWSTATION *)ApiSetEditionGetProcessWindowStation(v16);
  ULongFromUser = RtlReadULongFromUser(a6);
  ULong64FromUser = RtlReadULong64FromUser(a6 + 2);
  if ( (ULong64FromUser & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v24 = ULong64FromUser + (unsigned __int16)ULongFromUser + 2LL;
  if ( v24 <= ULong64FromUser || v24 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)ULongFromUser > HIWORD(ULongFromUser) )
  {
    if ( (ULongFromUser & 1) == 0 )
    {
      goto LABEL_19;
    }
    goto LABEL_18;
  }
  if ( (ULongFromUser & 1) != 0 )
  {
LABEL_18:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6510);
LABEL_19:
    ExRaiseAccessViolation();
  }
  if ( (int)RtlStringCchCopyNW(
              (char *)v33,
              9LL,
              (char *)ULong64FromUser,
              (unsigned __int64)(unsigned __int16)ULongFromUser >> 1) >= 0 )
  {
    if ( a4 )
    {
      memset(Destination, 0, 0x318uLL);
      RtlCopyFromUser(Destination, a4, 0x318uLL);
      v25 = v32;
      v26 = Destination;
      v27 = 6LL;
      do
      {
        *v25 = *v26;
        v25[1] = v26[1];
        v25[2] = v26[2];
        v25[3] = v26[3];
        v25[4] = v26[4];
        v25[5] = v26[5];
        v25[6] = v26[6];
        v25 += 8;
        *(v25 - 1) = v26[7];
        v26 += 8;
        --v27;
      }
      while ( v27 );
      *v25 = *v26;
      *((_QWORD *)v25 + 2) = *((_QWORD *)v26 + 2);
    }
    KeyboardLayout = xxxSafeLoadKeyboardLayoutEx(
                       ProcessWindowStation,
                       a1,
                       a5,
                       a2,
                       a3,
                       (struct tagKBDTABLE_MULT_INTERNAL *)v32,
                       v33,
                       a7,
                       a8);
  }
LABEL_21:
  UserSessionSwitchLeaveCritWithNonPaged(v20, v19, v21);
  return KeyboardLayout;
}
