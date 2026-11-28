/*
 * XREFs of ?_InitializeWpnSettings@CMobileBroadbandHelper@@AEAAXXZ @ 0x18010C040
 * Callers:
 *     ?s_TimerProc@CMobileBroadbandHelper@@CAXPEAUHWND__@@I_KK@Z @ 0x1801388A0 (-s_TimerProc@CMobileBroadbandHelper@@CAXPEAUHWND__@@I_KK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CheckMobileBroadbandStatus@CMobileBroadbandHelper@@QEAAXXZ @ 0x18010C11C (-CheckMobileBroadbandStatus@CMobileBroadbandHelper@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMobileBroadbandHelper::_InitializeWpnSettings(CMobileBroadbandHelper *this)
{
  LPVOID v2; // rdi
  char *v3; // r14
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(
         &CLSID_CWindowsPushNotificationPlatform,
         0LL,
         0x15u,
         &GUID_9fa045cb_b9b3_47ba_842f_e2ab458f2b0c,
         &ppv) >= 0 )
  {
    v2 = ppv;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 8);
    if ( (*(int (__fastcall **)(LPVOID, char *))(*(_QWORD *)v2 + 48LL))(v2, (char *)this + 64) >= 0 )
    {
      if ( this )
        v3 = (char *)this + 8;
      else
        v3 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, __int64, char *, char *))(**((_QWORD **)this + 8) + 72LL))(
             *((_QWORD *)this + 8),
             1LL,
             v3,
             (char *)this + 72) >= 0 )
        CMobileBroadbandHelper::CheckMobileBroadbandStatus(this);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
}
