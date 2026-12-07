/*
 * XREFs of VslValidateDynamicCodePages
 * Callers:
 *     MmChangeImageProtection
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MmProbeAndLockPagesEx
 *     MmSizeOfMdl
 *     MmUnlockPages
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

NTSTATUS __fastcall VslValidateDynamicCodePages(__int64 a1, struct _MDL *a2, unsigned int a3)
{
  SIZE_T v6; // rax
  unsigned __int64 v7; // rdx
  NTSTATUS result; // eax
  int v9; // ebx
  __int64 *v10[10]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v11[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v12; // [rsp+88h] [rbp-78h]
  __int64 v13; // [rsp+90h] [rbp-70h]
  __int64 *v14; // [rsp+98h] [rbp-68h]
  __int64 *v15; // [rsp+A0h] [rbp-60h]
  struct _MDL MemoryDescriptorList; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v17; // [rsp+120h] [rbp+20h]

  memset_0(v11, 0, 0x68uLL);
  v17 = 0LL;
  memset(&MemoryDescriptorList.MdlFlags + 1, 0, 20);
  memset_0(v10, 0, 0x48uLL);
  v6 = MmSizeOfMdl(*(PVOID *)(a1 + 32), (unsigned int)(*(_DWORD *)(a1 + 40) + *(_DWORD *)(a1 + 44)));
  v7 = (v6 + (a1 & 0xFFF) + 4095) >> 12;
  if ( v7 > 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  MemoryDescriptorList.MdlFlags = 0;
  MemoryDescriptorList.Next = 0LL;
  MemoryDescriptorList.Size = 8 * v7 + 48;
  MemoryDescriptorList.ByteOffset = a1 & 0xFFF;
  MemoryDescriptorList.ByteCount = v6;
  MemoryDescriptorList.StartVa = (PVOID)(a1 & 0xFFFFFFFFFFFFF000uLL);
  result = MmProbeAndLockPagesEx(&MemoryDescriptorList, 0LL);
  if ( result >= 0 )
  {
    v9 = VslpLockPagesForTransfer((__int64)v10, a2, a3, 0, 0);
    if ( v9 >= 0 )
    {
      v13 = v17;
      v14 = v10[0];
      v15 = v10[7];
      v12 = a1;
      v9 = VslpEnterIumSecureMode(2u, 32, 0, (__int64)v11);
      VslpUnlockPagesForTransfer(v10);
    }
    MmUnlockPages(&MemoryDescriptorList);
    return v9;
  }
  return result;
}
