/*
 * XREFs of ?GetRuntimeClassName@?$CDeferral@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803E9810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  const WCHAR *v2; // rcx
  unsigned __int64 v3; // rax

  v2 = *(const WCHAR **)(a1 + 32);
  v3 = -1LL;
  do
    ++v3;
  while ( v2[v3] );
  if ( v3 <= 0xFFFFFFFF )
    return WindowsCreateString(v2, v3, a2);
  else
    return -2147024362;
}
