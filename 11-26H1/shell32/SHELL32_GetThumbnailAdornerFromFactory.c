/*
 * XREFs of SHELL32_GetThumbnailAdornerFromFactory @ 0x18035A090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_GetThumbnailAdornerFromFactory(
        const struct _GUID *a1,
        int a2,
        struct IImageListImageDecorator **a3)
{
  return GetThumbnailAdornerFromFactory(a1, a2 != 0, a3);
}
