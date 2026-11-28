/*
 * XREFs of ?_GetExeFromQuerySource@@YAJPEAUIQuerySource@@PEAPEAG@Z @ 0x180035D10
 * Callers:
 *     HashAssociation @ 0x180032810 (HashAssociation.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetExeFromQuerySource(struct IQuerySource *a1, unsigned __int16 **a2)
{
  int v3; // ebx
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r9
  __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcchOut; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hkAssoc[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0LL;
  if ( a1 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
    v3 = (**(__int64 (__fastcall ***)(struct IQuerySource *, GUID *, __int64 *))a1)(
           a1,
           &GUID_d960050c_f4e1_4294_ac4b_598913605923,
           &v8);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v8 + 32LL))(v8, 131097LL, hkAssoc);
      if ( v3 >= 0 )
      {
        pcchOut = 260;
        v3 = AssocQueryStringByKeyW(0x40u, ASSOCSTR_EXECUTABLE, hkAssoc[0], L"open", pszOut, &pcchOut);
        if ( v3 >= 0 )
        {
          v6 = -1LL;
          do
            ++v6;
          while ( pszOut[v6] );
          v3 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, (unsigned int)pszOut, v6);
        }
        RegCloseKey(hkAssoc[0]);
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  }
  else
  {
    return (unsigned int)-2147024894;
  }
  return (unsigned int)v3;
}
