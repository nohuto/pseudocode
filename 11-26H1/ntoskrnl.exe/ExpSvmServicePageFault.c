/*
 * XREFs of ExpSvmServicePageFault
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExIsSupervisorSvmAsid
 *     ExpAcquireSvmAgentsLock
 *     ExpReleaseSvmAgentsLock
 *     Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmAccessFault
 */

__int64 __fastcall ExpSvmServicePageFault(char a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  char IsSupervisorSvmAsid; // bp
  _KPROCESS *Process; // r14
  unsigned __int8 v9; // al
  _KPROCESS *v10; // rsi
  char v11; // r12
  char v12; // bp
  bool v13; // al
  ULONG_PTR v14; // rcx
  unsigned int v15; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-78h] BYREF
  _OWORD v17[3]; // [rsp+38h] [rbp-60h] BYREF

  v3 = a3;
  memset(v17, 0, sizeof(v17));
  memset(&LockHandle, 0, sizeof(LockHandle));
  Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline();
  IsSupervisorSvmAsid = ExIsSupervisorSvmAsid(v3);
  if ( !IsSupervisorSvmAsid && (a1 & 8) != 0 )
  {
    return 3221225477LL;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  v9 = ExpAcquireSvmAgentsLock(&LockHandle);
  v10 = (_KPROCESS *)*((_QWORD *)qword_140EFF4D0 + 3 * v3);
  ExpReleaseSvmAgentsLock(&LockHandle, v9);
  v11 = IsSupervisorSvmAsid == 0;
  v12 = 0;
  if ( (unsigned int)Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline() )
  {
    v13 = (_DWORD)v3 == 1;
  }
  else
  {
    v13 = 0;
  }
  if ( Process != v10 && !v13 )
  {
    KiStackAttachProcess(v10, 0, (__int64)v17);
    v12 = 1;
  }
  v14 = (a1 & 2) != 0LL ? 2 : 0;
  if ( (a1 & 4) != 0 )
  {
    v14 = (a1 & 2) != 0LL ? 18LL : 16LL;
  }
  v15 = MmAccessFault(v14, a2, v11, 0LL);
  if ( v12 )
  {
    KiUnstackDetachProcess((__int64)v17, 0);
  }
  return v15;
}
