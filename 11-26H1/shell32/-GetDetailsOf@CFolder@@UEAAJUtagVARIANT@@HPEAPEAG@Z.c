/*
 * XREFs of ?GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z @ 0x180551D90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_GetIDListFromVariant@CFolderItem@@SAPEAU_ITEMID_CHILD@@PEBUtagVARIANT@@@Z @ 0x180550304 (-_GetIDListFromVariant@CFolderItem@@SAPEAU_ITEMID_CHILD@@PEBUtagVARIANT@@@Z.c)
 *     ?GetInfoTipHelpEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1805550E4 (-GetInfoTipHelpEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolder::GetDetailsOf(CFolder *this, struct tagVARIANT *a2, unsigned int a3, unsigned __int16 **a4)
{
  const struct _ITEMID_CHILD *IDListFromVariant; // rax
  unsigned int v9; // edx
  const ITEMIDLIST *v10; // rdi
  __int64 v11; // rcx
  _QWORD *v12; // rsi
  __int64 v13; // rcx
  unsigned __int16 *v14; // rax
  int v15; // [rsp+20h] [rbp-968h]
  _BYTE v16[8]; // [rsp+30h] [rbp-958h] BYREF
  STRRET pstr; // [rsp+38h] [rbp-950h] BYREF
  WCHAR pszBuf[1024]; // [rsp+150h] [rbp-838h] BYREF

  *a4 = 0LL;
  if ( *((_DWORD *)this + 6) )
    return 2147942405LL;
  pszBuf[0] = 0;
  IDListFromVariant = CFolderItem::_GetIDListFromVariant(a2);
  v10 = (const ITEMIDLIST *)IDListFromVariant;
  if ( a3 == -1 )
  {
    if ( IDListFromVariant )
      GetInfoTipHelpEx(*((struct IShellFolder **)this + 13), v9, IDListFromVariant, pszBuf, v15);
  }
  else
  {
    memset_0(v16, 0, 0x118uLL);
    v11 = *((_QWORD *)this + 14);
    pstr.uType = 2;
    pstr.cStr[0] = 0;
    if ( !v11
      || (*(unsigned int (__fastcall **)(__int64, const ITEMIDLIST *, _QWORD, _BYTE *))(*(_QWORD *)v11 + 144LL))(
           v11,
           v10,
           a3,
           v16) == -2147467263 )
    {
      v12 = (_QWORD *)((char *)this + 120);
      if ( !*((_QWORD *)this + 15) )
      {
        v13 = *((_QWORD *)this + 13);
        if ( v13 )
          (*(void (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v13 + 64LL))(
            v13,
            *((_QWORD *)this + 18),
            &GUID_000214ec_0000_0000_c000_000000000046,
            (char *)this + 120);
      }
      if ( *v12 )
        (*(void (__fastcall **)(_QWORD, const ITEMIDLIST *, _QWORD, _BYTE *))(*(_QWORD *)*v12 + 24LL))(
          *v12,
          v10,
          a3,
          v16);
    }
    StrRetToBufW(&pstr, v10, pszBuf, 0x400u);
  }
  v14 = SysAllocString(pszBuf);
  *a4 = v14;
  return v14 == 0LL ? 0x8007000E : 0;
}
