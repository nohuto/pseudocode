/*
 * XREFs of ?_TryUnregisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x180249B6C
 * Callers:
 *     ?OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z @ 0x180249AA0 (-OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CEdgeUiDeviceManager::_TryUnregisterDeviceWithManagers(CEdgeUiDeviceManager *this, void *a2)
{
  unsigned __int64 v2; // rbp
  bool v3; // al
  unsigned __int64 i; // r14

  v2 = *((_QWORD *)this + 13);
  v3 = 0;
  for ( i = 0LL; i < v2; ++i )
  {
    if ( v3 )
      break;
    v3 = (*(int (__fastcall **)(_QWORD, void *))(**(_QWORD **)(*((_QWORD *)this + 12) + 8 * i) + 32LL))(
           *(_QWORD *)(*((_QWORD *)this + 12) + 8 * i),
           a2) >= 0;
  }
}
