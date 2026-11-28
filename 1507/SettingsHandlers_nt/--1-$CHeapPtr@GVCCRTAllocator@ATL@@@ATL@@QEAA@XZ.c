/*
 * XREFs of ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x1802065B0
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x18020699C (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     _StartList::CreateATProcess_::_1_::dtor$1 @ 0x180206BBC (_StartList--CreateATProcess_--_1_--dtor$1.c)
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x180206BD0 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 *     _StartList::CreateBreakawayATProcess_::_1_::dtor$0 @ 0x180206EEF (_StartList--CreateBreakawayATProcess_--_1_--dtor$0.c)
 *     _StartList::CreateBreakawayATProcess_::_1_::dtor$1 @ 0x180206EFB (_StartList--CreateBreakawayATProcess_--_1_--dtor$1.c)
 *     ?StartSettingsCopier@SettingsCopier@@SAJXZ @ 0x180208EE4 (-StartSettingsCopier@SettingsCopier@@SAJXZ.c)
 *     _SettingsCopier::StartSettingsCopier_::_1_::dtor$0 @ 0x1802090C7 (_SettingsCopier--StartSettingsCopier_--_1_--dtor$0.c)
 *     _SettingsCopier::StartSettingsCopier_::_1_::dtor$1 @ 0x1802090D3 (_SettingsCopier--StartSettingsCopier_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>(
        void **a1)
{
  free(*a1);
  *a1 = 0LL;
}
