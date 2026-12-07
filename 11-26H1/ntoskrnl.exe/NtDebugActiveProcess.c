/*
 * XREFs of NtDebugActiveProcess
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DbgkpPostFakeProcessCreateMessages
 *     DbgkpSetProcessDebugObject
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     PsTestProtectedProcessIncompatibility
 *     VslpEnterIumSecureMode
 */

NTSTATUS NtDebugActiveProcess(HANDLE ProcessHandle, HANDLE DebugObjectHandle)
{
  char PreviousMode; // r14
  NTSTATUS result; // eax
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v6; // rbx
  _KPROCESS *Process; // rsi
  unsigned __int64 Count; // rdi
  NTSTATUS v9; // edi
  _KEVENT *v10; // rsi
  int v11; // eax
  __int16 v12; // ax
  __int16 v13; // ax
  PVOID Object; // [rsp+40h] [rbp-59h] BYREF
  __int64 v15; // [rsp+48h] [rbp-51h] BYREF
  char v16[8]; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp-41h]
  __int64 v18; // [rsp+60h] [rbp-39h]

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v15 = 0LL;
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)ProcessHandle,
             0x800u,
             (__int64)PsProcessType,
             PreviousMode,
             'OgbD',
             &Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v6 = (_EX_RUNDOWN_REF *)Object;
    Process = CurrentThread->ApcState.Process;
    if ( Object == Process || Object == PsInitialSystemProcess )
    {
      v9 = STATUS_ACCESS_DENIED;
    }
    else if ( PsTestProtectedProcessIncompatibility(
                PreviousMode,
                (__int64)CurrentThread->ApcState.Process,
                (__int64)Object) )
    {
      v9 = STATUS_PROCESS_IS_PROTECTED;
    }
    else
    {
      Count = v6[46].Count;
      if ( (Count & 1) == 0
        || (memset_0(v16, 0, 0x68uLL),
            v18 = 1LL,
            v17 = Count & 0xFFFFFFFFFFFFFFFCuLL,
            v9 = VslpEnterIumSecureMode(2u, 12, 0, (__int64)v16),
            v9 >= 0) )
      {
        if ( !Process[1].ReadyTime
          || (v12 = WORD2(Process[3].PerProcessorCycleTimes), v12 != 332) && v12 != 452
          || v6[98].Count && ((v13 = WORD2(v6[221].Ptr), v13 == 332) || v13 == 452) )
        {
          Object = 0LL;
          v9 = ObReferenceObjectByHandle(DebugObjectHandle, 2u, DbgkDebugObjectType, PreviousMode, &Object, 0LL);
          if ( v9 >= 0 )
          {
            v10 = (_KEVENT *)Object;
            if ( ExAcquireRundownProtection_0(v6 + 61) )
            {
              v11 = DbgkpPostFakeProcessCreateMessages((_KPROCESS *)v6, v10, &v15);
              v9 = DbgkpSetProcessDebugObject((ULONG_PTR)v6, v10, v11, v15);
              ExReleaseRundownProtection_0(v6 + 61);
            }
            else
            {
              v9 = STATUS_PROCESS_IS_TERMINATING;
            }
            ObfDereferenceObject(v10);
          }
        }
        else
        {
          v9 = STATUS_NOT_SUPPORTED;
        }
      }
    }
    ObfDereferenceObjectWithTag(v6, 'OgbD');
    return v9;
  }
  return result;
}
