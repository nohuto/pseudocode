/*
 * XREFs of ?get_ContentType@CContactThumbnail@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803CAC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactThumbnail::get_ContentType(CContactThumbnail *this, HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"image/bmp", 9u, a2);
}
