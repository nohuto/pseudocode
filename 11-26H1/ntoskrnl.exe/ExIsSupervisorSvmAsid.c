/*
 * XREFs of ExIsSupervisorSvmAsid
 * Callers:
 *     ExpSvmServicePageFault
 *     IommuHvSetAddressSpace
 *     IommuProcessPageRequestQueue
 *     IvtSetPasidAddressSpace
 * Callees:
 *     ExpAcquireSvmAgentsLock
 *     ExpReleaseSvmAgentsLock
 *     Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall ExIsSupervisorSvmAsid(unsigned int a1)
{
  __int64 v1; // rbx
  unsigned __int8 v2; // al
  char v3; // bl
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1;
  if ( !(unsigned int)Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline() )
  {
    return 0;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = ExpAcquireSvmAgentsLock(&LockHandle);
  if ( (unsigned int)v1 >= (unsigned int)dword_140EFF4C4 )
  {
    v3 = 0;
  }
  else
  {
    v3 = *((_BYTE *)qword_140EFF4D0 + 24 * v1 + 16);
  }
  ExpReleaseSvmAgentsLock(&LockHandle, v2);
  return v3;
}
