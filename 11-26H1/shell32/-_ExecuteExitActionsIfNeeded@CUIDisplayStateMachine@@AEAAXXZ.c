/*
 * XREFs of ?_ExecuteExitActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ @ 0x1804D134C
 * Callers:
 *     ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ @ 0x1800CBF54 (-SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CUIDisplayStateMachine::_ExecuteExitActionsIfNeeded(CUIDisplayStateMachine *this)
{
  __int64 v1; // rdx
  int v2; // eax
  unsigned int v3; // eax
  int v4; // ecx

  v1 = *((_QWORD *)this + 11);
  if ( v1 )
  {
    v2 = *((_DWORD *)this + 1);
    *((_BYTE *)this + 98) = 0;
    if ( v2 )
    {
      if ( v2 == 2 )
      {
        if ( (unsigned int)(*(_DWORD *)this - 8) > 1 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
      }
      else if ( v2 == 4 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 64LL))(v1);
      }
    }
    else
    {
      v3 = *(_DWORD *)this;
      if ( *(_DWORD *)this > 0xFu || (v4 = 41728, !_bittest(&v4, v3)) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
    }
  }
}
