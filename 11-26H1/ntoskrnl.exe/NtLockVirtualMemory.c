/*
 * XREFs of NtLockVirtualMemory
 * Callers:
 *     DifNtLockVirtualMemoryWrapper
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiFreeWsleList
 *     MiGetNextPageTable
 *     MiGetNextVad
 *     MiLockUnlockCommon
 *     MiLockUnlockVmCleanup
 *     MiLockUnlockVmPrepare
 *     MiLockVirtualMemoryCheckPrivilege
 *     MiLockVirtualMemoryGoodCitizen
 *     MiLockVirtualMemoryRevert
 *     MiLockVirtualMemoryVa
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiModeCopyExceptionFilterEx
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiVadPureReserve
 *     MmAccessFault
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtLockVirtualMemory(HANDLE ProcessHandle, PVOID *BaseAddress, PSIZE_T RegionSize, ULONG MapType)
{
  struct _KTHREAD *CurrentThread; // r13
  KPROCESSOR_MODE PreviousMode; // r12
  NTSTATUS result; // eax
  __int64 v11; // rbx
  NTSTATUS v12; // edi
  _KPROCESS *v13; // rsi
  unsigned __int64 v14; // r15
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r14
  __int64 NextVad; // r13
  __int64 v18; // rdx
  unsigned __int64 NextPageTable; // rax
  __int64 v20; // rdx
  char v21; // al
  __int64 v22; // rdi
  unsigned __int64 v23; // r14
  __int64 v24; // rdx
  unsigned __int64 v25; // rbx
  __int64 v26; // r14
  unsigned __int64 v27; // r15
  __int64 v28; // [rsp+48h] [rbp-120h] BYREF
  __int64 v29; // [rsp+50h] [rbp-118h] BYREF
  unsigned __int64 v30; // [rsp+58h] [rbp-110h]
  PSIZE_T v31; // [rsp+60h] [rbp-108h]
  PVOID *v32; // [rsp+68h] [rbp-100h]
  struct _KTHREAD *v33; // [rsp+70h] [rbp-F8h]
  int v34; // [rsp+80h] [rbp-E8h] BYREF
  int v35; // [rsp+84h] [rbp-E4h]
  __int64 v36; // [rsp+88h] [rbp-E0h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-A8h]
  __int64 v38; // [rsp+C8h] [rbp-A0h]
  __int64 v39; // [rsp+D0h] [rbp-98h]
  __int64 v40; // [rsp+D8h] [rbp-90h]
  __int64 v41; // [rsp+E8h] [rbp-80h]
  char v42; // [rsp+F0h] [rbp-78h]
  __int64 v43; // [rsp+F8h] [rbp-70h]
  __int64 v44; // [rsp+110h] [rbp-58h]
  ULONG_PTR v45; // [rsp+118h] [rbp-50h]

  v31 = RegionSize;
  v32 = BaseAddress;
  v29 = 0LL;
  v28 = 0LL;
  memset_0(&v34, 0, 0xA0uLL);
  CurrentThread = KeGetCurrentThread();
  v33 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  result = MiLockUnlockCommon(
             (ULONG_PTR)ProcessHandle,
             (char **)BaseAddress,
             (__int64 *)RegionSize,
             MapType,
             PreviousMode,
             (char **)&v29,
             &v28,
             (PVOID *)&v36);
  if ( result < 0 )
  {
    return result;
  }
  v34 = 1;
  v11 = v29;
  v37 = v29;
  v38 = v29 + v28 - 1;
  v12 = MiLockUnlockVmPrepare((__int64)&v34);
  if ( v12 < 0 )
  {
LABEL_34:
    MiLockUnlockVmCleanup((__int64)&v34);
    return v12;
  }
  v13 = (_KPROCESS *)v41;
  v14 = v37 & 0xFFFFFFFFFFFFF000uLL;
  v28 = v37 & 0xFFFFFFFFFFFFF000uLL;
  v15 = (((v11 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v16 = (((v38 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v30 = v16;
  if ( !PreviousMode || (*(_DWORD *)(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v41 + 174)) + 4LL) & 0x40) != 0 )
  {
    v35 |= 0x20u;
  }
  else if ( *(_QWORD *)(v41 + 120) < (unsigned __int64)(v39 + *(_QWORD *)(*(_QWORD *)(v41 + 16) + 32LL)) )
  {
    MiLockVirtualMemoryCheckPrivilege((__int64)&v34, PreviousMode, CurrentThread);
  }
  NextVad = v40;
  if ( MiVadPureReserve(v40) )
  {
    v35 |= 4u;
  }
  v42 = MiLockWorkingSetShared(v13);
  while ( v15 <= v16 )
  {
    if ( v14 >> 12 > (*(unsigned int *)(NextVad + 28) | ((unsigned __int64)*(unsigned __int8 *)(NextVad + 33) << 32)) )
    {
      NextVad = MiGetNextVad(NextVad);
      if ( MiVadPureReserve(NextVad) )
      {
        v35 |= 4u;
      }
      else
      {
        v35 &= ~4u;
      }
    }
    v18 = v43;
    if ( v43 != ((v14 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
    {
      if ( v43 )
      {
        MiUnlockPageTableInternal((__int64)v13, v43);
        v43 = 0LL;
      }
      if ( (v35 & 4) != 0 )
      {
        NextPageTable = MiGetNextPageTable(v15, v16, v42, 0, &v29);
        if ( NextPageTable )
        {
          v18 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v43 = v18;
        }
        if ( NextPageTable != v15 )
        {
          v12 = STATUS_ACCESS_VIOLATION;
LABEL_33:
          MiLockVirtualMemoryRevert((__int64)&v34);
          goto LABEL_34;
        }
      }
      else
      {
        MiMakeSystemAddressValid(v15, (*(_DWORD *)(NextVad + 48) >> 10) & 0x7F, v42, 0);
        v43 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      }
    }
    if ( (*(_QWORD *)v15 & 1) != 0 )
    {
      v12 = MiLockVirtualMemoryVa((__int64)&v34, v15);
      v21 = ++v44;
      if ( v12 == STATUS_WORKING_SET_QUOTA )
      {
        v26 = v41;
        v27 = v43;
        if ( v45 )
        {
          if ( *(_DWORD *)(v45 + 28) )
          {
            MiFreeWsleList(v41, v20, v45, 0);
          }
          MiReleaseProcessorFlushList();
          v45 = 0LL;
        }
        if ( v27 )
        {
          MiUnlockPageTableInternal(v26, v27);
          v43 = 0LL;
        }
        LOBYTE(v20) = v42;
        MiUnlockWorkingSetShared(v26, v20);
        MiLockVirtualMemoryCheckPrivilege((__int64)&v34, PreviousMode, v33);
        MiLockWorkingSetShared(v13);
        if ( (v35 & 0x20) == 0 )
        {
          goto LABEL_33;
        }
        v35 |= 0x20u;
        --v44;
        v14 = v28;
        goto LABEL_32;
      }
      if ( v12 < 0 )
      {
        goto LABEL_33;
      }
      if ( v12 == STATUS_WAS_LOCKED )
      {
        v35 |= 1u;
      }
      v15 += 8LL;
      v14 += 4096LL;
      v28 = v14;
      if ( v15 > v16 )
      {
        break;
      }
      if ( (v21 & 0xF) == 0 )
      {
        if ( (unsigned int)MiLockVirtualMemoryGoodCitizen((__int64)&v34, 0LL) )
        {
          MiLockWorkingSetShared(v13);
        }
      }
    }
    else
    {
      v22 = v41;
      v23 = v43;
      if ( v45 )
      {
        if ( *(_DWORD *)(v45 + 28) )
        {
          MiFreeWsleList(v41, v18, v45, 0);
        }
        MiReleaseProcessorFlushList();
        v45 = 0LL;
      }
      if ( v23 )
      {
        MiUnlockPageTableInternal(v22, v23);
        v43 = 0LL;
      }
      LOBYTE(v18) = v42;
      MiUnlockWorkingSetShared(v22, v18);
      v12 = MmAccessFault(0LL, v14, 1, 0LL);
      MiLockWorkingSetShared(v13);
      if ( v12 < 0 )
      {
        goto LABEL_33;
      }
LABEL_32:
      v16 = v30;
    }
  }
  v24 = v43;
  if ( v43 )
  {
    MiUnlockPageTableInternal((__int64)v13, v43);
  }
  LOBYTE(v24) = v42;
  MiUnlockWorkingSetShared((__int64)v13, v24);
  MiLockUnlockVmCleanup((__int64)&v34);
  v25 = v37 & 0xFFFFFFFFFFFFF000uLL;
  if ( PreviousMode )
  {
    RtlWriteULong64ToUser(v31, v39 << 12);
  }
  else
  {
    *v31 = v39 << 12;
  }
  if ( PreviousMode )
  {
    RtlWriteULong64ToUser(v32, v25);
  }
  else
  {
    *v32 = (PVOID)v25;
  }
  return (v35 & 1) != 0 ? 0x40000019 : 0;
}
