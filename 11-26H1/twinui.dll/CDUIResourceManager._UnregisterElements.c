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
  __int64 v3; // rbx
  __int64 v4; // rdi
  void (*v5)(void); // rax

  if ( *((_QWORD *)this + 7) && a2 )
  {
    v3 = 0LL;
    v4 = a2;
    do
    {
      v5 = *(void (**)(void))(*((_QWORD *)this + 7) + v3 + 8);
      if ( v5 )
      {
        v5();
      }
      v3 += 16LL;
      --v4;
    }
    while ( v4 );
  }
}
