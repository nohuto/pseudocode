/*
 * XREFs of _CDesktopPositioner::ControlGained_::_1_::dtor$2 @ 0x180494C6C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopPositioner::ControlGained_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IAppLayout>::~ComPtr<IAppLayout>((CAppLayout **)(a2 + 48), (volatile int *)a2);
}
