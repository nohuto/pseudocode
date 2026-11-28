/*
 * XREFs of ?GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1803F4E20
 * Callers:
 *     ?GetDetailsEx@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802C8730 (-GetDetailsEx@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA0D8 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetInnateDetailsAsVariant@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagVARIANT@@@Z @ 0x1803FFEEC (-_GetInnateDetailsAsVariant@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtag.c)
 *     StealVariantFromPropVariant @ 0x1805562BC (StealVariantFromPropVariant.c)
 */

__int64 __fastcall CFSFolder::GetDetailsEx(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  CFSFolder *v4; // rdi
  HRESULT InnateDetailsAsVariant; // esi
  BOOL v9[2]; // [rsp+30h] [rbp-40h] BYREF
  BOOL v10[2]; // [rsp+38h] [rbp-38h] BYREF
  int v11; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT ppropvar; // [rsp+48h] [rbp-28h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  v4 = (CFSFolder *)((char *)this - 48);
  *(_OWORD *)&a4->decVal.Lo32 = 0uLL;
  InnateDetailsAsVariant = CFSFolder::_GetInnateDetailsAsVariant((CFSFolder *)((char *)this - 48), a2, a3, &v11, a4);
  if ( InnateDetailsAsVariant < 0 && !v11 )
  {
    InnateDetailsAsVariant = CFSFolder::_Bind(v4, 0LL, a2, &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5, (void **)v10);
    if ( InnateDetailsAsVariant >= 0 )
    {
      InnateDetailsAsVariant = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, GUID *, BOOL *))(**(_QWORD **)v10
                                                                                                  + 24LL))(
                                 *(_QWORD *)v10,
                                 32LL,
                                 0LL,
                                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                 v9);
      if ( InnateDetailsAsVariant >= 0 )
      {
        memset(&ppropvar, 0, sizeof(ppropvar));
        InnateDetailsAsVariant = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, PROPVARIANT *))(**(_QWORD **)v9 + 40LL))(
                                   *(_QWORD *)v9,
                                   a3,
                                   &ppropvar);
        if ( InnateDetailsAsVariant >= 0 )
        {
          InnateDetailsAsVariant = PSCoerceToCanonicalValue(a3, &ppropvar);
          if ( InnateDetailsAsVariant >= 0 )
            InnateDetailsAsVariant = StealVariantFromPropVariant(&ppropvar);
          PropVariantClear(&ppropvar);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 16LL))(*(_QWORD *)v10);
    }
  }
  return (unsigned int)InnateDetailsAsVariant;
}
