/*
 * XREFs of ?_FixStrRetOffset@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAU_STRRET@@@Z @ 0x1800602A4
 * Callers:
 *     ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18005F710 (-GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A0828 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CMergedFolder::_FixStrRetOffset(WCHAR *this, const CHAR *a2, struct _STRRET *a3)
{
  int v3; // esi
  unsigned int v7; // eax
  __int64 v8; // rbp
  int v9; // r14d
  __int64 v10; // rcx
  const CHAR *v11; // rcx
  WCHAR *v12; // rbx
  PWSTR pwszDst; // [rsp+40h] [rbp+8h] BYREF

  pwszDst = this;
  v3 = 0;
  if ( a3->uType == 1 )
  {
    v7 = lstrlenA(&a2[a3->uOffset]);
    pwszDst = 0LL;
    v8 = v7;
    v9 = v7 + 1;
    v3 = _AllocArray<unsigned short,CTCoAllocPolicy>(v10, 1LL, v7 + 1, &pwszDst);
    if ( v3 >= 0 )
    {
      v11 = &a2[a3->uOffset];
      v12 = pwszDst;
      SHAnsiToUnicode(v11, pwszDst, v9);
      v12[v8] = 0;
      a3->pOleStr = v12;
      a3->uType = 0;
    }
  }
  return (unsigned int)v3;
}
