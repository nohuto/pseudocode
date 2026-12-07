/*
 * XREFs of NtDxgkEnumAdapters3
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkEnumAdapters3Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS3@@DEW4_KWAIT_REASON@@@Z
 */

__int64 __fastcall NtDxgkEnumAdapters3(struct _D3DKMT_ENUMADAPTERS3 *a1)
{
  return DxgkEnumAdapters3Impl(a1, 1, 1, UserRequest);
}
