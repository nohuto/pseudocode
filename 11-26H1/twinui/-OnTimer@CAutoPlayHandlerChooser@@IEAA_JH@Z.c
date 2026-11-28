/*
 * XREFs of ?OnTimer@CAutoPlayHandlerChooser@@IEAA_JH@Z @ 0x180163914
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1800C9070 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x18016427C (-ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z.c)
 *     ?WndProc@CAutoPlayHandlerChooser@@UEAA_JI_K_J@Z @ 0x180164CF0 (-WndProc@CAutoPlayHandlerChooser@@UEAA_JI_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::OnTimer(CAutoPlayHandlerChooser *this, int a2)
{
  int v2; // eax
  UINT_PTR v4; // rsi
  HWND v5; // rax

  v2 = *((_DWORD *)this + 80);
  v4 = a2;
  if ( v2 > 0 )
  {
    *((_DWORD *)this + 80) = v2 - 500;
  }
  else
  {
    v5 = (HWND)(*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 272LL))(this);
    KillTimer(v5, v4);
    (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 200LL))(this, (unsigned int)v4);
  }
  return 1LL;
}
