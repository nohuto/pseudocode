/*
 * XREFs of ?Load@CFolderShortcut@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18034E890
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x18034FCC4 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderShortcut::Load(CFolderShortcut *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  HRESULT Instance; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-48h] BYREF
  DWORD value; // [rsp+38h] [rbp-40h] BYREF

  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 64));
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_ShellLink,
               0LL,
               &GUID_37d84f60_42cb_11ce_8135_00aa004bb851,
               (void **)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, struct IPropertyBag *, struct IErrorLog *))(**(_QWORD **)SecuritySet
                                                                                            + 40LL))(
                 *(_QWORD *)SecuritySet,
                 a2,
                 a3);
    if ( Instance >= 0 )
    {
      Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, char *))SecuritySet)(
                   *(_QWORD *)SecuritySet,
                   &GUID_000214f9_0000_0000_c000_000000000046,
                   (char *)this + 112);
      if ( PSPropertyBag_ReadDWORD(a2, L"Attributes", &value) >= 0 )
        *((_DWORD *)this + 37) = value;
      if ( PSPropertyBag_ReadDWORD(a2, L"ResolveLinkFlags", &value) >= 0 )
        *((_DWORD *)this + 42) = value;
      if ( PSPropertyBag_ReadGUID(a2, L"CLSID", (GUID *)((char *)this + 152)) < 0 )
        *(GUID *)((char *)this + 152) = CLSID_FolderShortcut;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
