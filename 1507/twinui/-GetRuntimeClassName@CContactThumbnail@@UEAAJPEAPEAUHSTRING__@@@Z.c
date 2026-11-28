/*
 * XREFs of ?GetRuntimeClassName@CContactThumbnail@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803C2FC0
 * Callers:
 *     ?GetRuntimeClassName@CContactThumbnail@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801578B0 (-GetRuntimeClassName@CContactThumbnail@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactThumbnail@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801578C0 (-GetRuntimeClassName@CContactThumbnail@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactThumbnail@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801578D0 (-GetRuntimeClassName@CContactThumbnail@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactThumbnail@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801578E0 (-GetRuntimeClassName@CContactThumbnail@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactThumbnail@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801578F0 (-GetRuntimeClassName@CContactThumbnail@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactThumbnail::GetRuntimeClassName(CContactThumbnail *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Storage.Streams.IRandomAccessStreamWithContentType", 0x3Au, a2);
}
