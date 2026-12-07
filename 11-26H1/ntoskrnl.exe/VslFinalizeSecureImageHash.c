/*
 * XREFs of VslFinalizeSecureImageHash
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MmProbeAndLockPagesEx
 *     MmUnlockPages
 *     VslpEnterIumSecureMode
 */

NTSTATUS __fastcall VslFinalizeSecureImageHash(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax
  int v5; // ebx
  struct _MDL MemoryDescriptorList; // [rsp+20h] [rbp-69h] BYREF
  __int128 v7; // [rsp+50h] [rbp-39h]
  _BYTE v8[8]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v9; // [rsp+68h] [rbp-21h]
  __int64 v10; // [rsp+70h] [rbp-19h]
  __int128 v11; // [rsp+78h] [rbp-11h]

  memset_0(v8, 0, 0x68uLL);
  memset_0(&MemoryDescriptorList, 0, 0x40uLL);
  MemoryDescriptorList.ByteCount = 72;
  MemoryDescriptorList.Size = 8 * (((unsigned __int16)((a2 & 0xFFF) + 4167) >> 12) + 6);
  MemoryDescriptorList.MdlFlags = 0;
  MemoryDescriptorList.StartVa = (PVOID)(a2 & 0xFFFFFFFFFFFFF000uLL);
  MemoryDescriptorList.ByteOffset = a2 & 0xFFF;
  result = MmProbeAndLockPagesEx(&MemoryDescriptorList, (MM_PROBE_AND_LOCK_FLAGS)2LL);
  if ( result >= 0 )
  {
    v9 = a1;
    v10 = a2;
    v11 = v7;
    v5 = VslpEnterIumSecureMode(2u, 26, 0, (__int64)v8);
    MmUnlockPages(&MemoryDescriptorList);
    return v5;
  }
  return result;
}
