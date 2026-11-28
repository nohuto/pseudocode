/*
 * XREFs of ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ @ 0x18012D320
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1800C3994 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 *     ?OnInnerElementDestroyed@CCommandModuleInner@@UEAAJXZ @ 0x18012D300 (-OnInnerElementDestroyed@CCommandModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x18012D360 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_DestroyButtons(CCommandModuleInner *this)
{
  int *v1; // rbx
  int i; // ebx

  v1 = (int *)*((_QWORD *)this + 30);
  if ( v1 )
  {
    for ( i = *v1; --i >= 0; CCommandModuleInner::_DestroyButton(this, i) )
      ;
  }
  return 0LL;
}
