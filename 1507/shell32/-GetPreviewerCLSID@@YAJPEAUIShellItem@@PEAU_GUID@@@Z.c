/*
 * XREFs of ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180390978
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1803DCFB0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x180477730 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180066690 (SHCLSIDFromString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z @ 0x180390B5C (-_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall GetPreviewerCLSID(struct IShellItem *a1, struct _GUID *a2)
{
  HRESULT v3; // esi
  BOOL v5[2]; // [rsp+30h] [rbp-98h] BYREF
  int v6; // [rsp+38h] [rbp-90h] BYREF
  CLSID pclsid; // [rsp+40h] [rbp-88h] BYREF
  WCHAR psz[40]; // [rsp+50h] [rbp-78h] BYREF

  *a2 = GUID_NULL;
  v3 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         v5);
  if ( v3 >= 0 )
  {
    v6 = 39;
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, const wchar_t *, WCHAR *, int *))(**(_QWORD **)v5 + 32LL))(
           *(_QWORD *)v5,
           16LL,
           16LL,
           L"{8895b1c6-b41f-4c1c-a562-0d564250836f}",
           psz,
           &v6);
    if ( v3 >= 0 )
    {
      v3 = SHCLSIDFromString(psz, &pclsid);
      if ( v3 >= 0 )
      {
        v3 = _ValidateHandlerRegistration(&pclsid);
        if ( v3 >= 0 )
          *a2 = pclsid;
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 16LL))(*(_QWORD *)v5);
  }
  return (unsigned int)v3;
}
