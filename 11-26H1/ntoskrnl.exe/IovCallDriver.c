/*
 * XREFs of IovCallDriver
 * Callers:
 *     IofCallDriver
 *     IofCallDriverSpecifyReturn
 * Callees:
 *     IopfCallDriver
 *     IovCallDriverNoIrpTracking
 *     IovCallDriverWithStackBuffer
 *     IovValidateDeviceObject
 *     KeAcquireSpinLockRaiseToDpc
 *     VfAfterCallDriver
 *     VfBeforeCallDriver
 *     VfBugCheckNoStackUsage
 *     VfIrpAllocateCallDriverData
 *     VfIrpReleaseCallDriverData
 */

__int64 __fastcall IovCallDriver(ULONG_PTR a1, IRP *BugCheckParameter2, __int64 a3)
{
  ULONG_PTR v7; // rax
  unsigned __int8 CurrentIrql; // bl
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  PFILE_OBJECT FileObject; // rax
  unsigned int v11; // ebx
  PVOID v12; // rdi
  PVOID Entry; // [rsp+78h] [rbp+20h] BYREF

  Entry = 0LL;
  if ( !IovpEnabledInThePast && (VfRuleClasses & 0x20) == 0
    || ViVerifyAllDrivers != 1 && (BugCheckParameter2->Flags & 0x40000000) == 0 )
  {
    return IopfCallDriver(a1, BugCheckParameter2);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > 2u && !_bittest((const signed __int32 *)&VfRuleClasses, 0x16u) )
  {
    KeAcquireSpinLockRaiseToDpc(&VfBugcheckTmpDataLock);
    v7 = CurrentIrql;
    BugCheckParameter1 = 16LL;
    goto LABEL_9;
  }
  if ( !VfIrpAllocateCallDriverData((unsigned __int64)BugCheckParameter2, &Entry) )
  {
    return IovCallDriverWithStackBuffer(a1, BugCheckParameter2, a3);
  }
  v12 = Entry;
  if ( !Entry )
  {
    return IovCallDriverNoIrpTracking(a1, BugCheckParameter2);
  }
  *((_QWORD *)Entry + 20) = a1;
  *((_QWORD *)v12 + 21) = BugCheckParameter2;
  *((_QWORD *)v12 + 22) = a3;
  if ( **((_WORD **)v12 + 21) != 6 && !_bittest((const signed __int32 *)&VfRuleClasses, 0x16u) )
  {
    *((_BYTE *)v12 + 157) = KeAcquireSpinLockRaiseToDpc(&VfBugcheckTmpDataLock);
    v7 = *((_QWORD *)v12 + 21);
    BugCheckParameter1 = 3LL;
    goto LABEL_9;
  }
  if ( !IovValidateDeviceObject(a1) && !_bittest((const signed __int32 *)&VfRuleClasses, 0x16u) )
  {
    *((_BYTE *)v12 + 157) = KeAcquireSpinLockRaiseToDpc(&VfBugcheckTmpDataLock);
    v7 = *((_QWORD *)v12 + 20);
    BugCheckParameter1 = 4LL;
LABEL_9:
    *(_QWORD *)&VfBugcheckTmpData = 201LL;
    *(_OWORD *)&xmmword_140FF1F20 = 0LL;
    qword_140FF1F18 = v7;
    VfBugCheckNoStackUsage();
  }
  CurrentStackLocation = BugCheckParameter2->Tail.Overlay.CurrentStackLocation;
  if ( !CurrentStackLocation[-1].MajorFunction )
  {
    FileObject = CurrentStackLocation[-1].FileObject;
    if ( FileObject )
    {
      if ( (FileObject->Flags & 0x204000) == 0x204000 && !_bittest((const signed __int32 *)&VfRuleClasses, 0x16u) )
      {
        *((_BYTE *)v12 + 157) = KeAcquireSpinLockRaiseToDpc(&VfBugcheckTmpDataLock);
        qword_140FF1F18 = *((_QWORD *)v12 + 20);
        xmmword_140FF1F20 = *((_QWORD *)v12 + 21);
        *(&xmmword_140FF1F20 + 1) = (ULONG_PTR)CurrentStackLocation[-1].FileObject;
        *(_QWORD *)&VfBugcheckTmpData = 201LL;
        BugCheckParameter1 = 15LL;
        VfBugCheckNoStackUsage();
      }
    }
  }
  VfBeforeCallDriver(a1, (ULONG_PTR)BugCheckParameter2, (__int64)v12);
  *((_DWORD *)v12 + 46) = IopfCallDriver(a1, BugCheckParameter2);
  VfAfterCallDriver((__int64)v12, (int *)v12 + 46);
  v11 = *((_DWORD *)v12 + 46);
  VfIrpReleaseCallDriverData(v12);
  return v11;
}
