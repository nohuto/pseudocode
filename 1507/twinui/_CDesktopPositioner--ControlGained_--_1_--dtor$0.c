/*
 * XREFs of _CDesktopPositioner::ControlGained_::_1_::dtor$0 @ 0x180494C54
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopPositioner::ControlGained_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IAppLayout>::~ComPtr<IAppLayout>((CAppLayout **)(a2 + 64), (volatile int *)a2);
}
