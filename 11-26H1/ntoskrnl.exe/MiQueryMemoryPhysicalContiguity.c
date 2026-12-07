/*
 * XREFs of MiQueryMemoryPhysicalContiguity
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiGetLargestPageIndex
 *     MiModeCopyExceptionFilterEx
 *     MiObtainReferencedVadEx
 *     MiProbeAndLockPages
 *     MiQueryVaPhysicalContiguity
 *     MiReadVadFlags
 *     MiUnlockAndDereferenceVadShared
 *     MiVadSupportsPhysicalContiguityQuery
 *     MmGetCurrentProcessorColor
 *     MmIsUserAddress
 *     MmMapLockedPagesSpecifyCache
 *     MmSizeOfMdl
 *     MmUnlockPages
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall MiQueryMemoryPhysicalContiguity(ULONG_PTR a1, volatile void *a2, __int64 a3, char a4)
{
  struct _MDL *v5; // r14
  ULONG_PTR v6; // rsi
  int v7; // ebx
  char v8; // r12
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rbx
  unsigned int i; // eax
  __int64 v12; // r8
  SIZE_T v13; // r13
  _BYTE *v14; // r12
  __int64 v15; // rcx
  int CurrentProcessorColor; // eax
  __int64 v17; // rdx
  struct _MDL *PoolMm; // rax
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r15
  unsigned __int64 v21; // rbx
  ULONG_PTR v22; // r8
  ULONG_PTR v23; // r13
  int VadFlags; // eax
  __int64 v25; // r9
  __int64 v26; // rdx
  unsigned __int64 v27; // r8
  unsigned __int8 VaPhysicalContiguity; // al
  ULONG_PTR v29; // r8
  size_t v30; // r8
  int v33; // [rsp+40h] [rbp-108h]
  int v34; // [rsp+44h] [rbp-104h] BYREF
  int v35; // [rsp+48h] [rbp-100h]
  ULONG_PTR v36; // [rsp+50h] [rbp-F8h]
  unsigned int v37; // [rsp+58h] [rbp-F0h]
  ULONG_PTR BugCheckParameter1; // [rsp+60h] [rbp-E8h]
  struct _MDL *v39; // [rsp+68h] [rbp-E0h]
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp-D8h]
  __int128 Destination; // [rsp+78h] [rbp-D0h] BYREF
  __int128 v42; // [rsp+88h] [rbp-C0h]
  volatile void *Address; // [rsp+98h] [rbp-B0h]
  _QWORD v44[2]; // [rsp+A0h] [rbp-A8h] BYREF
  ULONG_PTR v45; // [rsp+B0h] [rbp-98h]
  _OWORD v46[3]; // [rsp+B8h] [rbp-90h] BYREF
  _BYTE Source[32]; // [rsp+E8h] [rbp-60h] BYREF

  BugCheckParameter1 = a1;
  v34 = 0;
  Destination = 0LL;
  v42 = 0LL;
  Address = 0LL;
  memset(v46, 0, sizeof(v46));
  v5 = 0LL;
  v39 = 0LL;
  v6 = 0LL;
  v36 = 0LL;
  v33 = 0;
  CurrentThread = KeGetCurrentThread();
  if ( a3 != 40 )
  {
    v7 = -1073741820;
    goto LABEL_56;
  }
  if ( a4 )
  {
    ProbeForWrite(a2, 0x28uLL, 8u);
    RtlCopyFromUser(&Destination, a2, 0x28uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, a2, 0x28uLL);
  }
  v8 = BYTE8(v42);
  if ( (DWORD2(v42) & 0xFFFFFFFE) != 0 )
  {
    goto LABEL_7;
  }
  v9 = Destination;
  if ( !MmIsUserAddress((const void *)Destination) )
  {
    goto LABEL_7;
  }
  v10 = v42;
  if ( !(_QWORD)v42 || (((_QWORD)v42 - 1LL) & (unsigned __int64)v42) != 0 || (unsigned __int64)v42 <= 0x1000 )
  {
    goto LABEL_7;
  }
  for ( i = MiGetLargestPageIndex(); ; ++i )
  {
    v37 = i;
    if ( i >= 3 || MiPageSizes[i] == v10 >> 12 )
    {
      break;
    }
  }
  if ( i == 3 )
  {
LABEL_17:
    v7 = -1073741637;
    goto LABEL_56;
  }
  if ( (v12 & *((_QWORD *)&Destination + 1)) != 0 || (v9 & ~v12) != v9 )
  {
    goto LABEL_7;
  }
  v35 = v8 & 1;
  v45 = *((_QWORD *)&Destination + 1) / v10;
  v13 = 4 * (*((_QWORD *)&Destination + 1) / v10);
  if ( v13 <= 0x20 )
  {
    v14 = Source;
    if ( a4 )
    {
      ProbeForWrite(Address, 4 * (*((_QWORD *)&Destination + 1) / v10), 4u);
      v10 = v42;
      v9 = Destination;
    }
    goto LABEL_32;
  }
  v44[1] = 0LL;
  if ( v13 > 0xFFFFF000 )
  {
LABEL_7:
    v7 = -1073741811;
    goto LABEL_56;
  }
  MmSizeOfMdl((PVOID)Address, v13);
  CurrentProcessorColor = MmGetCurrentProcessorColor(v15);
  PoolMm = (struct _MDL *)ExAllocatePoolMm(64LL, v17, 860973389LL, CurrentProcessorColor | 0x80000000);
  v5 = PoolMm;
  v39 = PoolMm;
  if ( !PoolMm )
  {
    goto LABEL_25;
  }
  v19 = (unsigned __int64)Address;
  PoolMm->Next = 0LL;
  PoolMm->Size = 8 * ((v13 + (v19 & 0xFFF) + 4095) >> 12) + 48;
  PoolMm->MdlFlags = 0;
  PoolMm->StartVa = (PVOID)(v19 & 0xFFFFFFFFFFFFF000uLL);
  PoolMm->ByteOffset = v19 & 0xFFF;
  PoolMm->ByteCount = v13;
  v44[0] = a4 & 1 | 2LL;
  v7 = MiProbeAndLockPages((__int64)PoolMm, v44);
  v34 = v7;
  if ( v7 < 0 )
  {
    goto LABEL_56;
  }
  v14 = (v5->MdlFlags & 5) != 0
      ? v5->MappedSystemVa
      : MmMapLockedPagesSpecifyCache(v5, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( !v14 )
  {
LABEL_25:
    v7 = -1073741670;
    goto LABEL_56;
  }
  v10 = v42;
  v9 = Destination;
LABEL_32:
  v35 *= 2;
  if ( CurrentThread->ApcState.Process != (_KPROCESS *)BugCheckParameter1 )
  {
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v46);
    v33 = 1;
    v10 = v42;
    v9 = Destination;
  }
  CurrentThread = (struct _KTHREAD *)(BugCheckParameter1 + 1024);
  v20 = v9 >> 12;
  v21 = v10 >> 12;
  v22 = 0LL;
  while ( 1 )
  {
    BugCheckParameter1 = v22;
    v23 = v45;
    if ( v22 >= v45 )
    {
      break;
    }
    if ( v6
      && (v20 < (*(unsigned int *)(v6 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 32) << 32))
       || v20 > (*(unsigned int *)(v6 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 33) << 32))) )
    {
      MiUnlockAndDereferenceVadShared(v6);
      v6 = 0LL;
      v36 = 0LL;
    }
    if ( !v6 )
    {
      v6 = MiObtainReferencedVadEx(v20 << 12, 2, &v34);
      v36 = v6;
      if ( !v6 )
      {
        v7 = v34;
        goto LABEL_56;
      }
    }
    VadFlags = MiReadVadFlags(v6);
    v26 = *(unsigned int *)(v6 + 28);
    v27 = v26 | ((unsigned __int64)*(unsigned __int8 *)(v6 + 33) << 32);
    if ( v20 + v21 - 1 > v27 )
    {
      v7 = -1073741800;
      goto LABEL_56;
    }
    if ( !MiVadSupportsPhysicalContiguityQuery(VadFlags, v26, v27, v25) )
    {
      goto LABEL_17;
    }
    *(_DWORD *)&v14[4 * BugCheckParameter1] = 0;
    VaPhysicalContiguity = MiQueryVaPhysicalContiguity((__int64)CurrentThread, v20 << 12, v37, v35);
    v29 = BugCheckParameter1;
    *(_DWORD *)&v14[4 * BugCheckParameter1] ^= (VaPhysicalContiguity ^ (unsigned __int8)*(_DWORD *)&v14[4 * BugCheckParameter1]) & 3;
    v22 = v29 + 1;
    v20 += v21;
  }
  if ( v6 )
  {
    MiUnlockAndDereferenceVadShared(v6);
    v6 = 0LL;
    v36 = 0LL;
  }
  if ( v33 )
  {
    KiUnstackDetachProcess((__int64)v46, 0);
    v33 = 0;
  }
  if ( v14 == Source )
  {
    v30 = 4 * v23;
    if ( a4 )
    {
      RtlCopyToUser(Address, v14, v30);
    }
    else
    {
      RtlCopyVolatileMemory(Address, v14, v30);
    }
  }
  v7 = 0;
LABEL_56:
  if ( v6 )
  {
    MiUnlockAndDereferenceVadShared(v6);
  }
  if ( v33 )
  {
    KiUnstackDetachProcess((__int64)v46, 0);
  }
  if ( v5 )
  {
    if ( (v5->MdlFlags & 2) != 0 )
    {
      MmUnlockPages(v5);
    }
    ExFreePoolWithTag(v5, 0);
  }
  return (unsigned int)v7;
}
