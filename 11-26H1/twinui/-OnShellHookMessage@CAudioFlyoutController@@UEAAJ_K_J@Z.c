/*
 * XREFs of ?OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z @ 0x1800D4800
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAudioFlyoutController::OnShellHookMessage(
        CAudioFlyoutController *this,
        __int64 a2,
        unsigned __int64 a3)
{
  char *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx

  if ( a2 == 12 )
  {
    v5 = (a3 >> 16) & 0xFFF;
    if ( (_DWORD)v5 == 8 || (unsigned int)(v5 - 9) <= 1 )
    {
      v4 = (char *)this + 32;
      v6 = 0LL;
      goto LABEL_7;
    }
  }
  else if ( a2 == 55 )
  {
    v4 = (char *)this + 32;
    v5 = (a3 >> 16) & 0xFFF;
    v6 = 3LL;
LABEL_7:
    (*(void (__fastcall **)(char *, __int64, __int64, CAudioFlyoutController *))(*(_QWORD *)v4 + 24LL))(
      v4,
      v6,
      v5,
      this);
  }
  return 0LL;
}
