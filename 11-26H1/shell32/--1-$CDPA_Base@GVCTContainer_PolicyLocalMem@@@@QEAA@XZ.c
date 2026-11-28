/*
 * XREFs of ??1?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAA@XZ @ 0x1802382E8
 * Callers:
 *     ??1?$CDPALocalMem@G@@QEAA@XZ @ 0x1802382DC (--1-$CDPALocalMem@G@@QEAA@XZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18051760C (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x1802353CC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 */

BOOL __fastcall CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::~CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>(
        struct _DPA **a1)
{
  BOOL result; // eax

  if ( *a1 )
    return CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(a1);
  return result;
}
