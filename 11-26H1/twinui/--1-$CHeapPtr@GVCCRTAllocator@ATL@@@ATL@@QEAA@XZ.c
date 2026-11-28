/*
 * XREFs of ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x1803A7F70
 * Callers:
 *     _StartList::CreateATProcess_::_1_::dtor$1 @ 0x1803CAB82 (_StartList--CreateATProcess_--_1_--dtor$1.c)
 *     _StartList::CreateBreakawayATProcess_::_1_::dtor$0 @ 0x1803CAB94 (_StartList--CreateBreakawayATProcess_--_1_--dtor$0.c)
 *     _StartList::CreateBreakawayATProcess_::_1_::dtor$1 @ 0x1803CABA6 (_StartList--CreateBreakawayATProcess_--_1_--dtor$1.c)
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$2 @ 0x1803CACEA (_SettingsCopier--CopyATSettings_--_1_--dtor$2.c)
 *     _SettingsCopier::DeleteATSettings_::_1_::dtor$1 @ 0x1803CAD0E (_SettingsCopier--DeleteATSettings_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>(
        void **a1)
{
  free(*a1);
  *a1 = 0LL;
}
