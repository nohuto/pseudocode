/*
 * XREFs of ?Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180481D90
 * Callers:
 *     <none>
 * Callees:
 *     SHDefExtractIconW @ 0x18003C3B0 (SHDefExtractIconW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DoExtract@CHomeGroupMachineImage@@AEAAJPEAPEAUHICON__@@0I@Z @ 0x1804834D4 (-_DoExtract@CHomeGroupMachineImage@@AEAAJPEAPEAUHICON__@@0I@Z.c)
 *     ?_EnsureComputerInfo@CHomeGroupMachineImage@@AEAAJXZ @ 0x18048362C (-_EnsureComputerInfo@CHomeGroupMachineImage@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupMachineImage::Extract(
        PCWSTR *this,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *phiconSmall,
        UINT nIconSize)
{
  HRESULT inited; // esi
  int v9; // eax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-D0h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT ppropvar; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR psz[264]; // [rsp+70h] [rbp-90h] BYREF

  if ( a4 )
    *a4 = 0LL;
  if ( phiconSmall )
    *phiconSmall = 0LL;
  if ( (int)CHomeGroupMachineImage::_EnsureComputerInfo((CHomeGroupMachineImage *)(this - 1)) < 0 )
    goto LABEL_17;
  if ( *((_WORD *)this + 24) != 65 && *((_WORD *)this + 36) != 65
    || (inited = CHomeGroupMachineImage::_DoExtract((CHomeGroupMachineImage *)(this - 1), a4, phiconSmall, nIconSize),
        inited < 0) )
  {
    if ( CoCreateInstance(
           &GUID_d2e86c4f_ea06_4a89_bf00_b49706db46e6,
           0LL,
           0x17u,
           &GUID_03e05342_07f2_4dee_98f7_c4ec68370cf4,
           (LPVOID *)SecuritySet) < 0 )
      goto LABEL_17;
    inited = InitPropVariantFromStringAsVector(this[5], &ppropvar);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(_QWORD, PROPVARIANT *, PROPVARIANT *))(**(_QWORD **)SecuritySet + 48LL))(
                 *(_QWORD *)SecuritySet,
                 &ppropvar,
                 &propvar);
      if ( inited >= 0 )
      {
        inited = PropVariantToString(&propvar, psz, 0x104u);
        if ( inited >= 0 )
        {
          v9 = PathParseIconLocationW(psz);
          inited = SHDefExtractIconW(psz, v9, 0, a4, phiconSmall, nIconSize);
        }
        PropVariantClear(&propvar);
      }
      PropVariantClear(&ppropvar);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    if ( inited < 0 )
    {
LABEL_17:
      GetSystemDirectoryW(psz, 0x104u);
      PathCchAppend(psz, 0x104uLL, L"imageres.dll");
      return (unsigned int)SHDefExtractIconW(psz, -152, 0, a4, phiconSmall, nIconSize);
    }
  }
  return (unsigned int)inited;
}
