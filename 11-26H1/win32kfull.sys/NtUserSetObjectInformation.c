/*
 * XREFs of NtUserSetObjectInformation
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ProbeAlignment@?$UserModePointer@X@@QEBAX_KK@Z
 *     _SetUserObjectInformation
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetObjectInformation(HANDLE Handle, int a2, volatile void *a3, unsigned int a4)
{
  __int64 v4; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // ebx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  PVOID Object; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v17[24]; // [rsp+48h] [rbp-20h] BYREF
  volatile void *v18; // [rsp+80h] [rbp+18h] BYREF

  v18 = a3;
  v4 = a4;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v17, v8, v9, v10);
  if ( a2 == 7 )
  {
    v11 = 0;
  }
  else
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    UserModePointer<void>::ProbeAlignment(&v18, v4, CurrentProcessWow64Process != 0 ? 1 : 4);
    Object = 0LL;
    if ( ObReferenceObjectByHandle(Handle, 0, 0LL, 1, &Object, 0LL) >= 0 )
    {
      if ( (unsigned int)SetHandleFlag((__int64)Handle, 2LL, 1LL) )
      {
        v11 = SetUserObjectInformation(Handle, a2, a3, v4);
        SetHandleFlag((__int64)Handle, 2LL, 0LL);
      }
      else
      {
        v11 = 0;
        UserSetLastError(8);
      }
    }
    else
    {
      v11 = 0;
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v17);
  UserSessionSwitchLeaveCrit(v14, v13);
  return v11;
}
