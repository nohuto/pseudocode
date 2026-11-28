/*
 * XREFs of ?_FilterSneakernetBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1804265A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ContainsAnyFolders@@YAHPEAUIDataObject@@@Z @ 0x180423524 (-ContainsAnyFolders@@YAHPEAUIDataObject@@@Z.c)
 *     ?_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z @ 0x1804247FC (-_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x1804268C8 (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 *     ?_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ @ 0x180426F8C (-_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ.c)
 */

__int64 __fastcall CFSDropTarget::_FilterSneakernetBriefcase(
        struct CFSDropTarget *this,
        struct tagFORMATETC *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned int *a6,
        struct FSMENUINFO *a7)
{
  __int64 v11; // rdi
  int v12; // ebx
  int DefaultEffect; // eax
  STGMEDIUM v15; // [rsp+40h] [rbp-68h] BYREF

  if ( (unsigned int)CFSDropTarget::_IsFromSneakernetBriefcase(this) )
  {
    v11 = *((_QWORD *)this + 7);
    v15.tymed = 0;
    v15.hBitmap = 0LL;
    v15.pUnkForRelease = 0LL;
    if ( (*(int (__fastcall **)(__int64, struct tagFORMATETC *, STGMEDIUM *))(*(_QWORD *)v11 + 24LL))(v11, a2, &v15) >= 0 )
    {
      v12 = a4 & 1;
      DefaultEffect = 0;
      if ( a6 )
      {
        DefaultEffect = CFSDropTarget::_GetDefaultEffect(this, a3, v12, a4, 1u);
        *a6 = DefaultEffect;
      }
      CFSDropTarget::_AddVerbs(a5, v12, DefaultEffect, 9u, 0, 0, 0, a7);
      if ( (a4 & 1) != 0 && ContainsAnyFolders(*((struct IDataObject **)this + 7)) )
        CFSDropTarget::_AddVerbs(a5, 1, 0, 0xAu, 0, 0, 1, a7);
      ReleaseStgMedium(&v15);
    }
  }
  return 0LL;
}
