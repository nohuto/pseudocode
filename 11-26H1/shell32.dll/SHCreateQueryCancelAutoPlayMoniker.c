/*
 * XREFs of SHCreateQueryCancelAutoPlayMoniker
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHCreateQueryCancelAutoPlayMoniker(IMoniker **ppmoniker)
{
  return CreateClassMoniker(&CLSID_QueryCancelAutoPlay, ppmoniker);
}
