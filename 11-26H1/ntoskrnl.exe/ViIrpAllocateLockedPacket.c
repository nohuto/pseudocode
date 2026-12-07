/*
 * XREFs of ViIrpAllocateLockedPacket
 * Callers:
 *     VfIoAllocateIrp1
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoInitializeIrp
 *     ObfReferenceObjectWithTag
 *     PsChargeProcessNonPagedPoolQuota
 *     PsReturnProcessNonPagedPoolQuota
 *     VfHandlePoolAlloc
 *     VfPacketCreateAndLock
 */

_DWORD *__fastcall ViIrpAllocateLockedPacket(CCHAR a1, int a2, __int64 a3)
{
  _DWORD *v4; // rbx
  USHORT v6; // r9
  USHORT v7; // r15
  IRP *Pool2; // rax
  IRP *v9; // rdi
  unsigned int v10; // ebp
  _KPROCESS *Process; // rsi
  _DWORD *v12; // rax

  v4 = 0LL;
  v6 = 72 * a1 + 208;
  v7 = v6;
  if ( (VfRuleClasses & 1) != 0 )
  {
    Pool2 = (IRP *)VfHandlePoolAlloc(
                     NonPagedPool,
                     576LL,
                     v6,
                     0x2B707249u,
                     LowPoolPriority,
                     &VfExtendedParameters,
                     1u,
                     a3);
  }
  else
  {
    Pool2 = (IRP *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, '+prI');
  }
  v9 = Pool2;
  if ( Pool2 )
  {
    if ( a2 )
    {
      v10 = 4096;
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( (int)PsChargeProcessNonPagedPoolQuota((__int64)Process, 0x1000uLL) < 0 )
      {
        ExFreePoolWithTag(v9, 0);
        return v4;
      }
    }
    else
    {
      v10 = 0;
      Process = 0LL;
    }
    IoInitializeIrp(v9, v7, a1);
    v12 = VfPacketCreateAndLock((unsigned __int64)v9);
    v4 = v12;
    if ( v12 )
    {
      v12[14] |= 0x200008u;
      _InterlockedIncrement(v12 + 5);
      ++v12[6];
      v9->Flags |= 0x40000000u;
      if ( a2 )
      {
        v9->AllocationFlags |= 1u;
        v12[21] = v10;
        *((_QWORD *)v12 + 11) = Process;
        ObfReferenceObjectWithTag(Process, 'IfrV');
      }
    }
    else
    {
      ExFreePoolWithTag(v9, 0);
      if ( a2 )
      {
        PsReturnProcessNonPagedPoolQuota((ULONG_PTR)Process, v10);
      }
    }
  }
  return v4;
}
