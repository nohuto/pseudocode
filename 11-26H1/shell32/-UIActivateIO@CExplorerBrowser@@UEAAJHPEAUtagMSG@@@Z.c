/*
 * XREFs of ?UIActivateIO@CExplorerBrowser@@UEAAJHPEAUtagMSG@@@Z @ 0x180326CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x1800A89DC (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::UIActivateIO(CExplorerBrowser *this, int a2, struct tagMSG *a3)
{
  int v5; // eax
  unsigned int v6; // edi
  HWND v7; // rcx

  if ( *((_QWORD *)this + 31) )
  {
    v5 = IsVK_TABCycler(a3);
    return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 31) + 64LL))(
             *((_QWORD *)this + 31),
             a2 != 0 ? 2 : 0,
             (unsigned int)(v5 <= 0) + 1);
  }
  else
  {
    v6 = 0;
    if ( a2 )
    {
      v7 = (HWND)*((_QWORD *)this + 23);
      if ( v7 )
        SetFocus(v7);
    }
  }
  return v6;
}
