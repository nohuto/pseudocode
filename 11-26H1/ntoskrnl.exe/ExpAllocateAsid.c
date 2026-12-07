/*
 * XREFs of ExpAllocateAsid
 * Callers:
 *     ExpShareAddressSpaceWithDevice
 *     IommuPasidDeviceCreate
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpAcquireSvmAgentsLock
 *     ExpAllocateReservedAsids
 *     ExpReleaseSvmAgentsLock
 *     Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 */

__int64 __fastcall ExpAllocateAsid(char a1, __int64 a2)
{
  unsigned int v4; // edi
  char *Pool2; // rsi
  unsigned __int8 v6; // r14
  PVOID v7; // rbp
  unsigned int v8; // ebx
  char v9; // si
  int v10; // edi
  char *v11; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
LABEL_17:
  v6 = ExpAcquireSvmAgentsLock(&LockHandle);
  while ( 1 )
  {
    v8 = dword_140EFF4C4;
    if ( (_DWORD)dword_140EFF4C4 != dword_140EFF4C8 )
    {
      break;
    }
    if ( (_DWORD)dword_140EFF4C4 == ExpSvmAgents )
    {
      ExpReleaseSvmAgentsLock(&LockHandle, v6);
      return 0LL;
    }
    ExpReleaseSvmAgentsLock(&LockHandle, v6);
    v4 = v8 + 64;
    if ( v8 + 64 >= v8 )
    {
      if ( v4 > ExpSvmAgents )
      {
        v4 = ExpSvmAgents;
      }
    }
    else
    {
      v4 = ExpSvmAgents;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * v4, 'sAxE');
    if ( !Pool2 )
    {
      return 0LL;
    }
    v6 = ExpAcquireSvmAgentsLock(&LockHandle);
    if ( v8 != (_DWORD)dword_140EFF4C4 )
    {
      v7 = Pool2;
LABEL_16:
      ExpReleaseSvmAgentsLock(&LockHandle, v6);
      ExFreePoolWithTag(v7, 0);
      goto LABEL_17;
    }
    v7 = qword_140EFF4D0;
    if ( qword_140EFF4D0 )
    {
      memmove(Pool2, qword_140EFF4D0, 24LL * v8);
    }
    memset_0(&Pool2[24 * v8], 0, 24LL * (v4 - v8));
    Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline();
    if ( !qword_140EFF4D0 )
    {
      ExpAllocateReservedAsids(Pool2);
    }
    qword_140EFF4D0 = Pool2;
    LODWORD(dword_140EFF4C4) = v4;
    if ( v7 )
    {
      goto LABEL_16;
    }
  }
  if ( a1 && (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
  {
    v9 = 1;
    if ( (unsigned int)Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline() )
    {
      v10 = 1;
      v11 = (char *)qword_140EFF4D0 + 24;
    }
    else
    {
      v10 = -1;
      v11 = (char *)qword_140EFF4D0 + 0x17FFFFFFE8LL;
    }
  }
  else
  {
    v9 = 0;
    v11 = (char *)qword_140EFF4D0;
    v10 = 0;
    if ( (_DWORD)dword_140EFF4C4 )
    {
      while ( *(_QWORD *)v11 )
      {
        v11 += 24;
        if ( ++v10 >= (unsigned int)dword_140EFF4C4 )
        {
          goto LABEL_31;
        }
      }
      Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline();
    }
  }
LABEL_31:
  *((_QWORD *)v11 + 1) = 1LL;
  v11[16] = a1;
  if ( !a2 )
  {
    a2 = -2LL;
  }
  *(_QWORD *)v11 = a2;
  if ( !v9 )
  {
    ++dword_140EFF4C8;
  }
  ExpReleaseSvmAgentsLock(&LockHandle, v6);
  return (unsigned int)(v10 + 1);
}
