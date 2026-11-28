/*
 * XREFs of ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x180274278
 * Callers:
 *     ?_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z @ 0x180287FC8 (-_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x180207E30 (-LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z.c)
 *     ?GetStartIndexFromUniqueNameTemplate@@YAJPEBGPEAH@Z @ 0x18021D874 (-GetStartIndexFromUniqueNameTemplate@@YAJPEBGPEAH@Z.c)
 *     ?BuildName@@YAJPEBG00HHPEAPEAG@Z @ 0x18022DB40 (-BuildName@@YAJPEBG00HHPEAPEAG@Z.c)
 *     ?SplitFileNameAndExtension@@YAJPEBGKPEAGIPEAPEBG@Z @ 0x18022DF6C (-SplitFileNameAndExtension@@YAJPEBGKPEAGIPEAPEBG@Z.c)
 *     ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z @ 0x1802741E4 (-DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z.c)
 *     ?HasRepeatedFileExtensions@@YAHPEAUIShellItemArray@@@Z @ 0x1802772E0 (-HasRepeatedFileExtensions@@YAHPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall DoBulkRename(struct IShellItemArray *a1, struct IDataObject *a2, unsigned __int16 *a3)
{
  unsigned __int16 *v5; // r15
  unsigned __int16 *v6; // r14
  __int64 v7; // r9
  int v8; // eax
  HRESULT Instance; // esi
  unsigned int v10; // esi
  int ppv; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v13; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v14; // [rsp+38h] [rbp-C8h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v16[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v17[264]; // [rsp+260h] [rbp+160h] BYREF

  v5 = 0LL;
  v13 = 0LL;
  v6 = a3;
  if ( (unsigned int)GetStartIndexFromUniqueNameTemplate(a3, (int *)&v14) == 1 )
  {
    if ( (unsigned int)HasRepeatedFileExtensions(a1) )
    {
      if ( (int)SplitFileNameAndExtension((char *)v6, 0, (char *)v17, v7, (const unsigned __int16 **)&v14) >= 0 )
      {
        LoadNameTemplate(2, (char *)v16, 0x104u);
        v8 = BuildName(v17, (char *)v14, v16, 1u, ppv, &v13);
        v5 = v13;
        if ( v8 >= 0 )
          v6 = v13;
      }
    }
  }
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_FileOperation,
               0LL,
               &GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8,
               (void **)SecuritySet);
  if ( Instance >= 0 )
  {
    v10 = 2097224;
    if ( a2 && (unsigned int)DataObject_RenameRequiresElevation(a2) )
      v10 = 270532680;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 40LL))(*(_QWORD *)SecuritySet, v10);
    Instance = (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, unsigned __int16 *))(**(_QWORD **)SecuritySet
                                                                                               + 104LL))(
                 *(_QWORD *)SecuritySet,
                 a1,
                 v6);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 168LL))(*(_QWORD *)SecuritySet);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  CoTaskMemFree(v5);
  return (unsigned int)Instance;
}
