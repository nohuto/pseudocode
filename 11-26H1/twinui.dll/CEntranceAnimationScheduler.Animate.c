/*
 * XREFs of ?Animate@CEntranceAnimationScheduler@@QEAAJXZ
 * Callers:
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEntranceAnimationScheduler::Animate(CEntranceAnimationScheduler *this)
{
  __int64 v1; // rdi
  _DWORD *v3; // r14
  int v4; // esi
  __int64 v5; // rbp
  __int64 v6; // rdx
  char *v7; // rcx

  v1 = 0LL;
  if ( *(_BYTE *)this )
  {
    v3 = (_DWORD *)((char *)this + 24);
    v4 = 0;
    v5 = *((_DWORD *)this + 6) & 0xFFFFFFF;
    if ( (*((_DWORD *)this + 6) & 0xFFFFFFF) != 0 )
    {
      v4 = DirectUI::DuiPVLTrigger::EnsureObject((void **)this + 2);
      if ( v4 < 0
        || (v4 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, char *, _QWORD))(**((_QWORD **)this + 2) + 240LL))(
                   *((_QWORD *)this + 2),
                   v3,
                   (char *)this + 48,
                   0LL),
            v4 < 0) )
      {
        do
        {
          if ( (*v3 & 0x10000000) != 0 )
          {
            v7 = (char *)*((_QWORD *)this + 4);
          }
          else
          {
            v7 = (char *)this + 32;
          }
          LOBYTE(v6) = 1;
          DirectUI::Element::SetVisible(*(_QWORD *)&v7[v1], v6);
          v1 += 8LL;
          --v5;
        }
        while ( v5 );
      }
      *v3 &= 0xF0000000;
      *((_DWORD *)this + 12) &= 0xF0000000;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
