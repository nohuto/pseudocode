/*
 * XREFs of ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x1804440D0
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1800F93E4 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x180444060 (-NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     SHRegGetGUID @ 0x18053BAA0 (SHRegGetGUID.c)
 */

void __fastcall CPlayToReceiverManager::_StartLauncher(CPlayToReceiverManager *this)
{
  __int64 *ppv; // rdi
  IID rclsid; // [rsp+30h] [rbp-28h] BYREF

  rclsid = GUID_NULL;
  if ( (int)SHRegGetGUID(0xFFFFFFFF80000000uLL, L"PlayToReceiverAppManager\\CLSID", 0LL, &rclsid) >= 0 )
  {
    ppv = (__int64 *)((char *)this + 32);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(ppv);
    if ( CoCreateInstance(&rclsid, 0LL, 1u, &GUID_4730990a_2a2a_4baa_a23f_c7559366cbbe, (LPVOID *)ppv) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*ppv + 24LL))(*ppv);
  }
}
