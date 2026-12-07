/*
 * XREFs of ??1?$CDPALocalMem@G@@QEAA@XZ
 * Callers:
 *     _CUADBLog::_GarbageCollectSlow_::_1_::dtor$0
 *     _CUADBLog::_SnapRValuesSlow_::_1_::dtor$0
 * Callees:
 *     ??1?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAA@XZ
 */

// attributes: thunk
BOOL __fastcall CDPALocalMem<unsigned short>::~CDPALocalMem<unsigned short>(struct _DPA **a1)
{
  return CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::~CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>(a1);
}
