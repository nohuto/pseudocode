/*
 * XREFs of ?ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z @ 0x180522D80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGI_N@Z @ 0x180524800 (-_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABI.c)
 *     ?_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAPEBGI_N@Z @ 0x18052498C (-_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPAB.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180525F1C (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::ReRegisterApp(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rax
  int v3; // esi
  int v6; // eax
  bool v7; // bl
  int SecuritySetb; // [rsp+20h] [rbp-30h]
  int SecuritySetc; // [rsp+20h] [rbp-30h]
  int SecuritySet; // [rsp+20h] [rbp-30h]
  int SecuritySeta; // [rsp+20h] [rbp-30h]
  int SecuritySetd; // [rsp+20h] [rbp-30h]
  int SecuritySete; // [rsp+20h] [rbp-30h]
  unsigned __int16 **v15[2]; // [rsp+40h] [rbp-10h] BYREF
  BOOL v16; // [rsp+88h] [rbp+38h] BYREF
  unsigned int v17; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 **v18; // [rsp+98h] [rbp+48h] BYREF

  v2 = *(_QWORD *)this;
  v3 = 1;
  if ( a2 )
  {
    if ( (*(int (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, const unsigned __int16 *, BOOL *))(v2 + 80))(
           this,
           2LL,
           0LL,
           a2,
           &v16) >= 0 )
    {
      v3 = 0;
      v6 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, const unsigned __int16 *, unsigned int *))(*(_QWORD *)this + 80LL))(
             this,
             1LL,
             0LL,
             a2,
             &v17);
      LOBYTE(SecuritySetb) = 1;
      v7 = v6 >= 0;
      CLockScreenApplicationManagerBase::_RegisterUnregisterApp(this, 2LL, a2, v16, SecuritySetb);
      LOBYTE(SecuritySetc) = 0;
      CLockScreenApplicationManagerBase::_RegisterUnregisterApp(this, 2LL, a2, v16, SecuritySetc);
      if ( v7 )
      {
        LOBYTE(SecuritySet) = 0;
        CLockScreenApplicationManagerBase::_RegisterUnregisterApp(this, 1LL, a2, v17, SecuritySet);
      }
    }
  }
  else
  {
    v3 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD))(v2 + 24))(this, 2LL, 0LL);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *))(*(_QWORD *)this + 24LL))(
             this,
             1LL,
             0LL,
             0LL,
             v15,
             0LL,
             &v17);
      if ( v3 >= 0 )
      {
        LOBYTE(SecuritySeta) = 1;
        CLockScreenApplicationManagerBase::_RegisterUnregisterApps(this, 2LL, v18, v16, SecuritySeta);
        LOBYTE(SecuritySetd) = 0;
        CLockScreenApplicationManagerBase::_RegisterUnregisterApps(this, 2LL, v18, v16, SecuritySetd);
        LOBYTE(SecuritySete) = 0;
        CLockScreenApplicationManagerBase::_RegisterUnregisterApps(this, 1LL, v15[0], v17, SecuritySete);
        FreeRegisteredAppsList(v15, v17);
      }
      FreeRegisteredAppsList(&v18, v16);
    }
  }
  return (unsigned int)v3;
}
