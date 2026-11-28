/*
 * XREFs of ?_RevokeSimpleParseBindCtx@CCDBurnFolder@@AEAAHPEAUIBindCtx@@PEAPEAUIFileSystemBindData@@@Z @ 0x18039C100
 * Callers:
 *     ?_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18039C1A0 (-_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindC.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180064E5C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCDBurnFolder::_RevokeSimpleParseBindCtx(
        CCDBurnFolder *this,
        struct IBindCtx *a2,
        struct IFileSystemBindData **a3)
{
  unsigned int v5; // esi

  v5 = 0;
  *a3 = 0LL;
  if ( (int)GetObjectFromBindCtx(a2, L"File System Bind Data", &GUID_01e18d10_4d8b_11d2_855d_006008059367, (void **)a3) >= 0 )
  {
    if ( ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *))a2->lpVtbl->RevokeObjectParam)(
           a2,
           L"File System Bind Data") < 0 )
    {
      ((void (__fastcall *)(_QWORD))(*a3)->lpVtbl->Release)(*a3);
      *a3 = 0LL;
    }
    else
    {
      return 1;
    }
  }
  return v5;
}
