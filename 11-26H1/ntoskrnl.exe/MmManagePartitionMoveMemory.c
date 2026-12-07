/*
 * XREFs of MmManagePartitionMoveMemory
 * Callers:
 *     NtManagePartition
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeGetIdealNodeNumberThread
 *     KiCheckForKernelApcDelivery
 *     MiAllocatePartitionPhysicalPages
 *     MiFindSpecialPurposeMemoryTypeByPartition
 *     MiHugePagesSupported
 *     MiSpecialPurposeMemoryChangePrepare
 *     MiSpecialPurposeMemoryTypeDereference
 *     PsDereferencePartition
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall MmManagePartitionMoveMemory(__int64 *a1, __int64 *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v5; // r13
  unsigned int IdealNodeNumberThread; // ebx
  __int64 v8; // r15
  __int64 v9; // rsi
  int v10; // edi
  int v11; // edx
  bool v12; // zf
  bool v13; // zf
  bool v14; // zf
  __int64 v15; // r12
  int PartitionPhysicalPages; // ebp
  volatile signed __int64 *v17; // rsi
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v19; // r8
  struct _KLOCK_ENTRIES *v20; // r9
  ULONG_PTR BugCheckParameter2; // [rsp+70h] [rbp+8h] BYREF
  __int64 v22; // [rsp+78h] [rbp+10h] BYREF
  __int64 v23; // [rsp+80h] [rbp+18h] BYREF

  v5 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  if ( !*(_QWORD *)a3 )
  {
    return 0LL;
  }
  IdealNodeNumberThread = *(_DWORD *)(a3 + 8);
  v8 = *a2;
  v9 = *a1;
  if ( IdealNodeNumberThread == -1 )
  {
    IdealNodeNumberThread = (unsigned __int16)KeGetIdealNodeNumberThread((__int64)KeGetCurrentThread());
  }
  else if ( IdealNodeNumberThread >= (unsigned __int16)KeNumberNodes )
  {
    return 3221225485LL;
  }
  v10 = *(_DWORD *)(a3 + 12);
  if ( (v10 & 0xFFFFC000) != 0 )
  {
    return 3221225485LL;
  }
  if ( (v10 & 0x400) != 0 )
  {
    if ( v8 != v9 || *(_QWORD *)a3 != 0x40000LL || (*(_DWORD *)(a3 + 12) & 0xA00) == 0x800 )
    {
      return 3221225485LL;
    }
  }
  else if ( (v10 & 0x800) != 0 )
  {
    return 3221225485LL;
  }
  v11 = *(_DWORD *)(a3 + 12) & 0x200;
  if ( (v10 & 0x200) != 0 )
  {
    if ( (v10 & 0x100) == 0 || (v10 & 0xFFFFF0F6) != 0 )
    {
      return 3221225485LL;
    }
    v12 = (*(_DWORD *)(a3 + 12) & 0x408) == 1032;
  }
  else
  {
    if ( (v10 & 0x400) == 0 )
    {
      goto LABEL_21;
    }
    if ( (v10 & 0xFFFFFA7E) != 0 )
    {
      return 3221225485LL;
    }
    v12 = (*(_DWORD *)(a3 + 12) & 0x180) == 0;
  }
  if ( v12 )
  {
    return 3221225485LL;
  }
LABEL_21:
  if ( (v10 & 0x12) != 0 )
  {
    v13 = (*(_DWORD *)(a3 + 12) & 0x31E0) == 0;
LABEL_23:
    if ( !v13 )
    {
      return 3221225485LL;
    }
    v14 = (*(_DWORD *)a3 & 0x1FFLL) == 0;
    goto LABEL_33;
  }
  if ( (v10 & 0x3000) != 0 )
  {
    if ( (v10 & 0x1E0) != 0 )
    {
      return 3221225485LL;
    }
    v14 = (*(_BYTE *)a3 & 0xF) == 0;
  }
  else
  {
    if ( (v10 & 0x60) != 0 )
    {
      v13 = (*(_DWORD *)(a3 + 12) & 0x180) == 0;
      goto LABEL_23;
    }
    if ( (v10 & 0x180) == 0 )
    {
      goto LABEL_34;
    }
    if ( !(unsigned int)MiHugePagesSupported() )
    {
      return 3221225659LL;
    }
    v14 = (*(_DWORD *)a3 & 0x3FFFF) == 0LL;
  }
LABEL_33:
  if ( !v14 )
  {
    return 3221225485LL;
  }
LABEL_34:
  if ( (v10 & 8) == 0 )
  {
    goto LABEL_40;
  }
  if ( (ULONG_PTR *)v9 != &MiSystemPartition || (ULONG_PTR *)v8 == &MiSystemPartition && !v11 )
  {
    return 3221225485LL;
  }
  if ( !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, (KPROCESSOR_MODE)a4) )
  {
    return 3221225569LL;
  }
LABEL_40:
  if ( (*(_DWORD *)(v9 + 4) & 0x20) != 0 && (v9 != v8 || (v10 & 0xC00) == 0) )
  {
    return 3221225659LL;
  }
  v15 = 0LL;
  if ( (*(_DWORD *)(v8 + 4) & 0x20) == 0 )
  {
    goto LABEL_57;
  }
  if ( (v10 & 0xFFFFC008) != 0 )
  {
    return 3221225659LL;
  }
  if ( v9 != v8 )
  {
LABEL_55:
    PartitionPhysicalPages = MiSpecialPurposeMemoryChangePrepare(v9, (_OWORD *)(v8 + 21416), &v23, a4);
    if ( PartitionPhysicalPages < 0 )
    {
      goto LABEL_58;
    }
    v15 = v9;
    v9 = *(_QWORD *)(v23 + 64);
    do
    {
LABEL_57:
      PartitionPhysicalPages = MiAllocatePartitionPhysicalPages(
                                 (ULONG_PTR *)v8,
                                 v9,
                                 *(_QWORD *)a3,
                                 IdealNodeNumberThread,
                                 v10);
    }
    while ( PartitionPhysicalPages == -1073740023 );
LABEL_58:
    if ( v23 )
    {
      MiSpecialPurposeMemoryTypeDereference(v15, v23, v19, v20);
    }
    goto LABEL_60;
  }
  BugCheckParameter2 = 0LL;
  if ( MiFindSpecialPurposeMemoryTypeByPartition(v9, &v22, (unsigned __int64 **)&BugCheckParameter2) )
  {
    v17 = (volatile signed __int64 *)BugCheckParameter2;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v17);
    }
    KeAbPostRelease((ULONG_PTR)v17);
    CurrentThread = KeGetCurrentThread();
    v12 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v12 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    v5 = v22;
    v9 = v22;
    if ( v22 == v8 )
    {
      goto LABEL_57;
    }
    goto LABEL_55;
  }
  v5 = v22;
  PartitionPhysicalPages = -1073740640;
LABEL_60:
  if ( v5 )
  {
    PsDereferencePartition(*(_QWORD *)(v5 + 256));
  }
  return (unsigned int)PartitionPhysicalPages;
}
