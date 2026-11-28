/*
 * XREFs of ?QueryInterface@CWallpaperWindow@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804BD680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CWallpaperWindow::QueryInterface(CWallpaperWindow *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 16, &`CWallpaperWindow::QueryInterface'::`2'::qit, a2, a3);
}
