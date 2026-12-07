/*
 * XREFs of NtUserGetTouchValidationStatus
 * Callers:
 *     <none>
 * Callees:
 *     _GetTouchValidationStatus
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetTouchValidationStatus(__int64 a1)
{
  unsigned int TouchValidationStatus; // ebx
  __int64 v3; // rdi
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx

  TouchValidationStatus = 0;
  v3 = 0LL;
  EnterSharedCrit(0LL, 1LL);
  if ( !a1 || (v3 = HMValidateHandleWithDescriptor(a1, 0x13u, 0)) != 0 )
  {
    TouchValidationStatus = GetTouchValidationStatus(v3, v4, v5);
  }
  else
  {
    UserSetLastError(6);
    UserSetLastError(0);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return TouchValidationStatus;
}
