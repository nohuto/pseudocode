/*
 * XREFs of SHLimitInputEditWithFlags @ 0x1801B4080
 * Callers:
 *     SHLimitInputEditChars @ 0x1801B3F10 (SHLimitInputEditChars.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x1801E8864 (--_GCInputLimiter@@QEAAPEAXI@Z.c)
 *     ?SubclassEditControl@CInputLimiter@@QEAAHPEAUHWND__@@PEBUtagLIMITINPUT@@@Z @ 0x180362A70 (-SubclassEditControl@CInputLimiter@@QEAAHPEAUHWND__@@PEBUtagLIMITINPUT@@@Z.c)
 */

__int64 __fastcall SHLimitInputEditWithFlags(HWND hWnd, struct tagLIMITINPUT *a2)
{
  CInputLimiter *v4; // rax
  CInputLimiter *v5; // rbx
  unsigned int v6; // edx

  v4 = (CInputLimiter *)operator new(0x68uLL);
  v5 = v4;
  if ( !v4 )
    return 2147942414LL;
  if ( (unsigned int)CInputLimiter::SubclassEditControl((DWORD_PTR)v4, hWnd, a2) )
    return 0LL;
  CInputLimiter::`scalar deleting destructor'(v5, v6);
  return 2147500037LL;
}
