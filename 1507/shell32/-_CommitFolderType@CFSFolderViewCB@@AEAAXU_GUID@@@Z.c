/*
 * XREFs of ?_CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x180063638
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x180063380 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x1800635B4 (-OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     SHGetFolderTypeDescription @ 0x180064EE0 (SHGetFolderTypeDescription.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x180065A40 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180065BD0 (-GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CFSFolderViewCB::_CommitFolderType(CFSFolderViewCB *this, struct _GUID *a2)
{
  __int64 v4; // rax
  int (*v5)(CFolderTypeDescription *__hidden, unsigned __int16 **); // rdi
  int CanonicalName; // eax
  unsigned int (__fastcall *v7)(CFolderTypeDescription *__hidden); // rdi
  LPCWSTR value; // [rsp+30h] [rbp-28h] BYREF
  CFolderTypeDescription *v9; // [rsp+38h] [rbp-20h] BYREF
  IPropertyBag *propBag; // [rsp+40h] [rbp-18h] BYREF

  v4 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&a2->Data1 )
    v4 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)a2->Data4;
  if ( v4
    && SHGetViewStatePropertyBag(
         *(LPCITEMIDLIST *)(*((_QWORD *)this + 10) + 432LL),
         L"Shell",
         5u,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         (void **)&propBag) >= 0 )
  {
    if ( (int)SHGetFolderTypeDescription(a2, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v9) >= 0 )
    {
      v5 = *(int (**)(CFolderTypeDescription *__hidden, unsigned __int16 **))(*(_QWORD *)v9 + 48LL);
      if ( v5 == CFolderTypeDescription::GetCanonicalName )
        CanonicalName = CFolderTypeDescription::GetCanonicalName(v9, (unsigned __int16 **)&value);
      else
        CanonicalName = ((__int64 (__fastcall *)(CFolderTypeDescription *, LPCWSTR *))v5)(v9, &value);
      if ( CanonicalName >= 0 )
      {
        PSPropertyBag_WriteStr(propBag, L"SniffedFolderType", value);
        CoTaskMemFree((LPVOID)value);
      }
      v7 = *(unsigned int (__fastcall **)(CFolderTypeDescription *__hidden))(*(_QWORD *)v9 + 16LL);
      if ( v7 == CFolderTypeDescription::Release )
        CFolderTypeDescription::Release(v9);
      else
        v7(v9);
    }
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
  SafeRelease<IShellFolder3>((__int64 *)(*((_QWORD *)this + 10) + 624LL));
}
