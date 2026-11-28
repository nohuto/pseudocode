/*
 * XREFs of ?_GetSelectedCount@CPreviewTitleAreaInner@@AEAAJPEAI@Z @ 0x18002010C
 * Callers:
 *     ?OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x1800201C0 (-OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z @ 0x1803DBED8 (-_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::_GetSelectedCount(IUnknown **this, unsigned int *a2)
{
  HRESULT v3; // esi
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-30h] BYREF

  v3 = IUnknown_QueryService(this[26], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppvOut + 56LL))(
           ppvOut,
           2147483649LL,
           &v6);
    if ( v3 >= 0 )
      *a2 = v6;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
