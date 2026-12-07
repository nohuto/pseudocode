/*
 * XREFs of ExpSvmDereferenceAsid
 * Callers:
 *     <none>
 * Callees:
 *     ExpAcquireSvmAgentsLock
 *     ExpReleaseSvmAgentsLock
 *     Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline
 *     ObfDereferenceObjectWithTag
 */

void __fastcall ExpSvmDereferenceAsid(unsigned int a1)
{
  __int64 v1; // rbp
  unsigned __int8 v2; // al
  _QWORD *v3; // rdi
  unsigned __int8 v4; // r14
  bool v5; // sf
  void *v6; // rsi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v1 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = ExpAcquireSvmAgentsLock(&LockHandle);
  v3 = qword_140EFF4D0;
  v4 = v2;
  v5 = --*((_QWORD *)qword_140EFF4D0 + 3 * v1 + 1) < 0;
  if ( v5 && (v3[3 * v1 + 1] & 0x7FFFFFFFFFFFFFFFLL) == 0 )
  {
    v6 = (void *)v3[3 * v1];
    if ( (unsigned int)Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline()
      && (_DWORD)v1 == 1 )
    {
      v3[3 * v1] = -1LL;
    }
    else
    {
      v3[3 * v1] = 0LL;
      --dword_140EFF4C8;
    }
    ObfDereferenceObjectWithTag(v6, 'tlfD');
  }
  ExpReleaseSvmAgentsLock(&LockHandle, v4);
}
