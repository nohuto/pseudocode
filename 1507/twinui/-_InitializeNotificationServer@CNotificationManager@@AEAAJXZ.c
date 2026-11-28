/*
 * XREFs of ?_InitializeNotificationServer@CNotificationManager@@AEAAJXZ @ 0x1800BF224
 * Callers:
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x1800BF348 (-RuntimeClassInitialize@CNotificationManager@@QEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 */

__int64 __fastcall CNotificationManager::_InitializeNotificationServer(CNotificationManager *this)
{
  void **v2; // r14
  HANDLE EventW; // rbx
  HANDLE v4; // rbx
  unsigned int v5; // r9d
  unsigned int v6; // r9d
  LPVOID *ppv; // [rsp+20h] [rbp-18h]
  LPVOID *ppva; // [rsp+20h] [rbp-18h]
  unsigned __int64 *v10; // [rsp+28h] [rbp-10h]
  unsigned __int64 *v11; // [rsp+30h] [rbp-8h]
  HRESULT Instance; // [rsp+40h] [rbp+8h] BYREF

  v2 = (void **)((char *)this + 120);
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(v2);
  *v2 = EventW;
  if ( EventW || (Instance = ResultFromKnownLastError(), Instance >= 0) )
  {
    v4 = CreateEventW(0LL, 1, 0, 0LL);
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 16);
    *((_QWORD *)this + 16) = v4;
    if ( v4 || (Instance = ResultFromKnownLastError(), Instance >= 0) )
    {
      if ( SHCreateThread(CNotificationManager::s_MTAServerThread, this, 0x1000u, 0LL)
        || (Instance = ResultFromKnownLastError(), Instance >= 0) )
      {
        WaitForSingleObject(*v2, 0xFFFFFFFF);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
        Instance = CoCreateInstance(
                     &CLSID_CWindowsPushNotificationPlatform,
                     0LL,
                     4u,
                     &GUID_9fa045cb_b9b3_47ba_842f_e2ab458f2b0c,
                     (LPVOID *)this + 14);
        CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&Instance,
          L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
          (const unsigned __int16 *)0x86,
          v5,
          (struct CCriticalFailureHandler *)ppva,
          v10,
          v11);
      }
    }
  }
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&Instance,
    L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    (const unsigned __int16 *)0x8B,
    v6,
    (struct CCriticalFailureHandler *)ppv,
    v10,
    v11);
  return (unsigned int)Instance;
}
