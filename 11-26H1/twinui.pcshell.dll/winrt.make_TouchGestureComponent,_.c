/*
 * XREFs of ??$make@VTouchGestureComponent@@$$V@winrt@@YA?A_PXZ
 * Callers:
 *     ?CreateInstance@TouchGestureComponentClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$heap_implements@VTouchGestureComponent@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 *__fastcall winrt::make<TouchGestureComponent,>(unsigned __int64 *a1)
{
  TouchGestureComponent *v2; // rax
  void *v4; // [rsp+40h] [rbp+8h]

  v4 = operator new(416LL);
  memset_0(v4, 0, 0x1A0uLL);
  v2 = winrt::impl::heap_implements<TouchGestureComponent>::heap_implements<TouchGestureComponent>((TouchGestureComponent *)v4);
  *a1 = ((unsigned __int64)v2 + 16) & -(__int64)(v2 != 0LL);
  return a1;
}
