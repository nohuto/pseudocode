/*
 * XREFs of DllGetActivationFactory
 * Callers:
 *     <none>
 * Callees:
 *     ?WINRT_GetActivationFactory@@YAHPEAUHSTRING__@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall DllGetActivationFactory(HSTRING a1, void **a2)
{
  return WINRT_GetActivationFactory(a1, a2);
}
