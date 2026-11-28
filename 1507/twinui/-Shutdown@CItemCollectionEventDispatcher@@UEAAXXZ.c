/*
 * XREFs of ?Shutdown@CItemCollectionEventDispatcher@@UEAAXXZ @ 0x180126860
 * Callers:
 *     ??1CTileItemDataSource@@MEAA@XZ @ 0x180125CF8 (--1CTileItemDataSource@@MEAA@XZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

void __fastcall CItemCollectionEventDispatcher::Shutdown(CItemCollectionEventDispatcher *this)
{
  ULONG v2; // ecx
  HWND v3; // rcx

  v2 = *((_DWORD *)this + 12);
  if ( v2 )
  {
    SHChangeNotifyDeregister(v2);
    *((_DWORD *)this + 12) = 0;
  }
  *((_QWORD *)this + 5) = 0LL;
  v3 = (HWND)*((_QWORD *)this + 4);
  if ( v3 && (DestroyWindow(v3) || ResultFromKnownLastError() >= 0) )
    *((_QWORD *)this + 4) = 0LL;
}
