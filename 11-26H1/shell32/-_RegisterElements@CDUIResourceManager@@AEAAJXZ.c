/*
 * XREFs of ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x180114DB8
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180114C64 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x180536980 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUIResourceManager::_RegisterElements(CDUIResourceManager *this)
{
  unsigned int v1; // ebx
  __int64 v3; // rsi
  int v4; // eax
  unsigned int i; // esi

  v1 = 0;
  v3 = 0LL;
  while ( (unsigned int)v3 < *((_DWORD *)this + 10) )
  {
    v4 = (*(__int64 (**)(void))(*((_QWORD *)this + 4) + 8 * v3))();
    v3 = (unsigned int)(v3 + 1);
    v1 = v4;
    if ( v4 < 0 )
      return v1;
  }
  if ( *((_QWORD *)this + 7) )
  {
    for ( i = 0; i < *((_DWORD *)this + 16); ++i )
    {
      v1 = (*(__int64 (**)(void))(*((_QWORD *)this + 7) + 16LL * i))();
      if ( (v1 & 0x80000000) != 0 )
      {
        CDUIResourceManager::_UnregisterElements(this, i);
        return v1;
      }
    }
  }
  return v1;
}
