/*
 * XREFs of ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x1800B9044
 * Callers:
 *     ?_RegisterAllDevices@CEdgeUiDeviceManager@@AEAAJXZ @ 0x1800CFE10 (-_RegisterAllDevices@CEdgeUiDeviceManager@@AEAAJXZ.c)
 *     ?OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z @ 0x180249AA0 (-OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1800444E0 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers(CEdgeUiDeviceManager *this, void *a2)
{
  unsigned __int64 v2; // rsi
  bool v3; // al
  unsigned __int64 i; // rbx
  __int64 (__fastcall *v7)(CEdgeUiManager *, void *); // rbp
  int v8; // eax

  v2 = *((_QWORD *)this + 13);
  v3 = 0;
  for ( i = 0LL; i < v2; ++i )
  {
    if ( v3 )
      break;
    v7 = *(__int64 (__fastcall **)(CEdgeUiManager *, void *))(**(_QWORD **)(*((_QWORD *)this + 12) + 8 * i) + 24LL);
    v8 = v7 == CEdgeUiManager::RegisterWithDeviceIfApplicable
       ? CEdgeUiManager::RegisterWithDeviceIfApplicable(*(CEdgeUiManager **)(*((_QWORD *)this + 12) + 8 * i), a2)
       : v7(*(CEdgeUiManager **)(*((_QWORD *)this + 12) + 8 * i), a2);
    v3 = v8 >= 0;
  }
}
