/*
 * XREFs of ?GetState@CAddColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802AB800
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802ACBD8 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CAddColumnCommand::GetState(
        struct IUnknown **this,
        const struct _GUID *a2,
        __int64 a3,
        unsigned int *a4)
{
  int ViewSettingsFromSite; // ebx
  void *v8; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v9[4]; // [rsp+28h] [rbp-30h] BYREF
  int v10; // [rsp+2Ch] [rbp-2Ch] BYREF

  *a4 = 0;
  v8 = 0LL;
  ViewSettingsFromSite = _GetViewSettingsFromSite(*(this - 1), a2, &v8);
  if ( ViewSettingsFromSite >= 0 )
  {
    ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, _QWORD, char *, int *))(*(_QWORD *)v8 + 216LL))(
                             v8,
                             0LL,
                             (char *)this + 64,
                             &v10);
    if ( ViewSettingsFromSite >= 0 )
    {
      if ( !v10 )
        *a4 = 1;
      ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, char *, _BYTE *))(*(_QWORD *)v8 + 152LL))(
                               v8,
                               (char *)this + 64,
                               v9);
      if ( ViewSettingsFromSite >= 0 && (v9[0] & 0x10) != 0 )
        *a4 |= 8u;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  return (unsigned int)ViewSettingsFromSite;
}
