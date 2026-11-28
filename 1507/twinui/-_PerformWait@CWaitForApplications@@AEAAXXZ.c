/*
 * XREFs of ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x1804429E4
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x18041D628 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18000E7CC (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCGroup@GridGrouping@@@@@@QEAAXXZ @ 0x18005B2E4 (-RemoveAll@-$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCGroup@G.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAJ_K0@Z @ 0x1800B2D94 (-_EnsureCapacity@-$CTSimpleArray@PEAX$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAX@@V-$CSimpleArrayStanda.c)
 *     ??1WaitInfo@CWaitForApplications@@QEAA@XZ @ 0x18041313C (--1WaitInfo@CWaitForApplications@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1804D5C0C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UITileInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWaitForApplications::_PerformWait(CWaitForApplications *this)
{
  HWND v2; // rcx
  IMalloc *v3; // r8
  void **v4; // rdx
  __int64 v5; // rdi
  unsigned __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // r15
  int v9; // eax
  unsigned int v10; // eax
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rdx
  DWORD v15; // [rsp+20h] [rbp-40h]
  void **v16; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_WaitForApplications_Start);
  CTSimpleArray<Microsoft::WRL::ComPtr<ITileInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ITileInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITileInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ITileInfo>>>::RemoveAll((char *)this + 32);
  while ( *((_QWORD *)this + 1) )
  {
    v4 = 0LL;
    v16 = 0LL;
    v5 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v6 = 0LL;
    if ( *((_QWORD *)this + 1) )
    {
      v7 = 0LL;
      do
      {
        v8 = *(_QWORD *)this;
        if ( v5 != v19
          || (v9 = CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::_EnsureCapacity(
                     (__int64)&v16,
                     v5 + 1,
                     v3),
              v5 = v17,
              v4 = v16,
              v9 >= 0) )
        {
          v17 = ++v5;
          v2 = (HWND)&v4[v5 - 1];
          if ( v2 )
            *(_QWORD *)v2 = *(_QWORD *)(v7 + v8 + 16);
        }
        ++v6;
        v7 += 24LL;
      }
      while ( v6 < *((_QWORD *)this + 1) );
    }
    v10 = SHProcessMessagesUntilEventsEx(v2, v4, v5, 0xFFFFFFFF, v15, 2u);
    v11 = v10;
    if ( v10 >= (unsigned int)v5 )
    {
      CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll((__int64)&v16);
      break;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_Application_Signalled_Info);
    v12 = v11;
    if ( v11 < *((_QWORD *)this + 1) )
    {
      v13 = 3 * v11;
      CWaitForApplications::WaitInfo::~WaitInfo((CWaitForApplications::WaitInfo *)(*(_QWORD *)this + 8 * v13));
      v14 = *((_QWORD *)this + 1);
      if ( v12 != v14 - 1 )
        memmove(
          (void *)(*(_QWORD *)this + 8 * v13),
          (const void *)(*(_QWORD *)this + 8 * v13 + 24),
          24 * (v14 - v12) - 24);
      --*((_QWORD *)this + 1);
    }
    CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll((__int64)&v16);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_WaitForApplications_Stop);
}
