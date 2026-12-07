/*
 * XREFs of ?ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGI_N@Z
 *     ?_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAPEBGI_N@Z
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLockScreenApplicationManagerBase::ReRegisterApp(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rax
  int v5; // esi
  __int64 v6; // rax
  int v7; // ebx
  __int64 (__fastcall *v8)(CLockScreenApplicationManagerBase *, __int64, _QWORD, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *); // rax
  __int64 (__fastcall *v9)(CLockScreenApplicationManagerBase *, __int64, _QWORD, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *); // rax
  unsigned __int16 **v11[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+98h] [rbp+48h] BYREF
  unsigned int v13; // [rsp+A0h] [rbp+50h] BYREF
  unsigned __int16 **v14; // [rsp+A8h] [rbp+58h] BYREF

  v2 = *(_QWORD *)this;
  v12 = 0;
  v5 = 1;
  if ( a2 )
  {
    if ( (*(int (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, const unsigned __int16 *, unsigned int *))(v2 + 80))(
           this,
           2LL,
           0LL,
           a2,
           &v12) >= 0 )
    {
      v6 = *(_QWORD *)this;
      v13 = 0;
      v5 = 0;
      v7 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, const unsigned __int16 *, unsigned int *))(v6 + 80))(
             this,
             1LL,
             0LL,
             a2,
             &v13);
      CLockScreenApplicationManagerBase::_RegisterUnregisterApp((__int64)this, 2LL, a2, v12, 1u);
      CLockScreenApplicationManagerBase::_RegisterUnregisterApp((__int64)this, 2LL, a2, v12, 0);
      if ( v7 >= 0 )
      {
        CLockScreenApplicationManagerBase::_RegisterUnregisterApp((__int64)this, 1LL, a2, v13, 0);
      }
    }
  }
  else
  {
    v8 = *(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *))(v2 + 24);
    v14 = 0LL;
    v5 = v8(this, 2LL, 0LL, 0LL, &v14, 0LL, &v12);
    if ( v5 >= 0 )
    {
      v9 = *(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *))(*(_QWORD *)this + 24LL);
      v11[0] = 0LL;
      v13 = 0;
      v5 = v9(this, 1LL, 0LL, 0LL, v11, 0LL, &v13);
      if ( v5 >= 0 )
      {
        CLockScreenApplicationManagerBase::_RegisterUnregisterApps((__int64)this, 2u, (const wchar_t **)v14, v12, 1u);
        CLockScreenApplicationManagerBase::_RegisterUnregisterApps((__int64)this, 2u, (const wchar_t **)v14, v12, 0);
        CLockScreenApplicationManagerBase::_RegisterUnregisterApps((__int64)this, 1u, (const wchar_t **)v11[0], v13, 0);
        FreeRegisteredAppsList((LPVOID **)v11, v13);
      }
      FreeRegisteredAppsList((LPVOID **)&v14, v12);
    }
  }
  return (unsigned int)v5;
}
