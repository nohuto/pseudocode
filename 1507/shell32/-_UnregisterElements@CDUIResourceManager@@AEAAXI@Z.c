/*
 * XREFs of ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x1804E7960
 * Callers:
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x18002CB74 (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18002CCBC (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18002CD8C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDUIResourceManager::_UnregisterElements(CDUIResourceManager *this, unsigned int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rax
  void (__fastcall *v6)(_QWORD); // rsi

  if ( *((_QWORD *)this + 6) && a2 )
  {
    v3 = 0LL;
    v4 = a2;
    do
    {
      v5 = *((_QWORD *)this + 6);
      v6 = *(void (__fastcall **)(_QWORD))(v3 + v5 + 8);
      if ( v6 )
        v6(*(_QWORD *)(v3 + v5 + 8));
      v3 += 16LL;
      --v4;
    }
    while ( v4 );
  }
}
