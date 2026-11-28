/*
 * XREFs of ?_IsLink@CFileAssocList@@AEAAHXZ @ 0x180018F4C
 * Callers:
 *     ?GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z @ 0x1800C30E0 (-GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z.c)
 * Callees:
 *     ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18001900C (-GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800309B0 (-QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFileAssocList::_IsLink(CFileAssocList *this, unsigned int a2, const struct _GUID *a3)
{
  unsigned int v3; // edi
  __int64 (__fastcall *v5)(void *, __int64, const wchar_t *); // rbp
  int Exists; // eax
  void *v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)this + 25) )
  {
    *((_DWORD *)this + 25) = 2;
    v8 = 0LL;
    if ( (int)CAssocListBase::GetAssoc(this, a2, a3, &v8) >= 0 )
    {
      v5 = *(__int64 (__fastcall **)(void *, __int64, const wchar_t *))(*(_QWORD *)v8 + 48LL);
      if ( (char *)v5 == (char *)CAssocProgidElement::QueryExists )
        Exists = CAssocProgidElement::QueryExists(v8, 17760256LL, L"IsShortcut");
      else
        Exists = v5(v8, 17760256LL, L"IsShortcut");
      if ( Exists >= 0 )
        *((_DWORD *)this + 25) = 1;
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v8);
  }
  LOBYTE(v3) = *((_DWORD *)this + 25) == 1;
  return v3;
}
