/*
 * XREFs of ?OnMessage@ShellServiceObserver@KeyboardHosting@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::ShellServiceObserver::OnMessage(
        KeyboardHosting::ShellServiceObserver *this,
        int a2,
        int a3,
        const WCHAR *a4)
{
  __int64 v5; // rcx
  void (*v7)(void); // rax

  v5 = *((_QWORD *)this + 9);
  if ( v5 )
  {
    if ( a2 == 26 )
    {
      if ( CompareStringOrdinal(a4, -1, L"ImmersiveColorSet", -1, 1) == 2 || a3 == 67 )
      {
        v7 = *(void (**)(void))(**((_QWORD **)this + 9) + 8LL);
        goto LABEL_8;
      }
    }
    else if ( a2 == 126 )
    {
      v7 = *(void (**)(void))(*(_QWORD *)v5 + 16LL);
LABEL_8:
      v7();
    }
  }
  return 0LL;
}
