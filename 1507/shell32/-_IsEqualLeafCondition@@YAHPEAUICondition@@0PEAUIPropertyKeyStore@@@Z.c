/*
 * XREFs of ?_IsEqualLeafCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1804FA5F0
 * Callers:
 *     IsEqualCondition @ 0x1804FA7B8 (IsEqualCondition.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1805177A4 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 */

__int64 __fastcall _IsEqualLeafCondition(struct ICondition *a1, struct ICondition *a2, struct IPropertyKeyStore *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  enum tagCONDITION_OPERATION v8; // [rsp+20h] [rbp-29h] BYREF
  enum tagCONDITION_OPERATION v9; // [rsp+24h] [rbp-25h] BYREF
  PROPVARIANT propvar1; // [rsp+28h] [rbp-21h] BYREF
  PROPVARIANT propvar2; // [rsp+40h] [rbp-9h] BYREF
  struct _tagpropertykey v12; // [rsp+58h] [rbp+Fh] BYREF
  struct _tagpropertykey v13; // [rsp+70h] [rbp+27h] BYREF

  v5 = 0;
  if ( (int)SHGetComparisonInfo(a1, &v12, &v8, &propvar1) >= 0 )
  {
    if ( (int)SHGetComparisonInfo(a2, &v13, &v9, &propvar2) >= 0 )
    {
      if ( v12.pid == v13.pid )
      {
        v6 = *(_QWORD *)&v12.fmtid.Data1 - *(_QWORD *)&v13.fmtid.Data1;
        if ( *(_QWORD *)&v12.fmtid.Data1 == *(_QWORD *)&v13.fmtid.Data1 )
          v6 = *(_QWORD *)v12.fmtid.Data4 - *(_QWORD *)v13.fmtid.Data4;
        if ( !v6 )
        {
          v5 = 1;
          if ( (!a3
             || (*(unsigned int (__fastcall **)(struct IPropertyKeyStore *, struct _tagpropertykey *))(*(_QWORD *)a3 + 56LL))(
                  a3,
                  &v12))
            && (v8 != v9 || PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0)) )
          {
            v5 = 0;
          }
        }
      }
      PropVariantClear(&propvar2);
    }
    PropVariantClear(&propvar1);
  }
  return v5;
}
