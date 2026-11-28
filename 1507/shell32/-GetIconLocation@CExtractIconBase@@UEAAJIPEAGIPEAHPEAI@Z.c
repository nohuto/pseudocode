/*
 * XREFs of ?GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18011EB50
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C12B0 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18011E890 (-_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 */

HRESULT __fastcall CExtractIconBase::GetIconLocation(
        CExtractIconBase *this,
        int a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  HRESULT (__fastcall *v6)(CExtractIcon *, char, char *, unsigned int, int *, unsigned int *); // rdi

  v6 = *(HRESULT (__fastcall **)(CExtractIcon *, char, char *, unsigned int, int *, unsigned int *))(*((_QWORD *)this - 1) + 40LL);
  if ( v6 == CExtractIcon::_GetIconLocationW )
    return CExtractIcon::_GetIconLocationW((CExtractIconBase *)((char *)this - 8), a2, a3, a4, a5, a6);
  else
    return v6((CExtractIconBase *)((char *)this - 8), a2, a3, a4, a5, a6);
}
