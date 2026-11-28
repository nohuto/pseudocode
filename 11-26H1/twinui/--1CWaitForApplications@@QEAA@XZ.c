/*
 * XREFs of ??1CWaitForApplications@@QEAA@XZ @ 0x1802ADC54
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x1802B38D0 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$0 @ 0x1803C678A (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800371E4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 *     ??1WaitInfo@CWaitForApplications@@QEAA@XZ @ 0x1802ADCE0 (--1WaitInfo@CWaitForApplications@@QEAA@XZ.c)
 */

void __fastcall CWaitForApplications::~CWaitForApplications(LPVOID *this)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 v3; // rbp
  __int64 v4; // rsi

  CTSimpleArray<Microsoft::WRL::ComPtr<IShellView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellView>>>::RemoveAll((__int64)(this + 4));
  v2 = (unsigned __int64 *)(this + 1);
  if ( *this )
  {
    v3 = 0LL;
    if ( *v2 )
    {
      v4 = 0LL;
      do
      {
        CWaitForApplications::WaitInfo::~WaitInfo((CWaitForApplications::WaitInfo *)((char *)*this + v4));
        ++v3;
        v4 += 24LL;
      }
      while ( v3 < *v2 );
    }
    CoTaskMemFree(*this);
    *this = 0LL;
  }
  this[3] = 0LL;
  *v2 = 0LL;
}
