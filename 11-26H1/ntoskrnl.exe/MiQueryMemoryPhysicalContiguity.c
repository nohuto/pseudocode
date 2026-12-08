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
  int CurrentProcessorColor; // eax
  __int64 v16; // rdx
  struct _MDL *PoolMm; // rax
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r15
  unsigned __int64 v20; // rbx
  ULONG_PTR v21; // r8
  ULONG_PTR v22; // r13
  int VadFlags; // eax
  unsigned __int8 VaPhysicalContiguity; // al
  ULONG_PTR v25; // r8
  size_t v26; // r8
  int v29; // [rsp+40h] [rbp-108h]
  int v30; // [rsp+44h] [rbp-104h] BYREF
  int v31; // [rsp+48h] [rbp-100h]
  ULONG_PTR v32; // [rsp+50h] [rbp-F8h]
  unsigned int v33; // [rsp+58h] [rbp-F0h]
  ULONG_PTR BugCheckParameter1; // [rsp+60h] [rbp-E8h]
  struct _MDL *v35; // [rsp+68h] [rbp-E0h]
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp-D8h]
  __int128 Destination; // [rsp+78h] [rbp-D0h] BYREF
  __int128 v38; // [rsp+88h] [rbp-C0h]
  volatile void *Address; // [rsp+98h] [rbp-B0h]
  _QWORD v40[2]; // [rsp+A0h] [rbp-A8h] BYREF
  ULONG_PTR v41; // [rsp+B0h] [rbp-98h]
  _OWORD v42[3]; // [rsp+B8h] [rbp-90h] BYREF
  _BYTE Source[32]; // [rsp+E8h] [rbp-60h] BYREF

  BugCheckParameter1 = a1;
  v30 = 0;
  Destination = 0LL;
  v38 = 0LL;
  Address = 0LL;
  memset(v42, 0, sizeof(v42));
  v5 = 0LL;
  v35 = 0LL;
  v6 = 0LL;
  v32 = 0LL;
  v29 = 0;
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
  v8 = BYTE8(v38);
  if ( (DWORD2(v38) & 0xFFFFFFFE) != 0 )
  {
    goto LABEL_7;
  }
  v9 = Destination;
  if ( !MmIsUserAddress((const void *)Destination) )
  {
    goto LABEL_7;
  }
  v10 = v38;
  if ( !(_QWORD)v38 || (((_QWORD)v38 - 1LL) & (unsigned __int64)v38) != 0 || (unsigned __int64)v38 <= 0x1000 )
  {
    goto LABEL_7;
  }
  for ( i = MiGetLargestPageIndex(); ; ++i )
  {
    v33 = i;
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
  v31 = v8 & 1;
  v41 = *((_QWORD *)&Destination + 1) / v10;
  v13 = 4 * (*((_QWORD *)&Destination + 1) / v10);
  if ( v13 <= 0x20 )
  {
    v14 = Source;
    if ( a4 )
    {
      ProbeForWrite(Address, 4 * (*((_QWORD *)&Destination + 1) / v10), 4u);
      v10 = v38;
      v9 = Destination;
    }
    goto LABEL_32;
  }
  v40[1] = 0LL;
  if ( v13 > 0xFFFFF000 )
  {
LABEL_7:
    v7 = -1073741811;
    goto LABEL_56;
  }
  MmSizeOfMdl((PVOID)Address, v13);
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = (struct _MDL *)ExAllocatePoolMm(64LL, v16, 860973389LL, CurrentProcessorColor | 0x80000000);
  v5 = PoolMm;
  v35 = PoolMm;
  if ( !PoolMm )
  {
    goto LABEL_25;
  }
  v18 = (unsigned __int64)Address;
  PoolMm->Next = 0LL;
  PoolMm->Size = 8 * ((v13 + (v18 & 0xFFF) + 4095) >> 12) + 48;
  PoolMm->MdlFlags = 0;
  PoolMm->StartVa = (PVOID)(v18 & 0xFFFFFFFFFFFFF000uLL);
  PoolMm->ByteOffset = v18 & 0xFFF;
  PoolMm->ByteCount = v13;
  v40[0] = a4 & 1 | 2LL;
  v7 = MiProbeAndLockPages((__int64)PoolMm, v40);
  v30 = v7;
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
  v10 = v38;
  v9 = Destination;
LABEL_32:
  v31 *= 2;
  if ( CurrentThread->ApcState.Process != (_KPROCESS *)BugCheckParameter1 )
  {
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v42);
    v29 = 1;
    v10 = v38;
    v9 = Destination;
  }
  CurrentThread = (struct _KTHREAD *)(BugCheckParameter1 + 1024);
  v19 = v9 >> 12;
  v20 = v10 >> 12;
  v21 = 0LL;
  while ( 1 )
  {
    BugCheckParameter1 = v21;
    v22 = v41;
    if ( v21 >= v41 )
    {
      break;
    }
    if ( v6
      && (v19 < (*(unsigned int *)(v6 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 32) << 32))
       || v19 > (*(unsigned int *)(v6 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 33) << 32))) )
    {
      MiUnlockAndDereferenceVadShared(v6);
      v6 = 0LL;
      v32 = 0LL;
    }
    if ( !v6 )
    {
      v6 = MiObtainReferencedVadEx(v19 << 12, 2, &v30);
      v32 = v6;
      if ( !v6 )
      {
        v7 = v30;
        goto LABEL_56;
      }
    }
    VadFlags = MiReadVadFlags(v6);
    if ( v19 + v20 - 1 > (*(unsigned int *)(v6 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 33) << 32)) )
    {
      v7 = -1073741800;
      goto LABEL_56;
    }
    if ( !MiVadSupportsPhysicalContiguityQuery(VadFlags) )
    {
      goto LABEL_17;
    }
    *(_DWORD *)&v14[4 * BugCheckParameter1] = 0;
    VaPhysicalContiguity = MiQueryVaPhysicalContiguity((__int64)CurrentThread, v19 << 12, v33, v31);
    v25 = BugCheckParameter1;
    *(_DWORD *)&v14[4 * BugCheckParameter1] ^= (VaPhysicalContiguity ^ (unsigned __int8)*(_DWORD *)&v14[4 * BugCheckParameter1]) & 3;
    v21 = v25 + 1;
    v19 += v20;
  }
  if ( v6 )
  {
    MiUnlockAndDereferenceVadShared(v6);
    v6 = 0LL;
    v32 = 0LL;
  }
  if ( v29 )
  {
    KiUnstackDetachProcess((__int64)v42, 0);
    v29 = 0;
  }
  if ( v14 == Source )
  {
    v26 = 4 * v22;
    if ( a4 )
    {
      RtlCopyToUser(Address, v14, v26);
    }
    else
    {
      RtlCopyVolatileMemory(Address, v14, v26);
    }
  }
  v7 = 0;
LABEL_56:
  if ( v6 )
  {
    MiUnlockAndDereferenceVadShared(v6);
  }
  if ( v29 )
  {
    KiUnstackDetachProcess((__int64)v42, 0);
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
