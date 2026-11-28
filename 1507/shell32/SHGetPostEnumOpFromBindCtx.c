/*
 * XREFs of SHGetPostEnumOpFromBindCtx @ 0x1804E88DC
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x18006B3F0 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180064E5C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SHGetPostEnumOpFromBindCtx(struct IBindCtx *a1, __int64 a2)
{
  HRESULT ObjectFromBindCtx; // esi
  IPropertyBag *propBag; // [rsp+58h] [rbp+38h] BYREF
  void *ppv; // [rsp+60h] [rbp+40h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp+48h] BYREF

  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  ObjectFromBindCtx = GetObjectFromBindCtx(
                        a1,
                        L"Post Enumeration Operation Hints",
                        &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                        (void **)&propBag);
  if ( ObjectFromBindCtx >= 0 )
  {
    ppv = 0LL;
    PSPropertyBag_ReadUnknown(propBag, L"Sort Columns", &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &ppv);
    punk = 0LL;
    PSPropertyBag_ReadUnknown(propBag, L"Prop List", &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, (void **)&punk);
    ObjectFromBindCtx = PSPropertyBag_ReadDWORD(propBag, L"Max Results", (DWORD *)a2);
    if ( ObjectFromBindCtx >= 0 )
    {
      IUnknown_Set((IUnknown **)(a2 + 8), (IUnknown *)ppv);
      IUnknown_Set((IUnknown **)(a2 + 16), punk);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
    SafeRelease<IUpdatableItemSet>((__int64 *)&punk);
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
  return (unsigned int)ObjectFromBindCtx;
}
