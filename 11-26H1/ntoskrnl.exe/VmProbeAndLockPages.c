/*
 * XREFs of VmProbeAndLockPages
 * Callers:
 *     <none>
 * Callees:
 *     MmProbeAndLockPagesEx
 *     MmUnlockPages
 *     MmUpdateMdlTrackerForMdlSwitch
 */

NTSTATUS __fastcall VmProbeAndLockPages(PMDL MemoryDescriptorList, char a2, unsigned int a3)
{
  char v3; // r9
  NTSTATUS result; // eax
  char *v6; // rdx
  __int64 ByteCount; // r8
  unsigned __int64 v8; // rcx

  v3 = a3;
  if ( a2 || a3 > 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = (char *)MemoryDescriptorList->StartVa + MemoryDescriptorList->ByteOffset;
  ByteCount = MemoryDescriptorList->ByteCount;
  v8 = (unsigned __int64)&v6[ByteCount];
  if ( &v6[ByteCount] > v6 )
  {
    if ( v8 > 0x7FFFFFFF0000LL )
    {
      return STATUS_NOT_SUPPORTED;
    }
  }
  else if ( (_DWORD)ByteCount || v8 >= 0x7FFFFFFF0000LL )
  {
    return STATUS_NOT_SUPPORTED;
  }
  result = MmProbeAndLockPagesEx(MemoryDescriptorList, (MM_PROBE_AND_LOCK_FLAGS)(2LL * (v3 & 3)));
  if ( result < 0 )
  {
    return result;
  }
  if ( (MemoryDescriptorList->MdlFlags & 0xFFFFFF77) != 0x102 )
  {
    MmUnlockPages(MemoryDescriptorList);
    return STATUS_NOT_SUPPORTED;
  }
  MmUpdateMdlTrackerForMdlSwitch((ULONG_PTR)MemoryDescriptorList, 1);
  return 0;
}
