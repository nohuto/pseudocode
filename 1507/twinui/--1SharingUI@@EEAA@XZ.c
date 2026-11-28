/*
 * XREFs of ??1SharingUI@@EEAA@XZ @ 0x18048E0C4
 * Callers:
 *     ??_GSharingUI@@EEAAPEAXI@Z @ 0x18048E490 (--_GSharingUI@@EEAAPEAXI@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x18011E8A0 (--1SimpleTimer@DirectUI@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x18049147C (-_StopTimers@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::~SharingUI(SharingUI *this)
{
  __int64 v2; // rcx
  __int64 v3; // rsi

  *(_QWORD *)this = &SharingUI::`vftable';
  SharingUI::_StopTimers(this);
  if ( (unsigned int)WinSqmIsOptedIn(v2) )
  {
    v3 = *((_QWORD *)this + 63);
    if ( v3 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 48LL))(*((_QWORD *)this + 63), *((_QWORD *)this + 26));
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &PerfTrack_Share_TimeToApp_Cancel, *((_DWORD *)this + 58));
  DirectUI::SimpleTimer::~SimpleTimer((void **)this + 71);
  DirectUI::SimpleTimer::~SimpleTimer((void **)this + 68);
  DirectUI::SimpleTimer::~SimpleTimer((void **)this + 65);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 64);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 63);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 62);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 464);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 432);
  FlowUIBase::~FlowUIBase(this);
}
