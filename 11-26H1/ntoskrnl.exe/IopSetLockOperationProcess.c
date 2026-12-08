/*
 * XREFs of IopSetLockOperationProcess
 * Callers:
 *     IopCloseFile
 *     NtLockFile
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 */

__int64 __fastcall IopSetLockOperationProcess(PFILE_OBJECT a1, __int64 a2, char a3)
{
  __int64 v4; // rbx
  unsigned int v6; // r15d
  __int64 *FileObjectExtension; // rbp
  unsigned int v8; // r13d
  _QWORD *v9; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rsi
  _QWORD *v12; // r12
  KSPIN_LOCK *p_IrpListLock; // rbp
  unsigned __int8 CurrentIrql; // r15
  __int64 v15; // rcx
  char v16; // di
  _QWORD *i; // rax
  _QWORD *v19; // rsi
  int v20; // esi
  __int64 *Pool2; // rax
  __int64 retaddr; // [rsp+48h] [rbp+0h]
  BOOLEAN LockOperation; // [rsp+58h] [rbp+10h]

  v4 = a2;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v6 = -1073741670;
  if ( !a3 )
  {
    FileObjectExtension = (__int64 *)a1->FileObjectExtension;
    v8 = 0;
    if ( FileObjectExtension )
    {
      if ( FileObjectExtension == qword_140019F20 )
      {
        return v6;
      }
    }
    else
    {
      v20 = 0;
      Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'EFoI');
      FileObjectExtension = Pool2;
      if ( !Pool2 )
      {
        v20 = -1073741670;
      }
      if ( _InterlockedCompareExchange64(
             (volatile signed __int64 *)&a1->FileObjectExtension,
             (signed __int64)Pool2,
             0LL) )
      {
        if ( Pool2 && Pool2 != qword_140019F20 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        FileObjectExtension = (__int64 *)a1->FileObjectExtension;
      }
      if ( v20 < 0 )
      {
        return (unsigned int)v20;
      }
    }
    v9 = (_QWORD *)FileObjectExtension[2];
    if ( v9 )
    {
LABEL_10:
      v12 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, '  oI');
      goto LABEL_11;
    }
    v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'EFoI');
    v9 = v10;
    if ( v10 )
    {
      if ( _InterlockedCompareExchange64(FileObjectExtension + 2, (signed __int64)v10, 0LL) )
      {
        ExFreePoolWithTag(v10, 0);
        v11 = a1->FileObjectExtension;
        if ( v11 )
        {
          v9 = (_QWORD *)v11[2];
        }
        else
        {
          v9 = 0LL;
        }
      }
      goto LABEL_10;
    }
    return v6;
  }
  v19 = a1->FileObjectExtension;
  if ( !v19 )
  {
    return 3221225473LL;
  }
  v9 = (_QWORD *)v19[2];
  if ( !v9 )
  {
    return 3221225473LL;
  }
  v8 = 0;
  v12 = 0LL;
LABEL_11:
  p_IrpListLock = &a1->IrpListLock;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)p_IrpListLock, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&a1->IrpListLock);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)&a1->IrpListLock);
  }
  v15 = v9[2];
  LockOperation = a1->LockOperation;
  if ( v15 )
  {
    for ( i = (_QWORD *)v9[2]; i; i = (_QWORD *)*i )
    {
      if ( i[1] == v4 )
      {
        v16 = 1;
        goto LABEL_28;
      }
    }
  }
  v16 = 0;
  if ( !a3 )
  {
    if ( v12 )
    {
      *v12 = v15;
      v9[2] = v12;
      v12[1] = v4;
    }
    else
    {
      v8 = -1073741670;
    }
  }
LABEL_28:
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)p_IrpListLock, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)p_IrpListLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v16 && v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  if ( !a3 )
  {
    return v8;
  }
  if ( !LockOperation || !v16 )
  {
    return 3221225473LL;
  }
  return 0LL;
}
