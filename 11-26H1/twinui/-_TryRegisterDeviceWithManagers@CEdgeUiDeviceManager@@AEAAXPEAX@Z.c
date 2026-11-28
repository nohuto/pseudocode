/*
 * XREFs of ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x1800B4654
 * Callers:
 *     ?_RegisterAllDevices@CEdgeUiDeviceManager@@AEAAJXZ @ 0x1800A5320 (-_RegisterAllDevices@CEdgeUiDeviceManager@@AEAAJXZ.c)
 *     ?OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z @ 0x1800B3AB0 (-OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers(CEdgeUiDeviceManager *this, void *a2)
{
  unsigned __int64 v2; // rdi
  bool v3; // al
  unsigned __int64 i; // rsi
  __int64 v7; // rcx

  v2 = *((_QWORD *)this + 16);
  v3 = 0;
  for ( i = 0LL; i < v2; v3 = (*(int (__fastcall **)(__int64, void *))(*(_QWORD *)v7 + 24LL))(v7, a2) >= 0 )
  {
    if ( v3 )
      break;
    v7 = *(_QWORD *)(*((_QWORD *)this + 15) + 8 * i++);
  }
}
