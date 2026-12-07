/*
 * XREFs of SHLimitInputEditWithFlags
 * Callers:
 *     SHLimitInputEditChars
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GCInputLimiter@@QEAAPEAXI@Z
 *     ?SubclassEditControl@CInputLimiter@@QEAAHPEAUHWND__@@PEBUtagLIMITINPUT@@@Z
 */

__int64 __fastcall SHLimitInputEditWithFlags(HWND hWnd, struct tagLIMITINPUT *a2)
{
  CInputLimiter *v4; // rax
  CInputLimiter *v5; // rbx

  v4 = (CInputLimiter *)operator new(0x68uLL);
  v5 = v4;
  if ( !v4 )
  {
    return 2147942414LL;
  }
  if ( CInputLimiter::SubclassEditControl((DWORD_PTR)v4, hWnd, a2) )
  {
    return 0LL;
  }
  CInputLimiter::`scalar deleting destructor'(v5);
  return 2147500037LL;
}
