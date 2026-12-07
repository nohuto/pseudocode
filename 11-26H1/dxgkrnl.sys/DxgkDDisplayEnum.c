/*
 * XREFs of DxgkDDisplayEnum
 * Callers:
 *     <none>
 * Callees:
 *     DxgkDDisplayEnumInternalLegacy
 */

__int64 __fastcall DxgkDDisplayEnum(struct _D3DKMT_DDISPLAY_ENUM *a1)
{
  return DxgkDDisplayEnumInternalLegacy(a1, 1);
}
