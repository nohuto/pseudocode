/*
 * XREFs of _CPickerController::_GetShellItemChild_::_1_::dtor$0 @ 0x18041BF0B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CPickerController::_GetShellItemChild_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IShellFolder>::~ComPtr<IShellFolder>((__int64 *)(a2 + 120), (volatile int *)a2);
}
