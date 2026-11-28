/*
 * XREFs of CListViewHost_CreateInstance @ 0x1800284D8
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x1801B1614 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CListViewHost@@UEAAKXZ @ 0x1800284A0 (-Release@CListViewHost@@UEAAKXZ.c)
 *     ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800288BC (-Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CListViewHost@@QEAA@XZ @ 0x180488D90 (--0CListViewHost@@QEAA@XZ.c)
 */

__int64 __fastcall CListViewHost_CreateInstance(
        struct IShellFolder2 *a1,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        IID *riid,
        void **ppv)
{
  HRESULT v8; // edi
  CListViewHost *v9; // rax
  CListViewHost *v11; // rax
  CListViewHost *v12; // rbx

  *ppv = 0LL;
  v8 = -2147024809;
  v9 = (CListViewHost *)operator new(0x490uLL);
  if ( v9 )
  {
    v11 = CListViewHost::CListViewHost(v9);
    v12 = v11;
    if ( v11 )
    {
      v8 = CListViewHost::Init(v11, a1, a2);
      if ( v8 >= 0 )
        v8 = QISearch(v12, &pqit, riid, ppv);
      CListViewHost::Release(v12);
    }
  }
  return (unsigned int)v8;
}
