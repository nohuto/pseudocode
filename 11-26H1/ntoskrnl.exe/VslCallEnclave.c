/*
 * XREFs of VslCallEnclave
 * Callers:
 *     PsCallEnclave
 * Callees:
 *     __security_check_cookie
 *     KeAlertThreadByThreadId
 *     memset_0
 *     MmProbeAndLockPagesEx
 *     MmUnlockPages
 *     VslpEnterIumSecureMode
 */

NTSTATUS __fastcall VslCallEnclave(
        __int64 a1,
        int *a2,
        __int64 *a3,
        int a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        _DWORD *a8,
        _BYTE *a9)
{
  NTSTATUS result; // eax
  int v13; // r8d
  int v14; // ebx
  char v15; // al
  __int64 v16; // rdx
  void *v17; // r8
  __int64 CurrentThread; // [rsp+30h] [rbp-C1h]
  _DWORD MemoryDescriptorList[8]; // [rsp+38h] [rbp-B9h] BYREF
  unsigned __int64 MemoryDescriptorList_32; // [rsp+58h] [rbp-99h]
  int MemoryDescriptorList_40; // [rsp+60h] [rbp-91h]
  _BYTE MemoryDescriptorList_44[12]; // [rsp+64h] [rbp-8Dh]
  _BYTE v24[4]; // [rsp+70h] [rbp-81h] BYREF
  int v25; // [rsp+74h] [rbp-7Dh]
  int v26; // [rsp+78h] [rbp-79h]
  int v27; // [rsp+7Ch] [rbp-75h]
  __int64 v28; // [rsp+80h] [rbp-71h]
  __int64 v29; // [rsp+88h] [rbp-69h]
  __int64 v30; // [rsp+90h] [rbp-61h]
  __int64 v31; // [rsp+98h] [rbp-59h]
  __int64 v32; // [rsp+A0h] [rbp-51h]
  int v33; // [rsp+A8h] [rbp-49h]
  char v34; // [rsp+ACh] [rbp-45h]
  char v35; // [rsp+ADh] [rbp-44h]

  memset_0(v24, 0, 0x68uLL);
  *(_DWORD *)&MemoryDescriptorList_44[8] = 0;
  memset(MemoryDescriptorList, 0, sizeof(MemoryDescriptorList));
  CurrentThread = (__int64)KeGetCurrentThread();
  MemoryDescriptorList_40 = 1944;
  MemoryDescriptorList[2] = (unsigned __int16)(8 * (((unsigned __int16)((CurrentThread & 0xFFF) + 6039) >> 12) + 6));
  MemoryDescriptorList_32 = CurrentThread & 0xFFFFFFFFFFFFF000uLL;
  *(_QWORD *)MemoryDescriptorList_44 = CurrentThread & 0xFFF;
  result = MmProbeAndLockPagesEx((PMDL)MemoryDescriptorList, (MM_PROBE_AND_LOCK_FLAGS)2LL);
  if ( result >= 0 )
  {
    v13 = *a2;
    v26 = a4;
    v27 = *(_DWORD *)(a1 + 40);
    v28 = *a3;
    v29 = *a5;
    v30 = *(_QWORD *)&MemoryDescriptorList_44[4];
    v31 = *a6;
    v32 = *a7;
    v34 = 0;
    v14 = VslpEnterIumSecureMode(1u, 0, v13, (__int64)v24);
    if ( v14 < 0 )
    {
      *a9 = 0;
    }
    else
    {
      *a2 = v25;
      *a3 = v28;
      *a5 = v29;
      *a8 = v33;
      v15 = v35;
      *a6 = v31;
      *a7 = v32;
      *a9 = v15;
    }
    MmUnlockPages((PMDL)MemoryDescriptorList);
    if ( v34 )
    {
      KeAlertThreadByThreadId(CurrentThread, v16, v17);
    }
    return v14;
  }
  return result;
}
