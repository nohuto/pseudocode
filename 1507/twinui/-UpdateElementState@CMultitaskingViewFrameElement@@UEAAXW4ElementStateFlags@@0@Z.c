/*
 * XREFs of ?UpdateElementState@CMultitaskingViewFrameElement@@UEAAXW4ElementStateFlags@@0@Z @ 0x1800634B0
 * Callers:
 *     ?Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z @ 0x180099F00 (-Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultitaskingViewFrameElement::UpdateElementState(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  result = a3 & a2 | *(_DWORD *)(a1 + 208) & (unsigned int)~a3;
  *(_DWORD *)(a1 + 208) = result;
  return result;
}
