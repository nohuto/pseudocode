/*
 * XREFs of ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x180536980
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180114C64 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x180114DB8 (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18017B3A4 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
        v5();
    }
  }
}
