/*
 * XREFs of ?IsNullUmdDriver@@YAHAEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsNullUmdDriver(const struct _UNICODE_STRING *a1)
{
  return !a1->Length || a1->Length == 4 && *(_DWORD *)a1->Buffer == 4063292;
}
