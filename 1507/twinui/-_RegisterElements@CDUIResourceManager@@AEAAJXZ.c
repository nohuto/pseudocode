/*
 * XREFs of ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x18005DB4C
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x18005DE58 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 *     ?Register@CLauncherText@@SAJXZ @ 0x180137A70 (-Register@CLauncherText@@SAJXZ.c)
 *     ?Register@UserTile@@SAJXZ @ 0x1801385D0 (-Register@UserTile@@SAJXZ.c)
 *     ?Register@CCommandButton@@SAJXZ @ 0x180138670 (-Register@CCommandButton@@SAJXZ.c)
 *     ?Register@CCommandButtonPlaceholder@@SAJXZ @ 0x180138690 (-Register@CCommandButtonPlaceholder@@SAJXZ.c)
 *     ?Register@CSummaryGridRoot@@SAJXZ @ 0x1801386B0 (-Register@CSummaryGridRoot@@SAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDUIResourceManager::_RegisterElements(CDUIResourceManager *this)
{
  int v1; // ebx
  __int64 v3; // rdi
  __int64 (*v4)(void); // rbx
  int v5; // eax
  unsigned int v7; // edi
  __int64 (__fastcall *v8)(_QWORD); // rcx

  v1 = 0;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= *((_DWORD *)this + 8) )
      break;
    v4 = *(__int64 (**)(void))(*((_QWORD *)this + 3) + 8 * v3);
    if ( v4 == CLauncherText::Register )
    {
      v5 = CLauncherText::Register();
    }
    else if ( v4 == CCommandButton::Register )
    {
      v5 = CCommandButton::Register();
    }
    else if ( v4 == CCommandButtonPlaceholder::Register )
    {
      v5 = CCommandButtonPlaceholder::Register();
    }
    else if ( v4 == UserTile::Register )
    {
      v5 = UserTile::Register();
    }
    else
    {
      v5 = v4 == CSummaryGridRoot::Register
         ? CSummaryGridRoot::Register()
         : ((__int64 (__fastcall *)(_QWORD))v4)(*(_QWORD *)(*((_QWORD *)this + 3) + 8 * v3));
    }
    v3 = (unsigned int)(v3 + 1);
    v1 = v5;
  }
  while ( v5 >= 0 );
  if ( v1 >= 0 && *((_QWORD *)this + 6) )
  {
    v7 = 0;
    do
    {
      if ( v7 >= *((_DWORD *)this + 14) )
        break;
      v8 = *(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 6) + 16LL * v7);
      v1 = v8(v8);
      if ( v1 < 0 )
        CDUIResourceManager::_UnregisterElements(this, v7);
      ++v7;
    }
    while ( v1 >= 0 );
  }
  return (unsigned int)v1;
}
