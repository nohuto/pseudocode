/*
 * XREFs of ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z @ 0x180377F48
 * Callers:
 *     ?_GetAccessStatus@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180377A8C (-_GetAccessStatus@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAW4AlarmAccessStatus@Background@Ap.c)
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180377D60 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18037822C (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 *     ?_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x180378B04 (-_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z.c)
 *     ?_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18037A988 (-_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@Applicatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall AppOnLockScreen(const wchar_t *a1, unsigned int a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  _DWORD *v5; // rax
  HRESULT v10; // ebx
  unsigned int v11; // ecx
  unsigned int i; // esi
  const wchar_t *v13; // rdx
  unsigned int *v14; // rax
  LPVOID v15; // rbx
  LPVOID pv[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v18; // [rsp+A0h] [rbp+50h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+58h] BYREF

  v5 = a5;
  *a3 = 0;
  *a4 = 0;
  ppv = 0LL;
  *v5 = -1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v10 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0LL, 1u, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, LPVOID *, _QWORD, unsigned int *))(*(_QWORD *)ppv + 24LL))(
            ppv,
            a2,
            0LL,
            1LL,
            pv,
            0LL,
            &v18);
    if ( v10 >= 0 )
    {
      v11 = v18;
      for ( i = 0; i < v11; ++i )
      {
        v13 = (const wchar_t *)*((_QWORD *)pv[0] + i);
        if ( v13 )
        {
          if ( !_wcsicmp(a1, v13) )
          {
            v14 = a5;
            v15 = ppv;
            *a3 = 1;
            *v14 = i;
            v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const wchar_t *, _DWORD *))(*(_QWORD *)v15 + 96LL))(
                    v15,
                    0LL,
                    a1,
                    a4);
          }
          CoTaskMemFree(*((LPVOID *)pv[0] + i));
          v11 = v18;
        }
      }
      CoTaskMemFree(pv[0]);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v10;
}
