/*
 * XREFs of ?FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18037B730
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z @ 0x18037BDDC (-_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z.c)
 *     ?_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ @ 0x18037C218 (-_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ.c)
 *     GetUInt64Property @ 0x180555350 (GetUInt64Property.c)
 */

__int64 __fastcall CFolderInfoTip::FoundItem(CFolderInfoTip *this, struct IShellFolder *a2, const ITEMIDLIST *a3)
{
  unsigned int v6; // r9d
  __int64 v8; // [rsp+30h] [rbp-248h] BYREF
  __int64 v9; // [rsp+38h] [rbp-240h] BYREF
  WCHAR v10[264]; // [rsp+40h] [rbp-238h] BYREF

  ++*((_DWORD *)this + 13);
  if ( *((_DWORD *)this + 15) == 1
    && (unsigned int)SHGetAttributesWithBindCtx(a2, a3, (__int64)a3, 0x80000) != 0x80000
    && DisplayNameOfW((CControlPanelCategoryFolder *)a2, (const struct _ITEMID_CHILD *)a3, 1u, v10, 0x104u) >= 0 )
  {
    CFolderInfoTip::_BufferInsert(
      (CFolderInfoTip *)((char *)this - 24),
      (unsigned __int16 *)this + 32,
      (unsigned int *)this + 46,
      v6,
      v10,
      *((_DWORD *)this + 13));
  }
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v8) >= 0 )
  {
    if ( (int)GetUInt64Property(v8, a3, &PKEY_Size, &v9) >= 0 )
      *((_QWORD *)this + 5) += v9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return CFolderInfoTip::_CheckEllapsedTime((CFolderInfoTip *)((char *)this - 24));
}
