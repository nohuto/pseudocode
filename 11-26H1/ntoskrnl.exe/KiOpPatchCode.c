/*
 * XREFs of KiOpPatchCode
 * Callers:
 *     KiOp_MOVAPS
 *     KiOp_MOVDQA
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     MmMapLockedPagesSpecifyCache
 *     MmProbeAndLockPagesEx
 *     MmUnlockPages
 *     ZwProtectVirtualMemory
 */

__int64 __fastcall KiOpPatchCode(__int64 a1, unsigned __int64 a2, char a3)
{
  NTSTATUS v5; // edi
  NTSTATUS v7; // ebx
  _BYTE *v8; // rax
  ULONG NewProtection; // [rsp+30h] [rbp-29h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-21h] BYREF
  PVOID BaseAddress; // [rsp+40h] [rbp-19h] BYREF
  _BYTE MemoryDescriptorList[56]; // [rsp+48h] [rbp-11h] BYREF

  BaseAddress = (PVOID)a2;
  RegionSize = 1LL;
  memset(MemoryDescriptorList, 0, sizeof(MemoryDescriptorList));
  NewProtection = 0;
  ExAcquireFastMutex(&KiUserCodePatchMutex);
  v5 = ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x40u, &NewProtection);
  if ( v5 >= 0 )
  {
    *(_DWORD *)&MemoryDescriptorList[52] = 0;
    *(_QWORD *)&MemoryDescriptorList[32] = a2 & 0xFFFFFFFFFFFFF000uLL;
    *(_QWORD *)MemoryDescriptorList = 0LL;
    *(_DWORD *)&MemoryDescriptorList[8] = 56;
    *(_QWORD *)&MemoryDescriptorList[44] = a2 & 0xFFF;
    memset(&MemoryDescriptorList[12], 0, 20);
    *(_DWORD *)&MemoryDescriptorList[40] = 1;
    v7 = MmProbeAndLockPagesEx((PMDL)MemoryDescriptorList, (MM_PROBE_AND_LOCK_FLAGS)3LL);
    if ( v7 >= 0 )
    {
      if ( (MemoryDescriptorList[10] & 5) != 0 )
      {
        v8 = *(_BYTE **)&MemoryDescriptorList[24];
      }
      else
      {
        v8 = MmMapLockedPagesSpecifyCache((PMDL)MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
      }
      if ( v8 )
      {
        *v8 = a3;
      }
      else
      {
        v7 = STATUS_INSUFFICIENT_RESOURCES;
      }
      MmUnlockPages((PMDL)MemoryDescriptorList);
    }
    ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, NewProtection, &NewProtection);
    KeReleaseGuardedMutex(&KiUserCodePatchMutex);
    return (unsigned int)v7;
  }
  else
  {
    KeReleaseGuardedMutex(&KiUserCodePatchMutex);
    return (unsigned int)v5;
  }
}
