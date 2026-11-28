/*
 * XREFs of ?WndProc@IndividualConflictsDialogHWNDElement@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BD040
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::WndProc(
        IndividualConflictsDialogHWNDElement *this,
        HWND a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5)
{
  __int64 v9; // rcx
  __int64 v10; // rax

  if ( a3 == 275 && a4 == 1 )
  {
    if ( *((_QWORD *)this + 26) )
    {
      v9 = *((_QWORD *)this + 30);
      if ( v9 )
      {
        if ( *((_BYTE *)this + 248) )
        {
          v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 280LL))(v9);
          if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v10 + 80LL))(
                 v10,
                 ConflictItemElement::s_pClassInfo) )
          {
            ++*(_DWORD *)(*((_QWORD *)this + 61) + 40LL);
          }
        }
      }
    }
  }
  return DirectUI::HWNDElement::WndProc(this, a2, a3, a4, a5);
}
