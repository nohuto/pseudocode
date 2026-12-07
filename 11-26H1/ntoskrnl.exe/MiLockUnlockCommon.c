/*
 * XREFs of MiLockUnlockCommon
 * Callers:
 *     NtLockVirtualMemory
 *     NtUnlockVirtualMemory
 * Callees:
 *     MiModeCopyExceptionFilterEx
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall MiLockUnlockCommon(
        ULONG_PTR BugCheckParameter1,
        char **a2,
        __int64 *a3,
        int a4,
        KPROCESSOR_MODE PreviousMode,
        char **a6,
        __int64 *a7,
        PVOID *a8)
{
  char v8; // r14
  char *v12; // rdi
  __int64 v13; // rbx
  __int64 ULong64FromUser; // rax
  __int64 v15; // rax
  __int64 result; // rax
  PVOID Object[9]; // [rsp+40h] [rbp-48h] BYREF

  v8 = a4;
  Object[0] = 0LL;
  if ( (a4 & 0xFFFFFFFC) != 0 || (a4 & 3) == 0 )
  {
    return 3221225485LL;
  }
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)a2);
    RtlWriteULong64ToUser(a2, ULong64FromUser);
    v15 = RtlReadULong64FromUser((__int64)a3);
    RtlWriteULong64ToUser(a3, v15);
    v12 = (char *)RtlReadULong64FromUser((__int64)a2);
  }
  else
  {
    v12 = *a2;
  }
  Object[1] = v12;
  v13 = PreviousMode ? RtlReadULong64FromUser((__int64)a3) : *a3;
  Object[2] = (PVOID)v13;
  if ( !v13 || &v12[v13] <= v12 || (unsigned __int64)&v12[v13] > 0x7FFFFFFF0000LL )
  {
    return 3221225485LL;
  }
  result = ObpReferenceObjectByHandleWithTag(
             BugCheckParameter1,
             8u,
             (__int64)PsProcessType,
             PreviousMode,
             'mVmM',
             Object,
             0LL,
             0LL);
  if ( (int)result >= 0 )
  {
    if ( (v8 & 2) == 0 || SeSinglePrivilegeCheck(SeLockMemoryPrivilege, PreviousMode) )
    {
      *a6 = v12;
      *a7 = v13;
      *a8 = Object[0];
      return 0LL;
    }
    else
    {
      ObfDereferenceObjectWithTag(Object[0], 'mVmM');
      return 3221225569LL;
    }
  }
  return result;
}
