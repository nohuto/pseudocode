/*
 * XREFs of ?BringUpDeferredZOrderWindow@CShellSnapComponent@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?OnWindowArrangementEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUWindowArrangementEventArgs@3456@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

void __fastcall CShellSnapComponent::BringUpDeferredZOrderWindow(CShellSnapComponent *this, HWND a2)
{
  _QWORD *i; // rbx

  if ( a2 )
  {
    for ( i = (_QWORD *)*((_QWORD *)this + 95); i != *((_QWORD **)this + 96); i += 2 )
    {
      if ( (HWND)*i == a2 )
      {
        if ( a2 != GetForegroundWindow() )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, int, int))(**((_QWORD **)this + 49) + 24LL))(
            *((_QWORD *)this + 49),
            *i,
            i[1],
            0LL,
            3,
            1,
            2);
        }
        memmove_0(i, i + 2, *((_QWORD *)this + 96) - (_QWORD)(i + 2));
        *((_QWORD *)this + 96) -= 16LL;
        return;
      }
    }
  }
}
