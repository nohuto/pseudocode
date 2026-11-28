/*
 * XREFs of ?_GetSelectedCount@CPreviewThumbnailInner@@AEAAJPEAI@Z @ 0x1800207E0
 * Callers:
 *     ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ @ 0x1800207B0 (-_HasSelection@CPreviewThumbnailInner@@AEAAHXZ.c)
 * Callees:
 *     ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x180081C40 (-ItemCount@CDefView@@UEAAJIPEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_GetSelectedCount(CPreviewThumbnailInner *this, unsigned int *a2)
{
  IUnknown *v2; // rcx
  HRESULT v4; // esi
  int (*v5)(CDefView *__hidden, unsigned int, int *); // rdi
  int v6; // eax
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 26);
  ppvOut = 0LL;
  v4 = IUnknown_QueryService(v2, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v4 >= 0 )
  {
    v5 = *(int (**)(CDefView *__hidden, unsigned int, int *))(*(_QWORD *)ppvOut + 56LL);
    if ( v5 == CDefView::ItemCount )
      v6 = CDefView::ItemCount((CDefView *)ppvOut, 0x80000001, &v9);
    else
      v6 = ((__int64 (__fastcall *)(void *, __int64, int *))v5)(ppvOut, 2147483649LL, &v9);
    v4 = v6;
    if ( v6 >= 0 )
    {
      if ( v9 < 0 )
      {
        *a2 = -1;
        v4 = -2147024362;
      }
      else
      {
        *a2 = v9;
        v4 = 0;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}
