/*
 * XREFs of ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800D2054
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800D0A40 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x1800D1A14 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ILIsEqualIncludingHiddenEx @ 0x1800B02CC (ILIsEqualIncludingHiddenEx.c)
 *     ILIsHiddenEqual @ 0x1800B0314 (ILIsHiddenEqual.c)
 *     SHCompareIDs @ 0x1800C90D0 (SHCompareIDs.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 **__fastcall CChangeNotify::_FindAlias(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const ITEMIDLIST *a3)
{
  const ITEMIDLIST *v3; // rbx
  __int64 ***v4; // r15
  __int64 **v6; // rdi
  unsigned __int16 *v7; // r12
  int v8; // ebp
  __int64 v9; // r14
  __int64 v12; // [rsp+38h] [rbp-50h] BYREF

  v3 = a3;
  v4 = (__int64 ***)((char *)this + 80);
  v6 = 0LL;
  while ( 1 )
  {
    if ( v6 )
    {
      v6 = (__int64 **)*v6;
      goto LABEL_4;
    }
    if ( !v4 )
      return 0LL;
    v6 = *v4;
LABEL_4:
    if ( !v6 )
      return 0LL;
    v7 = (unsigned __int16 *)v6[2];
    v12 = 0LL;
    v8 = STORAGE_SHGetDesktopFolderWorker(&v12);
    if ( v8 >= 0 )
      v8 = SHCompareIDs(v12, 0x10000000LL, (unsigned __int16 *)a2, v7, 0LL);
    v9 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      v3 = a3;
    }
    if ( !v8
      && ILIsHiddenEqual((__int64)a2, (__int64)v7, -2)
      && ILIsEqualIncludingHiddenEx(v3, (const ITEMIDLIST *)v6[12], 0xFFFFFFFE) )
    {
      return v6 + 1;
    }
  }
}
