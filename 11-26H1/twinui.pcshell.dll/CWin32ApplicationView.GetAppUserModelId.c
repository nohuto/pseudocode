/*
 * XREFs of ?GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWin32ApplicationView::GetAppUserModelId(CWin32ApplicationView *this, unsigned __int16 **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(**((_QWORD **)this + 27) + 32LL))(
           *((_QWORD *)this + 27),
           a2);
}
