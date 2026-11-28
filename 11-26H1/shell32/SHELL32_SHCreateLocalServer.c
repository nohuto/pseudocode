/*
 * XREFs of SHELL32_SHCreateLocalServer @ 0x18035A190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __fastcall SHELL32_SHCreateLocalServer(IID *rclsid, int a2, const IID *a3, LPVOID *a4)
{
  return SHCreateLocalServer(rclsid, a2, a3, a4);
}
