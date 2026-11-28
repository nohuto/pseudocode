/*
 * XREFs of SHPropStgWriteMultiple @ 0x1804E1EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?PropStgReadCP@@YAJPEAUIPropertyStorage@@PEAI@Z @ 0x1804E198C (-PropStgReadCP@@YAJPEAUIPropertyStorage@@PEAI@Z.c)
 *     _DoLegacyPropertiesRoundTrip @ 0x1804E2004 (_DoLegacyPropertiesRoundTrip.c)
 *     _LegacyPropertiesToAnsi @ 0x1804E2218 (_LegacyPropertiesToAnsi.c)
 *     _LegacyPropertiesToUnicode @ 0x1804E2340 (_LegacyPropertiesToUnicode.c)
 *     _UniversalizeSet @ 0x1804E2638 (_UniversalizeSet.c)
 */

HRESULT __stdcall SHPropStgWriteMultiple(
        IPropertyStorage *pps,
        UINT *puCodePage,
        ULONG cpspec,
        const PROPSPEC rgpspec[],
        PROPVARIANT rgvar[],
        PROPID propidNameFirst)
{
  struct IUnknownVtbl *lpVtbl; // rax
  unsigned int *v7; // rdi
  HRESULT CP; // ebx
  int v12; // eax
  int v14; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v15[64]; // [rsp+40h] [rbp-88h] BYREF

  lpVtbl = pps->lpVtbl;
  v7 = (unsigned int *)&v14;
  v14 = 0;
  if ( puCodePage )
    v7 = puCodePage;
  CP = ((__int64 (__fastcall *)(IPropertyStorage *, _BYTE *))lpVtbl[4].Release)(pps, v15);
  if ( CP >= 0 )
  {
    if ( !*v7 )
      CP = PropStgReadCP(pps, v7);
    if ( CP >= 0 )
    {
      v12 = DoLegacyPropertiesRoundTrip(v15, *v7, cpspec, rgvar);
      CP = v12;
      if ( v12 >= 0 )
      {
        if ( v12 == 1 )
          CP = UniversalizeSet(pps, v7, propidNameFirst);
        if ( CP >= 0 )
        {
          CP = LegacyPropertiesToAnsi((unsigned int)v15, *v7, cpspec, (_DWORD)rgpspec, (__int64)rgvar);
          if ( CP >= 0 )
          {
            CP = ((__int64 (__fastcall *)(IPropertyStorage *, _QWORD, const PROPSPEC *__attribute__((__org_arrdim(0,0))), PROPVARIANT *__attribute__((__org_arrdim(0,0))), PROPID))pps->lpVtbl[1].AddRef)(
                   pps,
                   cpspec,
                   rgpspec,
                   rgvar,
                   propidNameFirst);
            if ( CP < 0 )
              LegacyPropertiesToUnicode(v15, *v7, cpspec, rgpspec, rgvar);
          }
        }
      }
    }
  }
  return CP;
}
