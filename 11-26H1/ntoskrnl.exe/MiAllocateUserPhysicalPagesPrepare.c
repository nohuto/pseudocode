/*
 * XREFs of MiAllocateUserPhysicalPagesPrepare
 * Callers:
 *     MiAllocateUserPhysicalPages
 * Callees:
 *     KeGetIdealNodeNumberThread
 *     KiStackAttachProcess
 *     LOCK_ADDRESS_SPACE_SHARED
 *     memset_0
 *     MiCaptureAllocateMapExtendedParameters
 *     MiChargeProcessCommitment
 *     MiChargeProcessPhysicalPages
 *     MiCreateProcessDefaultAweInfo
 *     MiGetAweInfoPartition
 *     MiGetProcessPartition
 *     MiHugePagesSupported
 *     MiModeCopyExceptionFilterEx
 *     MiPageChainCount
 *     MiReadHighestPhysicalPage
 *     MiReferenceAweHandle
 *     MiSectionControlArea
 *     ProbeForWrite
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     SeSinglePrivilegeCheck
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

int __fastcall MiAllocateUserPhysicalPagesPrepare(
        HANDLE Handle,
        unsigned __int64 *a2,
        volatile void *a3,
        unsigned __int64 *a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 v10; // rdi
  char PreviousMode; // si
  int result; // eax
  char v13; // bl
  __int64 ULong64FromUser; // rax
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // r14
  __int64 *v17; // rbx
  __int64 *v18; // r12
  __int64 v19; // r13
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rbx
  unsigned __int64 v24; // rax
  __int64 v25; // r8
  struct _KLOCK_ENTRIES *v26; // r9
  unsigned __int64 v27; // r12
  int v28; // edi
  unsigned __int64 v29; // rdx
  _QWORD *v30; // rcx
  __int64 AweInfoPartition; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  unsigned __int64 v34; // rax
  __int16 v35; // cx
  bool v36; // cl
  unsigned int v37; // edx
  unsigned int IdealNodeNumberThread; // eax
  char v39; // cl
  __int64 ProcessPartition; // rax
  int v41; // r8d
  __int64 v42; // r9
  _OWORD v43[2]; // [rsp+40h] [rbp-78h] BYREF
  unsigned int v44; // [rsp+60h] [rbp-58h]
  char v45; // [rsp+71h] [rbp-47h]
  __int64 v46; // [rsp+78h] [rbp-40h]
  struct _KTHREAD *CurrentThread; // [rsp+C8h] [rbp+10h]
  _KPROCESS *Process; // [rsp+D0h] [rbp+18h]

  memset_0(v43, 0, 0x48uLL);
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  v10 = a6;
  *(_QWORD *)(a6 + 104) = Process;
  PreviousMode = CurrentThread->PreviousMode;
  *(_BYTE *)(v10 + 8) = PreviousMode;
  *(_QWORD *)(v10 + 144) = a2;
  *(_QWORD *)(v10 + 152) = a3;
  result = MiCaptureAllocateMapExtendedParameters(a4, a5, PreviousMode, 36, v43);
  if ( result < 0 )
  {
    return result;
  }
  v13 = v46;
  if ( (v46 & 0xFFFFFFFFFFFFFFE5uLL) != 0
    || (v46 & 0x1A) != 0 && ((unsigned __int8)v46 & (unsigned __int8)((v46 & 0x1A) - 1) & 0x1A) != 0 )
  {
    return -1073741811;
  }
  LOBYTE(a6) = PreviousMode;
  if ( v44 > (unsigned __int16)KeNumberNodes )
  {
    return -1073741811;
  }
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)a2);
    RtlWriteULong64ToUser(a2, ULong64FromUser);
    v15 = RtlReadULong64FromUser((__int64)a2);
  }
  else
  {
    v15 = *a2;
  }
  if ( !v15 )
  {
    return 0;
  }
  if ( v15 > 0x1FFFFFFFFFFFFFFFLL )
  {
    return -1073741584;
  }
  if ( PreviousMode )
  {
    ProbeForWrite(a3, 8 * v15, 8u);
  }
  if ( (v13 & 2) != 0 )
  {
    v16 = 16LL;
  }
  else if ( (v13 & 8) != 0 )
  {
    v16 = 512LL;
  }
  else if ( (v13 & 0x10) != 0 )
  {
    if ( !(unsigned int)MiHugePagesSupported() )
    {
      return -1073741637;
    }
    v16 = 0x40000LL;
  }
  else
  {
    v16 = 0LL;
  }
  if ( !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, PreviousMode) )
  {
    return -1073741727;
  }
  v17 = (__int64 *)(v10 + 120);
  v18 = (__int64 *)(v10 + 112);
  result = MiReferenceAweHandle(Handle, 2u, PreviousMode, (PVOID *)(v10 + 112), (_QWORD *)(v10 + 120));
  if ( result < 0 )
  {
    return result;
  }
  v19 = 0LL;
  a6 = 0LL;
  if ( *v17 )
  {
    v20 = MiSectionControlArea(*v17);
    v21 = (__int64)Process;
    *v18 = (__int64)Process;
    a6 = *(_QWORD *)(v20 + 8);
    v19 = a6;
    *(_DWORD *)v10 |= 8u;
    *(_QWORD *)(v10 + 96) = v19;
    v22 = v19;
  }
  else
  {
    v23 = *v18;
    v21 = (__int64)Process;
    if ( *v18 )
    {
      *(_DWORD *)v10 |= 8u;
      v22 = 0LL;
      goto LABEL_33;
    }
    *v18 = (__int64)Process;
    v22 = 0LL;
  }
  v23 = v21;
LABEL_33:
  if ( v23 != v21 )
  {
    KiStackAttachProcess((_KPROCESS *)v23, 0, v10 + 48);
    *(_DWORD *)v10 |= 1u;
  }
  if ( !v22 )
  {
    result = MiCreateProcessDefaultAweInfo(&a6);
    if ( result < 0 )
    {
      return result;
    }
    *(_QWORD *)(v10 + 96) = v23;
    v19 = a6;
  }
  *(_QWORD *)(v10 + 40) = v19;
  v24 = MiPageChainCount((_KPROCESS *)v19);
  v27 = v24;
  if ( (*(_DWORD *)(v19 + 8) & 4) != 0 )
  {
    *(_DWORD *)v10 |= 0x20u;
  }
  if ( v16 )
  {
    if ( v16 > v24 && !(v16 % v24) )
    {
      goto LABEL_44;
    }
    return -1073741811;
  }
  v16 = v24;
LABEL_44:
  if ( v16 > 1 )
  {
    if ( v15 >= v15 * v16 )
    {
      return -1073741584;
    }
    v15 *= v16;
  }
  if ( !*(_QWORD *)(v10 + 120) )
  {
    LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, v23, v25, v26);
    if ( (*(_DWORD *)(v23 + 500) & 0x20) != 0 )
    {
      v28 = -1073741558;
LABEL_59:
      UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, v23);
      return v28;
    }
    if ( !(unsigned int)MiChargeProcessPhysicalPages(v23, v15)
      || (*(_DWORD *)v10 |= 4u, !(unsigned int)MiChargeProcessCommitment(v30, v29)) )
    {
      v28 = -1073741523;
      goto LABEL_59;
    }
    UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, v23);
    *(_DWORD *)v10 |= 2u;
  }
  *(_QWORD *)(v10 + 16) = v15;
  AweInfoPartition = MiGetAweInfoPartition((_KPROCESS *)v19);
  v34 = MiReadHighestPhysicalPage(AweInfoPartition, v32, v33) + 1;
  if ( *(_QWORD *)(v23 + 784) )
  {
    v35 = *(_WORD *)(v23 + 1772);
    v36 = v35 == 332 || v35 == 452;
    if ( v36 && v34 > 0x100000000LL )
    {
      v34 = 0x100000000LL;
    }
  }
  *(_QWORD *)(v10 + 128) = v34;
  v37 = 0x80000000;
  if ( v44 )
  {
    IdealNodeNumberThread = v44 - 1;
  }
  else
  {
    IdealNodeNumberThread = (unsigned __int16)KeGetIdealNodeNumberThread(CurrentThread);
  }
  v39 = v45;
  *(_DWORD *)(v10 + 136) = IdealNodeNumberThread;
  if ( !v39 )
  {
    IdealNodeNumberThread |= v37;
  }
  *(_DWORD *)(v10 + 140) = IdealNodeNumberThread;
  ProcessPartition = MiGetProcessPartition(v23);
  if ( v42 == ProcessPartition
    && (*(_BYTE *)v10 & 0x20) == 0
    && (v41 & 0x1000) != 0
    && v16 == 16
    && (*(_DWORD *)(v42 + 4) & 0x10) == 0 )
  {
    *(_DWORD *)v10 |= 0x80u;
  }
  *(_DWORD *)(v10 + 4) = v41;
  *(_QWORD *)(v10 + 24) = v27;
  *(_QWORD *)(v10 + 32) = v16;
  return 0;
}
