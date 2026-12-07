/*
 * XREFs of ?_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z
 * Callers:
 *     ?CancelRequest@CConflictDialogData@@UEAAJK@Z
 *     ?Cleanup@CConflictDialogData@@UEAAJXZ
 *     ?GetInterruptResponseAndCleanup@CConflictDialogData@@UEAAJPEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z
 *     ?RequestConflictData@CConflictDialogData@@UEAAJK@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?RemoveAt@?$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardCompareHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardMergeHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@@@QEAAJ_K@Z
 *     ResultFromKnownLastError
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

__int64 __fastcall CConflictDialogData::_ScheduleWorkItem(__int64 a1, int a2, int a3)
{
  char v6; // r8
  unsigned __int64 i; // rdx
  int Error; // ebx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  int *v12; // rdx

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x5Bu,
      (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
      a2,
      a3);
  }
  v6 = 1;
  if ( a2 == 1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 96); ++i )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * i) == __PAIR64__(a3, 0) )
      {
        CTSimpleArray<CConflictDialogData::DIALOG_DATA_WORK_ITEM,4294967294,CTPolicyCoTaskMem<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardCompareHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardMergeHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>>::RemoveAt(
          (_QWORD *)(a1 + 88),
          i);
        v6 = 0;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x5Cu,
            (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
            a3);
          return 0;
        }
        break;
      }
    }
  }
  Error = 0;
  if ( v6 )
  {
    v9 = *(_QWORD *)(a1 + 96);
    if ( v9 != *(_QWORD *)(a1 + 112)
      || (Error = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                    a1 + 88,
                    v9 + 1),
          Error >= 0) )
    {
      v10 = ++*(_QWORD *)(a1 + 96);
      v11 = *(_QWORD *)(a1 + 88);
      v12 = (int *)(v11 + 8 * (v10 - 1));
      if ( v12 )
      {
        *v12 = a2;
        *(_DWORD *)(v11 + 8 * v10 - 4) = a3;
      }
    }
    if ( Error >= 0 )
    {
      if ( *(_QWORD *)(a1 + 96) != 1LL )
      {
        return (unsigned int)Error;
      }
      if ( SetEvent(*(HANDLE *)(a1 + 120)) )
      {
        return 0;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
        return (unsigned int)Error;
      }
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Du,
        (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
        Error);
    }
  }
  return (unsigned int)Error;
}
