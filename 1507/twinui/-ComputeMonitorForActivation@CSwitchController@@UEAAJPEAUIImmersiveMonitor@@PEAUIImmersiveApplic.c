/*
 * XREFs of ?ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@W4MODE_CHANGE_REASON@@PEAPEAU2@@Z @ 0x180050230
 * Callers:
 *     <none>
 * Callees:
 *     ?FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x180050590 (-FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAP.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1PENDING_APP_INFO@@QEAA@XZ @ 0x1801DE5C0 (--1PENDING_APP_INFO@@QEAA@XZ.c)
 */

__int64 __fastcall CSwitchController::ComputeMonitorForActivation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct IImmersiveApplication *a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v10; // rdi
  __int64 (__fastcall ***v11)(_QWORD, GUID *, CActivationLayoutPreferences **); // rsi
  int v12; // r14d
  __int64 (__fastcall *v13)(CActivationLayoutPreferences *__hidden, struct IImmersiveApplication *, struct PENDING_APP_LAUNCH **); // rsi
  int PendingLaunchByTargetApp; // eax
  PENDING_APP_INFO *v15; // rbx
  CActivationLayoutPreferences *v16; // rsi
  __int64 v17; // rbx
  int v19; // [rsp+20h] [rbp-30h] BYREF
  __int64 v20; // [rsp+28h] [rbp-28h] BYREF
  PENDING_APP_INFO *v21; // [rsp+30h] [rbp-20h] BYREF
  CActivationLayoutPreferences *v22; // [rsp+38h] [rbp-18h] BYREF
  __int64 v23; // [rsp+40h] [rbp-10h] BYREF
  int v24; // [rsp+90h] [rbp+40h] BYREF

  v23 = 0LL;
  v10 = 0LL;
  *a6 = 0LL;
  (*(void (__fastcall **)(__int64, struct IImmersiveApplication *, int *))(*(_QWORD *)a3 + 80LL))(a3, a4, &v24);
  if ( v24 )
    goto LABEL_11;
  v11 = *(__int64 (__fastcall ****)(_QWORD, GUID *, CActivationLayoutPreferences **))(a1 + 32);
  v22 = 0LL;
  v12 = (**v11)(v11, &GUID_e19bcd27_0e75_401e_9cef_f327d6d1332f, &v22);
  if ( v12 >= 0 )
  {
    v21 = 0LL;
    v13 = *(__int64 (__fastcall **)(CActivationLayoutPreferences *__hidden, struct IImmersiveApplication *, struct PENDING_APP_LAUNCH **))(*(_QWORD *)v22 + 24LL);
    if ( v13 == CActivationLayoutPreferences::FindPendingLaunchByTargetApp )
      PendingLaunchByTargetApp = CActivationLayoutPreferences::FindPendingLaunchByTargetApp(v22, a4, &v21);
    else
      PendingLaunchByTargetApp = v13(v22, a4, &v21);
    v12 = PendingLaunchByTargetApp;
    if ( PendingLaunchByTargetApp >= 0 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a3 + 72LL))(
              a3,
              *((_QWORD *)v21 + 3),
              &v20);
      if ( v12 >= 0 )
      {
        v12 = -2147467259;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 48LL))(v20, &v19);
        if ( v19 )
        {
          Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v23, &v20);
          v10 = v23;
          v12 = 0;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
    v15 = v21;
    v21 = 0LL;
    if ( v15 )
    {
      PENDING_APP_INFO::~PENDING_APP_INFO((PENDING_APP_INFO *)((char *)v15 + 40));
      PENDING_APP_INFO::~PENDING_APP_INFO(v15);
      operator delete(v15);
    }
  }
  v16 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(CActivationLayoutPreferences *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( v12 < 0 )
  {
LABEL_11:
    if ( v10 != a2 )
    {
      if ( a2 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v17 = v10;
      v10 = a2;
      if ( v17 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  *a6 = v10;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return 0LL;
}
