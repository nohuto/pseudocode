/*
 * XREFs of KeResetKernelShadowStackRstorssp
 * Callers:
 *     PspDeleteKernelStack
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall KeResetKernelShadowStackRstorssp(unsigned __int64 *a1, __int64 a2)
{
  unsigned __int64 v5; // rdx
  unsigned __int64 result; // rax

  _RAX = *a1;
  __asm { rdsspq  r8 }
  _R8 = _R8 & 0xFFFFFFFFFFFFFFF8uLL;
  __asm
  {
    rstorssp qword ptr [rax]
    saveprevssp
  }
  v5 = a2 - _RAX;
  _RAX = v5 >> 3;
  if ( v5 >= 8 )
  {
    _RDX = 255LL;
    while ( _RAX > 0xFF )
    {
      __asm { incsspq rdx }
      _RAX -= 255LL;
      if ( !_RAX )
      {
        goto LABEL_2;
      }
    }
    __asm { incsspq rax }
  }
LABEL_2:
  __asm { rdsspq  rax }
  result = (_RAX & 0xFFFFFFFFFFFFFFF8uLL) - 8;
  __asm { rstorssp qword ptr [r8-8] }
  *a1 = result;
  __asm { saveprevssp }
  return result;
}
