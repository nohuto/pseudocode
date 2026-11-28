/*
 * XREFs of ??_ECConflictDialogData@@MEAAPEAXI@Z @ 0x18044E7F8
 * Callers:
 *     ??_ECConflictDialogData@@OBI@EAAPEAXI@Z @ 0x180171B90 (--_ECConflictDialogData@@OBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1801379B0 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x18029A5D0 (--1CThreadRefTaker@@UEAA@XZ.c)
 */

CConflictDialogData *__fastcall CConflictDialogData::`vector deleting destructor'(CConflictDialogData *this, char a2)
{
  void *v4; // rcx

  *(_QWORD *)this = &CConflictDialogData::`vftable'{for `IConflictDialogData'};
  *((_QWORD *)this + 1) = &CConflictDialogData::`vftable'{for `IConflictDialogDataResponse'};
  *((_QWORD *)this + 2) = &CConflictDialogData::`vftable'{for `IConflictItemDataCallback'};
  *((_QWORD *)this + 3) = &CConflictDialogData::`vftable'{for `CThreadRefTaker'};
  v4 = (void *)*((_QWORD *)this + 15);
  if ( v4 != (void *)-1LL )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 15) = -1LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 7));
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 88);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 10);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 9);
  CThreadRefTaker::~CThreadRefTaker((CConflictDialogData *)((char *)this + 24));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
