/*
 * XREFs of ??1?$CDPALocalMem@G@@QEAA@XZ @ 0x1802382DC
 * Callers:
 *     _CUADBLog::_SnapRValuesSlow_::_1_::dtor$0 @ 0x1805CD732 (_CUADBLog--_SnapRValuesSlow_--_1_--dtor$0.c)
 *     _CUADBLog::_GarbageCollectSlow_::_1_::dtor$0 @ 0x1805CD744 (_CUADBLog--_GarbageCollectSlow_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 CDPALocalMem<unsigned short>::~CDPALocalMem<unsigned short>()
{
  return CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::~CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>();
}
