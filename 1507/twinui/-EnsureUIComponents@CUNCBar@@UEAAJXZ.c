/*
 * XREFs of ?EnsureUIComponents@CUNCBar@@UEAAJXZ @ 0x180430DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateDUITreeAndInitialize@CUNCBar@@IEAAJXZ @ 0x180434F08 (-_CreateDUITreeAndInitialize@CUNCBar@@IEAAJXZ.c)
 *     ?_EnsureAutoCompleteComponents@CUNCBar@@IEAAJXZ @ 0x18043552C (-_EnsureAutoCompleteComponents@CUNCBar@@IEAAJXZ.c)
 */

__int64 __fastcall CUNCBar::EnsureUIComponents(CUNCBar *this)
{
  int DUITreeAndInitialize; // edi

  if ( *((_QWORD *)this + 15)
    && *((_QWORD *)this + 21)
    && *((_QWORD *)this + 25)
    && *((_QWORD *)this + 29)
    && *((_QWORD *)this + 4) )
  {
    DUITreeAndInitialize = 0;
LABEL_8:
    CUNCBar::_EnsureAutoCompleteComponents((CUNCBar *)((char *)this - 232));
    return (unsigned int)DUITreeAndInitialize;
  }
  DUITreeAndInitialize = CUNCBar::_CreateDUITreeAndInitialize((CUNCBar *)((char *)this - 232));
  if ( DUITreeAndInitialize >= 0 )
    goto LABEL_8;
  return (unsigned int)DUITreeAndInitialize;
}
