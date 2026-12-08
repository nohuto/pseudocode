/*
 * XREFs of MiCopyPagesIntoEnclave
 * Callers:
 *     NtLoadEnclaveData
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KeAddEnclavePage
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MiComputePageCommitment
 *     MiCreatePteCopyList
 *     MiGetPageForEnclave
 *     MiGetPteAddress
 *     MiGetPteFromCopyList
 *     MiGetVmPartition
 *     MiInitializeEnclavePfn
 *     MiMakeProtectionMask
 *     MiMakeValidPte
 *     MiModeCopyExceptionFilterEx
 *     MiProbeAndLockPages
 *     MiReleasePteCopyList
 *     MiReturnEnclavePage
 *     MiWriteEnclavePte
 *     MmGetCurrentProcessorColor
 *     MmMapLockedPagesSpecifyCache
 *     MmUnlockPages
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall MiCopyPagesIntoEnclave(
        _KPROCESS *a1,
        __int64 a2,
        char a3,
        unsigned __int64 a4,
        volatile void *Source,
        unsigned __int64 a6,
        int a7,
        _QWORD *a8,
        _DWORD *a9)
{
  unsigned __int64 v11; // r13
  unsigned int ProtectionMask; // eax
  char v13; // r8
  char v14; // r12
  int v15; // r15d
  int v16; // edx
  __int64 v17; // rbx
  signed int v18; // edi
  unsigned __int64 v19; // rbx
  __int64 PteAddress; // rdi
  int v21; // ecx
  char *PoolMm; // r14
  int CurrentProcessorColor; // eax
  unsigned __int64 v25; // r8
  unsigned int v26; // r12d
  size_t v27; // r8
  char *v28; // r15
  __int64 PageForEnclave; // rax
  __int64 v30; // r12
  unsigned __int64 PteFromCopyList; // rbx
  unsigned __int64 ValidPte; // rax
  int v33; // [rsp+30h] [rbp-1D8h]
  int v34; // [rsp+34h] [rbp-1D4h]
  unsigned __int64 v35; // [rsp+38h] [rbp-1D0h]
  char v36; // [rsp+40h] [rbp-1C8h]
  unsigned __int64 v39; // [rsp+60h] [rbp-1A8h]
  __int64 VmPartition; // [rsp+70h] [rbp-198h]
  __int64 v41; // [rsp+88h] [rbp-180h]
  __int128 v42; // [rsp+90h] [rbp-178h] BYREF
  unsigned __int64 v43; // [rsp+A0h] [rbp-168h]
  __int128 v44; // [rsp+A8h] [rbp-160h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-150h]
  _OWORD v46[3]; // [rsp+C0h] [rbp-148h] BYREF
  struct _MDL MemoryDescriptorList; // [rsp+F0h] [rbp-118h] BYREF

  v35 = a4;
  v11 = (unsigned __int64)Source;
  memset(v46, 0, sizeof(v46));
  v44 = 0LL;
  v45 = 0LL;
  memset_0(&MemoryDescriptorList, 0, 0xB8uLL);
  ProtectionMask = MiMakeProtectionMask(a7 & 0x5FFFFFFF);
  if ( (ProtectionMask & 7) == 0 || ProtectionMask > 7 || (ProtectionMask & 5) == 5 )
  {
    return 3221225541LL;
  }
  if ( (ProtectionMask & 2) != 0 )
  {
    if ( ((__int64)KeGetCurrentThread()->ApcState.Process[4].ThreadListHead.Flink & 0x100) != 0
      && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x40000) == 0 )
    {
      return 3221227012LL;
    }
    v13 |= 4u;
  }
  v14 = v13 | 2;
  if ( (ProtectionMask & 4) == 0 )
  {
    v14 = v13;
  }
  v15 = (*(_DWORD *)(a2 + 72) & 2) != 0 ? 65 : 1;
  v16 = ProtectionMask & 2 | 4;
  if ( (*(_BYTE *)(a2 + 80) & 1) == 0 )
  {
    v16 = ProtectionMask;
  }
  v34 = v16;
  KiStackAttachProcess(a1, 0, (__int64)v46);
  v17 = MiComputePageCommitment(a4, a4 + a6 - 1, a2, 0LL, 0LL);
  v18 = v17 != 0 ? 0xC0000018 : 0;
  KiUnstackDetachProcess((__int64)v46, 0);
  if ( v17 )
  {
    return (unsigned int)v18;
  }
  v19 = (a6 >> 12) + ((a6 & 0xFFF) != 0);
  PteAddress = MiGetPteAddress(v35);
  v39 = PteAddress;
  v21 = (a6 >> 12) + ((a6 & 0xFFF) != 0);
  if ( v19 > 0x14 )
  {
    v21 = 20;
  }
  MiCreatePteCopyList(v21 + 1, (__int64)&v44);
  if ( DWORD1(v44) )
  {
    PoolMm = 0LL;
    if ( ((unsigned __int16)Source & 0xFFF) == 0
      || (CurrentProcessorColor = MmGetCurrentProcessorColor(),
          (PoolMm = (char *)ExAllocatePoolMm(256LL, 0x10000LL, 1145400653LL, CurrentProcessorColor | 0x80000000)) != 0LL) )
    {
      v36 = v15 | v14;
      v43 = PteAddress + 8 * (v19 - 1);
      VmPartition = MiGetVmPartition((__int64)&a1[2].ReadyListHead.Blink);
      v18 = 0;
      *a8 = 0LL;
      v41 = (__int64)(*(_QWORD *)(a2 + 88) << 25) >> 16;
      while ( v39 <= v25 )
      {
        v26 = 16;
        v33 = 16;
        if ( (unsigned __int64)((__int64)(v25 - v39 + 8) >> 3) < 0x10 )
        {
          v26 = (__int64)(v25 - v39 + 8) >> 3;
          v33 = v26;
        }
        if ( PoolMm )
        {
          v27 = (unsigned __int64)v26 << 12;
          if ( a3 )
          {
            RtlCopyFromUser(PoolMm, (volatile void *)v11, v27);
          }
          else
          {
            RtlCopyVolatileMemory(PoolMm, (const volatile void *)v11, v27);
          }
          v28 = PoolMm;
        }
        else if ( a3 == 1 )
        {
          ProbeForRead((volatile void *)v11, (unsigned __int64)v26 << 12, 1u);
          MemoryDescriptorList.Next = 0LL;
          MemoryDescriptorList.Size = 8 * (((((unsigned __int64)v26 << 12) | v11 & 0xFFF) + 4095) >> 12) + 48;
          MemoryDescriptorList.MdlFlags = 0;
          MemoryDescriptorList.StartVa = (PVOID)(v11 & 0xFFFFFFFFFFFFF000uLL);
          MemoryDescriptorList.ByteOffset = v11 & 0xFFF;
          MemoryDescriptorList.ByteCount = v26 << 12;
          v42 = 0LL;
          v18 = MiProbeAndLockPages((__int64)&MemoryDescriptorList, &v42);
          if ( v18 < 0 )
          {
            break;
          }
          v28 = (char *)MmMapLockedPagesSpecifyCache(&MemoryDescriptorList, 0, MmCached, 0LL, 0, 0xC0000000);
          if ( !v28 )
          {
            goto LABEL_15;
          }
        }
        else
        {
          v28 = (char *)v11;
        }
        *(_QWORD *)&v42 = ((unsigned __int64)v26 << 12) + v11;
        KiStackAttachProcess(a1, 0, (__int64)v46);
        while ( v26 )
        {
          PageForEnclave = MiGetPageForEnclave(a2, VmPartition);
          v30 = PageForEnclave;
          if ( PageForEnclave == -1 )
          {
            v18 = -1073741801;
            break;
          }
          PteFromCopyList = MiGetPteFromCopyList((unsigned int *)&v44, PageForEnclave, -1LL);
          v18 = KeAddEnclavePage(v41, (__int64)v28, (__int64)(PteFromCopyList << 25) >> 16, v35, v36, a9);
          *(_QWORD *)PteFromCopyList = 0LL;
          if ( v18 < 0 )
          {
            MiReturnEnclavePage(v30);
            break;
          }
          MiInitializeEnclavePfn(v30, v39, v34, 0);
          ValidPte = MiMakeValidPte(v39, v30, v34 | 0x80000000);
          MiWriteEnclavePte(v39, ValidPte, a2, 0, 1);
          v28 += 4096;
          v35 += 4096LL;
          v39 += 8LL;
          v26 = --v33;
          *a8 += 4096LL;
        }
        if ( (MemoryDescriptorList.MdlFlags & 2) != 0 )
        {
          MmUnlockPages(&MemoryDescriptorList);
        }
        KiUnstackDetachProcess((__int64)v46, 0);
        v11 = v42;
        v25 = v43;
      }
    }
    else
    {
LABEL_15:
      v18 = -1073741670;
    }
    if ( (MemoryDescriptorList.MdlFlags & 2) != 0 )
    {
      MmUnlockPages(&MemoryDescriptorList);
    }
    if ( PoolMm )
    {
      ExFreePoolWithTag(PoolMm, 0);
    }
    MiReleasePteCopyList((__int64)&v44);
    return (unsigned int)v18;
  }
  return 3221225626LL;
}
