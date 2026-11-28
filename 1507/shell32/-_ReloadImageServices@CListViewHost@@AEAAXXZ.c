/*
 * XREFs of ?_ReloadImageServices@CListViewHost@@AEAAXXZ @ 0x18012E9F4
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18012D820 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     IUnknown_QueryObject @ 0x180068FB8 (IUnknown_QueryObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_UpdateImagesPerView@CListViewHost@@AEAAXXZ @ 0x18012EC24 (-_UpdateImagesPerView@CListViewHost@@AEAAXXZ.c)
 *     ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x18012EC80 (-_ResizeListViewImageList@CListViewHost@@AEAAXXZ.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x18012ED54 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 */

void __fastcall CListViewHost::_ReloadImageServices(CDefView **this)
{
  _QWORD *v2; // r14

  CListViewHost::_ReleaseImageServices((CListViewHost *)this);
  v2 = this + 43;
  if ( (int)IUnknown_QueryObject(
              this[41],
              &OID_ImageManager,
              &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
              (void **)this + 43) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, CDefView *, char *))(*(_QWORD *)*v2 + 144LL))(*v2, this[57], (char *)this + 352);
    CListViewHost::_UpdateImagesPerView((CListViewHost *)this);
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 24LL))(*v2, (*((_DWORD *)this + 70) >> 5) & 1);
    CListViewHost::_ResizeListViewImageList((CListViewHost *)this);
  }
}
