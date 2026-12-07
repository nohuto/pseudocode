/*
 * XREFs of VslpIumPhase0Initialize
 * Callers:
 *     HvlPhase1Initialize
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     HvlQueryVsmConnection
 *     KeQueryKvaShadowInformation
 *     memset_0
 *     MmGetPhysicalAddress
 *     MmSetPageProtection
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslpIumPhase0Initialize(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rax
  char *v4; // rcx
  unsigned int v5; // ecx
  _KIDTENTRY64 *IdtBase; // rbx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // [rsp+30h] [rbp-59h] BYREF
  int Destination; // [rsp+34h] [rbp-55h] BYREF
  int v12; // [rsp+38h] [rbp-51h] BYREF
  int v13; // [rsp+3Ch] [rbp-4Dh] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-49h] BYREF
  int v15; // [rsp+48h] [rbp-41h]
  int v16; // [rsp+4Ch] [rbp-3Dh]
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+50h] [rbp-39h]
  char v18; // [rsp+58h] [rbp-31h]
  int v19; // [rsp+5Ch] [rbp-2Dh]
  int v20; // [rsp+60h] [rbp-29h]
  int v21; // [rsp+64h] [rbp-25h]
  char v22; // [rsp+68h] [rbp-21h]
  char v23; // [rsp+69h] [rbp-20h]
  char v24; // [rsp+6Ah] [rbp-1Fh]
  __int64 v25; // [rsp+70h] [rbp-19h]
  ULONG_PTR v26; // [rsp+78h] [rbp-11h]
  _BYTE v27[8]; // [rsp+80h] [rbp-9h] BYREF
  PHYSICAL_ADDRESS v28; // [rsp+88h] [rbp-1h]
  _BYTE v29[8]; // [rsp+90h] [rbp+7h] BYREF
  PHYSICAL_ADDRESS v30; // [rsp+98h] [rbp+Fh]

  v13 = 0;
  Destination = 0;
  v10 = 0;
  v12 = 0;
  memset_0(v14, 0, 0x68uLL);
  result = *(_QWORD *)(a1 + 240);
  if ( (*(_DWORD *)(result + 132) & 0x200) != 0 )
  {
    if ( !HvlQueryVsmConnection(0LL) )
    {
      KeBugCheckEx(0x6Fu, 0xFFFFFFFFC0000001uLL, 0LL, 0LL, 0LL);
    }
    VslpSecureKernelPeriodicTickWorkItem.Parameter = 0LL;
    VslpSecureKernelPeriodicTickWorkItem.WorkerRoutine = (void (__fastcall *)(void *))VslpSecureKernelPeriodicTick;
    VslpSecureKernelPeriodicTickWorkItem.List.Flink = 0LL;
    memset_0(v14, 0, 0x68uLL);
    v15 = 167772178;
    PhysicalAddress = MmGetPhysicalAddress(&SharedUserData);
    if ( (_BYTE)KdDebuggerEnabled )
    {
      v3 = *(_QWORD *)(a1 + 240);
      v18 = 1;
      v4 = *(char **)(v3 + 2800);
      if ( v4 )
      {
        v19 = *((_DWORD *)v4 + 55);
        if ( !*((_DWORD *)v4 + 55) && *(_DWORD *)v4 <= 0xFFu )
        {
          v20 = 2;
          v21 = *((unsigned __int16 *)v4 + 4);
          v22 = *v4;
          v5 = *((_DWORD *)v4 + 1);
          v23 = v5 & 0x1F;
          v24 = (v5 >> 5) & 7;
        }
      }
    }
    else
    {
      v18 = 0;
    }
    IdtBase = KeGetPcr()->IdtBase;
    v28 = MmGetPhysicalAddress(KeGetPcr()->NtTib.ExceptionList);
    v30 = MmGetPhysicalAddress(IdtBase);
    MmSetPageProtection((unsigned __int64)IdtBase, 0x1000uLL, 2u);
    guard_dispatch_icall_no_overrides(46LL, 8LL, v29, &v10);
    if ( (VslpNestedPageProtectionFlags & 0x1000) == 0 )
    {
      *(_DWORD *)(MmWriteableSharedUserData + 876) |= 0x100u;
    }
    if ( KiKvaShadowMode )
    {
      v16 |= 1u;
    }
    KeQueryKvaShadowInformation(&Destination, 4u, 0, &v10);
    v7 = v16;
    if ( (Destination & 0x10) != 0 )
    {
      v7 = v16 | 2;
      v16 |= 2u;
      if ( SpcImplementedPhysicalBits > 0 )
      {
        v7 |= 4u;
        v16 = v7;
      }
    }
    if ( KiDisableTsx )
    {
      v7 |= 8u;
      v16 = v7;
    }
    if ( KiFredEnabled )
    {
      v16 = v7 | 0x10;
    }
    v13 = VslpNestedPageProtectionFlags & 2;
    v25 = KeFeatureBits;
    v26 = KeFeatureBits2;
    v8 = guard_dispatch_icall_no_overrides(56LL, 8LL, v27, &v10);
    if ( v8 < 0 )
    {
      KeBugCheckEx(0x6Fu, v8, 0xFFuLL, 1uLL, 0LL);
    }
    v9 = VslpEnterIumSecureMode(2u, 208, 0, (__int64)v14);
    if ( v9 < 0 )
    {
      KeBugCheckEx(0x6Fu, v9, 0LL, 1uLL, 0LL);
    }
    if ( PhysicalAddress.LowPart != 167772178 )
    {
      KeBugCheckEx(0x6Fu, 0xFFFFFFFFC0000059uLL, 0LL, 2uLL, 0LL);
    }
    VslpIumThreadSemaphore.Header.WaitListHead.Blink = &VslpIumThreadSemaphore.Header.WaitListHead;
    VslpIumThreadSemaphore.Header.WaitListHead.Flink = &VslpIumThreadSemaphore.Header.WaitListHead;
    VslpIumThreadSemaphore.Header.Type = 5;
    VslpIumThreadSemaphore.Header.Size = 8;
    VslpIumThreadSemaphore.Header.SignalState = PhysicalAddress.HighPart;
    VslpIumThreadSemaphore.Limit = PhysicalAddress.HighPart;
    VslVsmEnabled = 1;
    VslpReservedTransferLock = 0LL;
    VslpReservedTransferMdl = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, 'TsmV');
    if ( !VslpReservedTransferMdl )
    {
      KeBugCheckEx(0x6Fu, 0xFFFFFFFFC000009AuLL, 0LL, 3uLL, 0LL);
    }
    v12 = 0;
    guard_dispatch_icall_no_overrides(16LL, 4LL, &v12);
    return guard_dispatch_icall_no_overrides(18LL, 4LL, &v13);
  }
  return result;
}
