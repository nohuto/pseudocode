/*
 * XREFs of ?CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180301DA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180305858 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180306050 (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILCompareRelIDs @ 0x1804EDE20 (ILCompareRelIDs.c)
 *     CompareIDsImpl @ 0x1804F0A24 (CompareIDsImpl.c)
 */

__int64 __fastcall CNetFolder::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  const struct IDNETRESOURCE *v8; // rbp
  const struct _ITEMIDLIST_RELATIVE *v9; // r9
  const struct IDNETRESOURCE *v10; // rax
  unsigned int v11; // edx
  __int64 v12; // r8
  __int64 v13; // r9
  const struct IDNETRESOURCE *v14; // rdi
  unsigned int v15; // r9d
  const WCHAR *Provider; // rbp
  unsigned int v17; // r9d
  const WCHAR *v18; // rax
  int v19; // ecx
  unsigned __int16 v20; // ax
  unsigned __int16 v22[264]; // [rsp+20h] [rbp-468h] BYREF
  unsigned __int16 v23[264]; // [rsp+230h] [rbp-258h] BYREF

  v8 = CNetFolder::_IsValidID(a3);
  v10 = CNetFolder::_IsValidID(v9);
  v14 = v10;
  if ( v8 && v10 )
  {
    if ( !(_WORD)a2 && (!*((_BYTE *)v8 + 5) || !*((_BYTE *)v10 + 5)) )
      return 0;
    v11 = CompareIDsImpl(this & -(__int64)(this != 48), a2, v12, v13);
    if ( !v11 && (a2 & 0x80000000) != 0 )
    {
      Provider = CNetFolder::_GetProvider((CNetFolder *)(this - 48), v8, v22, v15);
      v18 = CNetFolder::_GetProvider((CNetFolder *)(this - 48), v14, v23, v17);
      if ( Provider )
      {
        if ( !v18 )
        {
          v20 = 1;
          goto LABEL_16;
        }
        v19 = lstrcmpW(Provider, v18);
        if ( v19 >= 0 )
        {
          v20 = v19 > 0;
          goto LABEL_16;
        }
      }
      else if ( !v18 )
      {
        return (unsigned int)ILCompareRelIDs(this & -(__int64)(this != 48), a3, a4, a2);
      }
      v20 = -1;
LABEL_16:
      v11 = v20;
      if ( v20 )
        return v11;
      return (unsigned int)ILCompareRelIDs(this & -(__int64)(this != 48), a3, a4, a2);
    }
  }
  return v11;
}
