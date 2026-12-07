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
  __int64 v22; // rcx
  char *PoolMm; // r14
  int CurrentProcessorColor; // eax
  unsigned __int64 v26; // r8
  unsigned int v27; // r12d
  size_t v28; // r8
  char *v29; // r15
  __int64 PageForEnclave; // rax
  __int64 v31; // r12
  unsigned __int64 PteFromCopyList; // rbx
  unsigned __int64 ValidPte; // rax
  int v34; // [rsp+30h] [rbp-1D8h]
  int v35; // [rsp+34h] [rbp-1D4h]
  unsigned __int64 v36; // [rsp+38h] [rbp-1D0h]
  char v37; // [rsp+40h] [rbp-1C8h]
  unsigned __int64 v40; // [rsp+60h] [rbp-1A8h]
  __int64 VmPartition; // [rsp+70h] [rbp-198h]
  __int64 v42; // [rsp+88h] [rbp-180h]
  __int128 v43; // [rsp+90h] [rbp-178h] BYREF
  unsigned __int64 v44; // [rsp+A0h] [rbp-168h]
  __int128 v45; // [rsp+A8h] [rbp-160h] BYREF
  __int64 v46; // [rsp+B8h] [rbp-150h]
  _OWORD v47[3]; // [rsp+C0h] [rbp-148h] BYREF
  struct _MDL MemoryDescriptorList; // [rsp+F0h] [rbp-118h] BYREF

  v36 = a4;
  v11 = (unsigned __int64)Source;
  memset(v47, 0, sizeof(v47));
  v45 = 0LL;
  v46 = 0LL;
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
  v35 = v16;
  KiStackAttachProcess(a1, 0, (__int64)v47);
  v17 = MiComputePageCommitment(a4, a4 + a6 - 1, a2, 0LL, 0LL);
  v18 = v17 != 0 ? 0xC0000018 : 0;
  KiUnstackDetachProcess((__int64)v47, 0);
  if ( v17 )
  {
    return (unsigned int)v18;
  }
  v19 = (a6 >> 12) + ((a6 & 0xFFF) != 0);
  PteAddress = MiGetPteAddress(v36);
  v40 = PteAddress;
  v21 = (a6 >> 12) + ((a6 & 0xFFF) != 0);
  if ( v19 > 0x14 )
  {
    v21 = 20;
  }
  MiCreatePteCopyList(v21 + 1, (__int64)&v45);
  if ( DWORD1(v45) )
  {
    PoolMm = 0LL;
    if ( ((unsigned __int16)Source & 0xFFF) == 0
      || (CurrentProcessorColor = MmGetCurrentProcessorColor(v22),
          (PoolMm = (char *)ExAllocatePoolMm(256LL, 0x10000LL, 1145400653LL, CurrentProcessorColor | 0x80000000)) != 0LL) )
    {
      v37 = v15 | v14;
      v44 = PteAddress + 8 * (v19 - 1);
      VmPartition = MiGetVmPartition((__int64)&a1[2].ReadyListHead.Blink);
      v18 = 0;
      *a8 = 0LL;
      v42 = (__int64)(*(_QWORD *)(a2 + 88) << 25) >> 16;
      while ( v40 <= v26 )
      {
        v27 = 16;
        v34 = 16;
        if ( (unsigned __int64)((__int64)(v26 - v40 + 8) >> 3) < 0x10 )
        {
          v27 = (__int64)(v26 - v40 + 8) >> 3;
          v34 = v27;
        }
        if ( PoolMm )
        {
          v28 = (unsigned __int64)v27 << 12;
          if ( a3 )
          {
            RtlCopyFromUser(PoolMm, (volatile void *)v11, v28);
          }
          else
          {
            RtlCopyVolatileMemory(PoolMm, (const volatile void *)v11, v28);
          }
          v29 = PoolMm;
        }
        else if ( a3 == 1 )
        {
          ProbeForRead((volatile void *)v11, (unsigned __int64)v27 << 12, 1u);
          MemoryDescriptorList.Next = 0LL;
          MemoryDescriptorList.Size = 8 * (((((unsigned __int64)v27 << 12) | v11 & 0xFFF) + 4095) >> 12) + 48;
          MemoryDescriptorList.MdlFlags = 0;
          MemoryDescriptorList.StartVa = (PVOID)(v11 & 0xFFFFFFFFFFFFF000uLL);
          MemoryDescriptorList.ByteOffset = v11 & 0xFFF;
          MemoryDescriptorList.ByteCount = v27 << 12;
          v43 = 0LL;
          v18 = MiProbeAndLockPages((__int64)&MemoryDescriptorList, &v43);
          if ( v18 < 0 )
          {
            break;
          }
          v29 = (char *)MmMapLockedPagesSpecifyCache(&MemoryDescriptorList, 0, MmCached, 0LL, 0, 0xC0000000);
          if ( !v29 )
          {
            goto LABEL_15;
          }
        }
        else
        {
          v29 = (char *)v11;
        }
        *(_QWORD *)&v43 = ((unsigned __int64)v27 << 12) + v11;
        KiStackAttachProcess(a1, 0, (__int64)v47);
        while ( v27 )
        {
          PageForEnclave = MiGetPageForEnclave(a2, VmPartition);
          v31 = PageForEnclave;
          if ( PageForEnclave == -1 )
          {
            v18 = -1073741801;
            break;
          }
          PteFromCopyList = MiGetPteFromCopyList((unsigned int *)&v45, PageForEnclave, -1LL);
          v18 = KeAddEnclavePage(v42, (__int64)v29, (__int64)(PteFromCopyList << 25) >> 16, v36, v37, a9);
          *(_QWORD *)PteFromCopyList = 0LL;
          if ( v18 < 0 )
          {
            MiReturnEnclavePage(v31);
            break;
          }
          MiInitializeEnclavePfn(v31, v40, v35, 0);
          ValidPte = MiMakeValidPte(v40, v31, v35 | 0x80000000);
          MiWriteEnclavePte(v40, ValidPte, a2, 0, 1);
          v29 += 4096;
          v36 += 4096LL;
          v40 += 8LL;
          v27 = --v34;
          *a8 += 4096LL;
        }
        if ( (MemoryDescriptorList.MdlFlags & 2) != 0 )
        {
          MmUnlockPages(&MemoryDescriptorList);
        }
        KiUnstackDetachProcess((__int64)v47, 0);
        v11 = v43;
        v26 = v44;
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
    MiReleasePteCopyList((__int64)&v45);
    return (unsigned int)v18;
  }
  return 3221225626LL;
}
