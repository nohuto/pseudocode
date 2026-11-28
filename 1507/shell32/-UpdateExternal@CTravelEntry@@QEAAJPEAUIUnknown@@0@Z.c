/*
 * XREFs of ?UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z @ 0x18030ED00
 * Callers:
 *     ?UpdateExternal@CTravelLog@@UEAAJPEAUIUnknown@@0@Z @ 0x18030EE50 (-UpdateExternal@CTravelLog@@UEAAJPEAUIUnknown@@0@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180049230 (SHParseDisplayName.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_Reset@CTravelEntry@@IEAAXXZ @ 0x1800B41B4 (-_Reset@CTravelEntry@@IEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CTravelEntry::UpdateExternal(LPITEMIDLIST *this, struct IUnknown *a2, struct IUnknown *a3)
{
  LPITEMIDLIST v6; // rdi
  __int64 *v7; // r15
  HRESULT v8; // esi
  int v9; // eax
  __int64 v10; // rdi
  PCWSTR pszName; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF

  CTravelEntry::_Reset((CTravelEntry *)this);
  ((void (__fastcall *)(struct IUnknown *, GUID *, LPITEMIDLIST *))a3->lpVtbl->QueryInterface)(
    a3,
    &GUID_79eac9c7_baf9_11ce_8c82_00aa004ba90b,
    this + 13);
  v6 = this[13];
  v7 = (__int64 *)(this + 12);
  *((_DWORD *)this + 9) = 3;
  v8 = -2147467259;
  (*(void (__fastcall **)(LPITEMIDLIST, __int64, char *))(*(_QWORD *)&v6->mkid.cb + 104LL))(
    v6,
    0xFFFFFFFFLL,
    (char *)this + 96);
  ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
    a2,
    &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
    &v13);
  if ( v13 )
  {
    if ( *v7 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 120LL))(v13);
      v10 = *v7;
      *((_DWORD *)this + 18) = v9;
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR *))(*(_QWORD *)v10 + 64LL))(v10, 1LL, &pszName);
      if ( v8 >= 0 )
      {
        v8 = SHParseDisplayName(pszName, 0LL, this + 7, 0, 0LL);
        CoTaskMemFree((LPVOID)pszName);
      }
    }
  }
  SafeRelease<IUpdatableItemSet>(&v13);
  return (unsigned int)v8;
}
