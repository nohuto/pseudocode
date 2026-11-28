/*
 * XREFs of ??1WaitInfo@CWaitForApplications@@QEAA@XZ @ 0x18041313C
 * Callers:
 *     ??1?$CCoSimpleArray@UWaitInfo@CWaitForApplications@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UWaitInfo@CWaitForApplications@@@@@@QEAA@XZ @ 0x180411584 (--1-$CCoSimpleArray@UWaitInfo@CWaitForApplications@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHel.c)
 *     ??1?$CTSimpleArray@UWaitInfo@CWaitForApplications@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardCompareHelper@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardMergeHelper@UWaitInfo@CWaitForApplications@@@@@@QEAA@XZ @ 0x180411780 (--1-$CTSimpleArray@UWaitInfo@CWaitForApplications@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UWaitInfo@CWa.c)
 *     ??1CWaitForApplications@@QEAA@XZ @ 0x180413080 (--1CWaitForApplications@@QEAA@XZ.c)
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x18041D628 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 *     ?AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z @ 0x18044286C (-AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z.c)
 *     _CWaitForApplications::AddWaitHandle_::_1_::dtor$2 @ 0x1804429C4 (_CWaitForApplications--AddWaitHandle_--_1_--dtor$2.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x1804429E4 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CWaitForApplications::WaitInfo::~WaitInfo(CWaitForApplications::WaitInfo *this)
{
  volatile int *v2; // rdx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this, v2);
}
