/*
 * XREFs of ?GetSize@CPropertyControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z
 */

__int64 __fastcall CPropertyControlBase::GetSize(__int64 a1, unsigned int a2, HDC a3, int *a4, int *a5)
{
  return CPropertyControlBase::GetSize(a1 - 8, a2, a3, a4, a5);
}
