/*
 * XREFs of ?_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z @ 0x18046D334
 * Callers:
 *     ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z @ 0x18046D5D8 (-_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIView.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z @ 0x18046D3F0 (-_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z.c)
 *     SHClearEnumHintInfo @ 0x1804E86AC (SHClearEnumHintInfo.c)
 *     SHCreatePostEnumOpBindCtx @ 0x1804E86D4 (SHCreatePostEnumOpBindCtx.c)
 */

__int64 __fastcall _GetEnumBindCtx(struct IViewStateInfo *a1, struct IItemFilter *a2, int a3, struct IBindCtx **a4)
{
  int EnumProperties; // ebx
  int v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h] BYREF
  struct IPropertyKeyStore *v12; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  EnumProperties = (*(__int64 (__fastcall **)(struct IViewStateInfo *, _QWORD, GUID *, __int64 *, _DWORD))(*(_QWORD *)a1 + 32LL))(
                     a1,
                     0LL,
                     &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                     &v11,
                     0);
  if ( EnumProperties >= 0 )
  {
    EnumProperties = _GetEnumProperties(a1, a2, &v12);
    if ( EnumProperties >= 0 )
    {
      v10 = a3;
      EnumProperties = SHCreatePostEnumOpBindCtx(0LL, &v10, a4);
    }
    SHClearEnumHintInfo(&v10);
  }
  return (unsigned int)EnumProperties;
}
