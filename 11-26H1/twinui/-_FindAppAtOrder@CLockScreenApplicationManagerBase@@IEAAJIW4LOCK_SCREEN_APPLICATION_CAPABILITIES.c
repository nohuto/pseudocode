/*
 * XREFs of ?_FindAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180394CF8
 * Callers:
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x18039622C (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 * Callees:
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1800C4E60 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_FindAppAtOrder(
        __int64 *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int16 **a5)
{
  unsigned __int16 **v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rax
  int v8; // ebx
  unsigned int v9; // edx
  unsigned __int16 *v10; // rax
  unsigned __int16 **v12; // [rsp+50h] [rbp+8h] BYREF

  v5 = a5;
  v6 = a2;
  LODWORD(a5) = 0;
  v12 = 0LL;
  v7 = *a1;
  *v5 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, unsigned __int16 ***, _QWORD, unsigned __int16 ***))(v7 + 24))(
         a1,
         a3,
         a4,
         0LL,
         &v12,
         0LL,
         &a5);
  if ( v8 >= 0 )
  {
    v9 = (unsigned int)a5;
    v8 = -2147024809;
    if ( (unsigned int)v6 < (unsigned int)a5 )
    {
      v8 = 0;
      v10 = v12[v6];
      v12[v6] = 0LL;
      v9 = (unsigned int)a5;
      *v5 = v10;
    }
    FreeRegisteredAppsList((LPVOID **)&v12, v9);
  }
  return (unsigned int)v8;
}
