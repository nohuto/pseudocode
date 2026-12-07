/*
 * XREFs of WINRT_IMPL_CoGetObjectContext
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WINRT_IMPL_CoGetObjectContext(const IID *const riid, LPVOID *ppv)
{
  return CoGetObjectContext(riid, ppv);
}
