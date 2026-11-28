/*
 * XREFs of ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x180529430
 * Callers:
 *     ?s_CleanupCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180529500 (-s_CleanupCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoUninitialize_0 @ 0x18013BC62 (CoUninitialize_0.c)
 *     CoInitializeEx_0 @ 0x18013BC82 (CoInitializeEx_0.c)
 *     WaitForThreadpoolWaitCallbacks_0 @ 0x18013BDC6 (WaitForThreadpoolWaitCallbacks_0.c)
 *     CloseThreadpoolWait_0 @ 0x18013BDD2 (CloseThreadpoolWait_0.c)
 */

void __fastcall CRegistryChangeListener::_CleanupCB(PTP_WAIT *this)
{
  unsigned int v2; // edx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  WaitForThreadpoolWaitCallbacks_0(this[5], 1);
  CloseThreadpoolWait_0(this[5]);
  this[5] = 0LL;
  if ( CoInitializeEx_0(0LL, 6u) >= 0 )
  {
    if ( CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, *((unsigned int *)this + 12));
      *((_DWORD *)this + 12) = 0;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoUninitialize_0();
  }
  CRegistryChangeListener::Release((CRegistryChangeListener *)this, v2);
}
