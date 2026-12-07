/*
 * XREFs of ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z
 * Callees:
 *     ?GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

PWSTR __fastcall CNewMenu::_GetTypeInfoFromAssoc(CNewMenu *this)
{
  const ITEMIDLIST *v2; // rcx
  __int64 v3; // rax
  void *ppv; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-38h] BYREF
  PWSTR ppszBuf; // [rsp+40h] [rbp-30h] BYREF
  VARIANT varIn; // [rsp+48h] [rbp-28h] BYREF

  ppszBuf = 0LL;
  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 9);
  ppv = 0LL;
  ppidlLast = 0LL;
  if ( SHBindToParent(v2, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast) >= 0 )
  {
    GetStringPropertyAlloc(
      (struct IShellFolder2 *)ppv,
      (const struct _ITEMID_CHILD *)ppidlLast,
      &PKEY_NewMenuPreferredTypes,
      (unsigned __int16 **)this + 13);
    ppszBuf = 0LL;
    v3 = *(_QWORD *)ppv;
    memset(&varIn, 0, sizeof(varIn));
    if ( (*(int (__fastcall **)(void *, LPCITEMIDLIST, void *, VARIANT *))(v3 + 136))(
           ppv,
           ppidlLast,
           &PKEY_NewMenuAllowedTypes,
           &varIn) >= 0 )
    {
      VariantToStringAlloc(&varIn, &ppszBuf);
      VariantClear(&varIn);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return ppszBuf;
}
