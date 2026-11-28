/*
 * XREFs of ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x1802C3630
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x1802B38D0 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180031BE4 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800371E4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$_Add@AEBQEAX@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAJAEBQEAXPEA_K@Z @ 0x1800477B8 (--$_Add@AEBQEAX@-$CTSimpleArray@PEAX$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAX@@V-$CSimpleArrayStandar.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800C8740 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??1WaitInfo@CWaitForApplications@@QEAA@XZ @ 0x1802ADCE0 (--1WaitInfo@CWaitForApplications@@QEAA@XZ.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWaitForApplications::_PerformWait(CWaitForApplications *this, __int64 a2, __int64 a3)
{
  void *v4; // r8
  unsigned __int64 v5; // rdi
  __int64 v6; // rsi
  HWND v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // r8
  unsigned __int64 v10; // rdi
  __int64 v11; // rdx
  unsigned int v12; // [rsp+20h] [rbp-50h]
  void **v13; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v14[2]; // [rsp+38h] [rbp-38h]
  __int64 v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-28h]
  _BYTE v17[16]; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_WaitForApplications_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  CTSimpleArray<Microsoft::WRL::ComPtr<IShellView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellView>>>::RemoveAll((__int64)this + 32);
  while ( *((_QWORD *)this + 1) )
  {
    v13 = 0LL;
    *(_QWORD *)v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v5 = 0LL;
    v6 = 0LL;
    do
    {
      CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::_Add<void * const &>(
        (__int64)&v13,
        (_QWORD *)(v6 + *(_QWORD *)this + 16LL),
        v4);
      ++v5;
      v6 += 24LL;
    }
    while ( v5 < *((_QWORD *)this + 1) );
    v8 = SHProcessMessagesUntilEventsEx(v7, v13, v14[0], 0xFFFFFFFF, v12, 2u);
    v10 = v8;
    if ( v8 >= v14[0] )
    {
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v13);
      break;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Picker_Application_Signalled_Info,
        v9,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v17);
    if ( v10 < *((_QWORD *)this + 1) )
    {
      CWaitForApplications::WaitInfo::~WaitInfo((CWaitForApplications::WaitInfo *)(*(_QWORD *)this + 24 * v10));
      v11 = *((_QWORD *)this + 1);
      if ( v10 != v11 - 1 )
        memmove_0(
          (void *)(*(_QWORD *)this + 24 * v10),
          (const void *)(*(_QWORD *)this + 24 * v10 + 24),
          24 * (v11 - v10) - 24);
      --*((_QWORD *)this + 1);
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v13);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_WaitForApplications_Stop,
      (__int64)v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
}
