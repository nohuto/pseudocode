/*
 * XREFs of ??1SharingUI@@EEAA@XZ @ 0x18030E028
 * Callers:
 *     ??_GSharingUI@@EEAAPEAXI@Z @ 0x18030E430 (--_GSharingUI@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180031BE4 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x18011D6C8 (--1SimpleTimer@DirectUI@@QEAA@XZ.c)
 *     ??1ModernShareFlow@ModernShareTelemetry@@QEAA@XZ @ 0x18030DFFC (--1ModernShareFlow@ModernShareTelemetry@@QEAA@XZ.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x180312014 (-_StopTimers@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::~SharingUI(SharingUI *this)
{
  *(_QWORD *)this = &SharingUI::`vftable';
  SharingUI::_StopTimers(this);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&PerfTrack_Share_TimeToApp_Cancel,
      *((unsigned int *)this + 60));
  ModernShareTelemetry::ModernShareFlow::~ModernShareFlow((SharingUI *)((char *)this + 616));
  DirectUI::SimpleTimer::~SimpleTimer((SharingUI *)((char *)this + 568));
  DirectUI::SimpleTimer::~SimpleTimer((SharingUI *)((char *)this + 544));
  DirectUI::SimpleTimer::~SimpleTimer((SharingUI *)((char *)this + 520));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 64);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 63);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 472);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 440);
  FlowUIBase::~FlowUIBase(this);
}
