/*
 * XREFs of ExpFreeAsid
 * Callers:
 *     ExFreeAsid
 *     ExFreeSvmAsid
 *     ExpAssignPasid
 *     IommupPasidDeviceDelete
 * Callees:
 *     ExpAcquireSvmAgentsLock
 *     ExpReleaseSvmAgentsLock
 *     Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline
 *     ObfDereferenceObjectWithTag
 */

void __fastcall ExpFreeAsid(unsigned int a1, void *a2)
{
  __int64 v2; // rbp
  unsigned __int8 v4; // al
  _QWORD *v5; // rdi
  unsigned __int8 v6; // r14
  int v8; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = ExpAcquireSvmAgentsLock(&LockHandle);
  v5 = qword_140EFF4D0;
  v6 = v4;
  if ( (*((_QWORD *)qword_140EFF4D0 + 3 * v2 + 1))-- == 1LL )
  {
    if ( (unsigned int)Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline()
      && (_DWORD)v2 == 1 )
    {
      v5[3 * v2] = -1LL;
    }
    else
    {
      v5[3 * v2] = 0LL;
      --dword_140EFF4C8;
    }
    v8 = 1;
  }
  else
  {
    v5[3 * v2 + 1] |= 0x8000000000000000uLL;
    v8 = 0;
  }
  ExpReleaseSvmAgentsLock(&LockHandle, v6);
  if ( v8 == 1 )
  {
    if ( a2 )
    {
      ObfDereferenceObjectWithTag(a2, 'tlfD');
    }
  }
}
