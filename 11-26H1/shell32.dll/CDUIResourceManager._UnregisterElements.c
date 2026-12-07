/*
 * XREFs of ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z
 * Callers:
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDUIResourceManager::_UnregisterElements(CDUIResourceManager *this, unsigned int a2)
{
  unsigned int i; // ebx
  void (*v5)(void); // rax

  if ( *((_QWORD *)this + 7) )
  {
    for ( i = 0; i < a2; ++i )
    {
      v5 = *(void (**)(void))(*((_QWORD *)this + 7) + 16LL * i + 8);
      if ( v5 )
      {
        v5();
      }
    }
  }
}
