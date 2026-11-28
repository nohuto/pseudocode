/*
 * XREFs of ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801242D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReadOnlyRandomAccessStream::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return CReadOnlyRandomAccessStream::GetRuntimeClassName((CReadOnlyRandomAccessStream *)(a1 - 32), a2);
}
