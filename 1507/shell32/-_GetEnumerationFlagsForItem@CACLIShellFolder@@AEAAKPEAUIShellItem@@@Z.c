/*
 * XREFs of ?_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z @ 0x1801031F4
 * Callers:
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180103294 (-_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     IsItemUnderLibrary @ 0x180014290 (IsItemUnderLibrary.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLIShellFolder::_GetEnumerationFlagsForItem(CACLIShellFolder *this, struct IShellItem *a2)
{
  unsigned int v3; // esi
  BOOL v5[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v6[24]; // [rsp+38h] [rbp-30h] BYREF

  v3 = (*((_DWORD *)this + 158) != 0 ? 0x80 : 0) | 0x2060;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_SFObject,
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         v5) >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v5 + 200LL))(*(_QWORD *)v5, v6) >= 0
      && (unsigned int)operator==((__int64)v6, (__int64)&PKEY_Null)
      && (unsigned int)IsItemUnderLibrary((__int64)a2) )
    {
      v3 &= ~0x2000u;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 16LL))(*(_QWORD *)v5);
  }
  return v3;
}
