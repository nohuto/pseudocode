/*
 * XREFs of ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x18002CB74
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18002CCBC (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x1804E7960 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 */

__int64 __fastcall CDUIResourceManager::_RegisterElements(CDUIResourceManager *this)
{
  int v1; // ebx
  __int64 v3; // rsi
  __int64 (__fastcall *v4)(_QWORD); // rcx
  unsigned int v6; // esi
  __int64 (__fastcall *v7)(_QWORD); // rcx

  v1 = 0;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= *((_DWORD *)this + 8) )
      break;
    v4 = *(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 3) + 8 * v3);
    v3 = (unsigned int)(v3 + 1);
    v1 = v4(v4);
  }
  while ( v1 >= 0 );
  if ( v1 >= 0 && *((_QWORD *)this + 6) )
  {
    v6 = 0;
    do
    {
      if ( v6 >= *((_DWORD *)this + 14) )
        break;
      v7 = *(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 6) + 16LL * v6);
      v1 = v7(v7);
      if ( v1 < 0 )
        CDUIResourceManager::_UnregisterElements(this, v6);
      ++v6;
    }
    while ( v1 >= 0 );
  }
  return (unsigned int)v1;
}
