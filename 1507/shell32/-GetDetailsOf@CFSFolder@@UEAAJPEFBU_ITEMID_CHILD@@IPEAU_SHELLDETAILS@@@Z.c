/*
 * XREFs of ?GetDetailsOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803F4FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureMetadataList@CFSFolder@@IEAAJXZ @ 0x1803FD890 (-_EnsureMetadataList@CFSFolder@@IEAAJXZ.c)
 *     ?_GetBasicColumnStringByColNumber@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803FE358 (-_GetBasicColumnStringByColNumber@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     GetDetailsOfFromPropertyDescriptionList @ 0x1804F1E80 (GetDetailsOfFromPropertyDescriptionList.c)
 */

__int64 __fastcall CFSFolder::GetDetailsOf(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  const struct IDFOLDER *v8; // rax
  const struct IDFOLDER *v9; // r13
  HRESULT BasicColumnStringByColNumber; // esi
  IPropertyStore *pps; // [rsp+30h] [rbp-78h] BYREF
  __int64 v13; // [rsp+38h] [rbp-70h] BYREF
  IPropertyDescription *ppd; // [rsp+40h] [rbp-68h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-60h] BYREF

  v8 = CFSFolder::_IsValidID(this, a2);
  a4->str.uType = 2;
  v9 = v8;
  a4->str.cStr[0] = 0;
  BasicColumnStringByColNumber = CFSFolder::_EnsureMetadataList((CFSFolder *)((char *)this - 48));
  if ( BasicColumnStringByColNumber >= 0 )
  {
    BasicColumnStringByColNumber = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 72) + 24LL))(
                                     *((_QWORD *)this + 72),
                                     &v15);
    if ( BasicColumnStringByColNumber >= 0 )
    {
      if ( a3 < v15 )
      {
        if ( v9 )
        {
          BasicColumnStringByColNumber = CFSFolder::_GetBasicColumnStringByColNumber(
                                           (CFSFolder *)((char *)this - 48),
                                           a2,
                                           a3,
                                           a4);
          if ( BasicColumnStringByColNumber < 0 )
          {
            BasicColumnStringByColNumber = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, IPropertyDescription **))(**((_QWORD **)this + 72) + 32LL))(
                                             *((_QWORD *)this + 72),
                                             a3,
                                             &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                                             &ppd);
            if ( BasicColumnStringByColNumber >= 0 )
            {
              BasicColumnStringByColNumber = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, GUID *, __int64 *))(*((_QWORD *)this + 25) + 24LL))(
                                               (char *)this + 200,
                                               a2,
                                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                               &v13);
              if ( BasicColumnStringByColNumber >= 0 )
              {
                BasicColumnStringByColNumber = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, IPropertyStore **))(*(_QWORD *)v13 + 24LL))(
                                                 v13,
                                                 0LL,
                                                 &BHID_PropertyStore,
                                                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                                 &pps);
                if ( BasicColumnStringByColNumber >= 0 )
                {
                  BasicColumnStringByColNumber = PSFormatPropertyValue(pps, ppd, PDFF_DEFAULT, &a4->str.pOleStr);
                  if ( BasicColumnStringByColNumber >= 0 )
                    a4->str.uType = 0;
                  ((void (__fastcall *)(IPropertyStore *))pps->lpVtbl->Release)(pps);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
              }
              ((void (__fastcall *)(IPropertyDescription *))ppd->lpVtbl->Release)(ppd);
            }
          }
        }
        else
        {
          return (unsigned int)GetDetailsOfFromPropertyDescriptionList(*((_QWORD *)this + 72), a3, a4);
        }
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)BasicColumnStringByColNumber;
}
