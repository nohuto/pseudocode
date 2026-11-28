/*
 * XREFs of ?CloseDW@CBaseBar@@MEAAJK@Z @ 0x1805762C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBaseBar::CloseDW(CBaseBar *this)
{
  HWND v2; // rcx

  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 2) + 40LL))((char *)this + 16, 0LL);
  v2 = (HWND)*((_QWORD *)this + 6);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 6) = 0LL;
  }
  return 0LL;
}
