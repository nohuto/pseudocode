/*
 * XREFs of ?ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z @ 0x180393870
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1800C4E60 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGI_N@Z @ 0x1803953FC (-_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABI.c)
 *     ?_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAPEBGI_N@Z @ 0x180395558 (-_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPAB.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::ReRegisterApp(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rax
  int v5; // esi
  __int64 v6; // rax
  int v7; // eax
  int v8; // ebx
  __int64 (__fastcall *v9)(CLockScreenApplicationManagerBase *, __int64, _QWORD, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *); // rax
  __int64 (__fastcall *v10)(CLockScreenApplicationManagerBase *, __int64, _QWORD, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *); // rax
  int v12; // [rsp+20h] [rbp-30h]
  int v13; // [rsp+20h] [rbp-30h]
  int v14; // [rsp+20h] [rbp-30h]
  int v15; // [rsp+20h] [rbp-30h]
  int v16; // [rsp+20h] [rbp-30h]
  int v17; // [rsp+20h] [rbp-30h]
  unsigned __int16 **v18[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v19; // [rsp+98h] [rbp+48h] BYREF
  unsigned int v20; // [rsp+A0h] [rbp+50h] BYREF
  unsigned __int16 **v21; // [rsp+A8h] [rbp+58h] BYREF

  v2 = *(_QWORD *)this;
  v19 = 0;
  v5 = 1;
  if ( a2 )
  {
    if ( (*(int (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, const unsigned __int16 *, unsigned int *))(v2 + 80))(
           this,
           2LL,
           0LL,
           a2,
           &v19) >= 0 )
    {
      v6 = *(_QWORD *)this;
      v20 = 0;
      v5 = 0;
      v7 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, const unsigned __int16 *, unsigned int *))(v6 + 80))(
             this,
             1LL,
             0LL,
             a2,
             &v20);
      LOBYTE(v12) = 1;
      v8 = v7;
      CLockScreenApplicationManagerBase::_RegisterUnregisterApp(this, 2LL, a2, v19, v12);
      LOBYTE(v13) = 0;
      CLockScreenApplicationManagerBase::_RegisterUnregisterApp(this, 2LL, a2, v19, v13);
      if ( v8 >= 0 )
      {
        LOBYTE(v14) = 0;
        CLockScreenApplicationManagerBase::_RegisterUnregisterApp(this, 1LL, a2, v20, v14);
      }
    }
  }
  else
  {
    v9 = *(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *))(v2 + 24);
    v21 = 0LL;
    v5 = v9(this, 2LL, 0LL, 0LL, &v21, 0LL, &v19);
    if ( v5 >= 0 )
    {
      v10 = *(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *))(*(_QWORD *)this + 24LL);
      v18[0] = 0LL;
      v20 = 0;
      v5 = v10(this, 1LL, 0LL, 0LL, v18, 0LL, &v20);
      if ( v5 >= 0 )
      {
        LOBYTE(v15) = 1;
        CLockScreenApplicationManagerBase::_RegisterUnregisterApps(this, 2LL, v21, v19, v15);
        LOBYTE(v16) = 0;
        CLockScreenApplicationManagerBase::_RegisterUnregisterApps(this, 2LL, v21, v19, v16);
        LOBYTE(v17) = 0;
        CLockScreenApplicationManagerBase::_RegisterUnregisterApps(this, 1LL, v18[0], v20, v17);
        FreeRegisteredAppsList((LPVOID **)v18, v20);
      }
      FreeRegisteredAppsList((LPVOID **)&v21, v19);
    }
  }
  return (unsigned int)v5;
}
