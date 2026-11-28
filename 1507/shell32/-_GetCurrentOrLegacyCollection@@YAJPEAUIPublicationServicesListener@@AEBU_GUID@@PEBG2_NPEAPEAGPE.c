/*
 * XREFs of ?_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPEAPEAUIObjectArray@@@Z @ 0x1803657F4
 * Callers:
 *     ?GetUsersFilesDescriptionForMachineAndSid@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1803620C0 (-GetUsersFilesDescriptionForMachineAndSid@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPEAPEAUIObjectArray@@@Z @ 0x1803657F4 (-_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPE.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x180361E04 (-GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 *     ?_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPEAPEAUIObjectArray@@@Z @ 0x1803657F4 (-_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPE.c)
 */

__int64 __fastcall _GetCurrentOrLegacyCollection(
        struct IPublicationServicesListener *a1,
        struct _GUID *a2,
        const unsigned __int16 *a3,
        char *a4,
        bool a5,
        unsigned __int16 **a6,
        struct IObjectArray **a7)
{
  int PublicationIdentifier; // eax
  int CurrentOrLegacyCollection; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  __int64 SecuritySet; // [rsp+20h] [rbp-E0h]
  IUnknown *punk; // [rsp+70h] [rbp-90h]
  int v20; // [rsp+78h] [rbp-88h] BYREF
  WCHAR v21[264]; // [rsp+80h] [rbp-80h] BYREF

  *a7 = 0LL;
  *a6 = 0LL;
  if ( a5 )
    PublicationIdentifier = StringCchCopyW((char *)v21, 260LL, a4);
  else
    PublicationIdentifier = GetPublicationIdentifier(a2, (const unsigned __int16 *)a4, v21, a2);
  CurrentOrLegacyCollection = PublicationIdentifier;
  if ( PublicationIdentifier >= 0 )
  {
    LODWORD(SecuritySet) = 0;
    CurrentOrLegacyCollection = (*(__int64 (__fastcall **)(struct IPublicationServicesListener *, const wchar_t *, const unsigned __int16 *, WCHAR *))(*(_QWORD *)a1 + 40LL))(
                                  a1,
                                  L"ShellPublishing",
                                  a3,
                                  v21);
    if ( CurrentOrLegacyCollection >= 0 )
    {
      if ( ((int (__fastcall *)(IUnknown *, int *))punk->lpVtbl[1].QueryInterface)(punk, &v20) >= 0 && v20 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( v21[v12] );
        CurrentOrLegacyCollection = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, v21, v12, SecuritySet, (char **)a6);
        if ( CurrentOrLegacyCollection >= 0 )
          IUnknown_Set((IUnknown **)a7, punk);
      }
      else
      {
        CurrentOrLegacyCollection = -2147418113;
        if ( !a5 )
          CurrentOrLegacyCollection = _GetCurrentOrLegacyCollection(a1, a2, a3, (const unsigned __int16 *)a4, 1, a6, a7);
      }
      ((void (__fastcall *)())punk->lpVtbl->Release)();
    }
  }
  return (unsigned int)CurrentOrLegacyCollection;
}
