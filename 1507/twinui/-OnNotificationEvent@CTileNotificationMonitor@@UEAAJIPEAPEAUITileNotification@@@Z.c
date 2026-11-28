/*
 * XREFs of ?OnNotificationEvent@CTileNotificationMonitor@@UEAAJIPEAPEAUITileNotification@@@Z @ 0x18032DD70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_zqz @ 0x180314030 (Template_zqz.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ?_ClearAppSpaceNotifications@CTileNotificationMonitor@@AEAAJPEBG@Z @ 0x18032F2DC (-_ClearAppSpaceNotifications@CTileNotificationMonitor@@AEAAJPEBG@Z.c)
 *     ?_ClearBadgeNotifications@CTileNotificationMonitor@@AEAAJPEBG@Z @ 0x18032F6DC (-_ClearBadgeNotifications@CTileNotificationMonitor@@AEAAJPEBG@Z.c)
 *     ?_ProcessBadgeNotification@CTileNotificationMonitor@@AEAAJPEAUITileNotification@@@Z @ 0x180330184 (-_ProcessBadgeNotification@CTileNotificationMonitor@@AEAAJPEAUITileNotification@@@Z.c)
 *     ?_ProcessTileNotification@CTileNotificationMonitor@@AEAAJPEAUITileNotification@@@Z @ 0x1803306EC (-_ProcessTileNotification@CTileNotificationMonitor@@AEAAJPEAUITileNotification@@@Z.c)
 *     ?_StringFromIStreamWithReset@CTileNotificationMonitor@@AEAAJPEAUIStream@@PEAPEAG@Z @ 0x180330D80 (-_StringFromIStreamWithReset@CTileNotificationMonitor@@AEAAJPEAUIStream@@PEAPEAG@Z.c)
 */

__int64 __fastcall CTileNotificationMonitor::OnNotificationEvent(
        CTileSubscriptionMap **this,
        unsigned int a2,
        struct ITileNotification **a3)
{
  struct ITileItem *v3; // rbx
  const WCHAR *v4; // r14
  char v5; // r12
  struct ITileNotification **v6; // rax
  struct ITileNotification *v8; // rsi
  int v9; // eax
  int v10; // r14d
  int v11; // eax
  wchar_t *v12; // rcx
  CTileNotificationMonitor *v13; // rcx
  int ItemFromString; // eax
  int v15; // r14d
  int v16; // r15d
  __int64 v17; // rdx
  __int64 v18; // rdi
  bool v19; // zf
  LPCWCH lpString2; // [rsp+30h] [rbp-50h] BYREF
  struct ITileItem *v22; // [rsp+38h] [rbp-48h] BYREF
  struct IStream *v23; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  int v25; // [rsp+50h] [rbp-30h] BYREF
  LPCWCH v26; // [rsp+58h] [rbp-28h]
  __int64 v27; // [rsp+60h] [rbp-20h]
  const wchar_t *v28; // [rsp+68h] [rbp-18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-10h] BYREF
  char v30; // [rsp+C8h] [rbp+48h]
  struct ITileNotification **v31; // [rsp+D0h] [rbp+50h]
  int v32; // [rsp+D8h] [rbp+58h] BYREF

  v31 = a3;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0;
  v22 = 0LL;
  v26 = 0LL;
  v6 = a3;
  v30 = 0;
  if ( a2 )
  {
    v27 = a2;
    do
    {
      v8 = *v6;
      if ( dword_18072A1E4
        && (unsigned __int8)(byte_18072A1E8 - 1) > 3u
        && qword_18072A1D0 < 0
        && (qword_18072A1D8 & 0x8000000000000000uLL) == qword_18072A1D8 )
      {
        (*(void (__fastcall **)(struct ITileNotification *, const wchar_t **))(*(_QWORD *)v8 + 24LL))(v8, &v28);
        v9 = (*(__int64 (__fastcall **)(struct ITileNotification *))(*(_QWORD *)v8 + 40LL))(v8);
        v23 = 0LL;
        v10 = v9;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
        v11 = (*(__int64 (__fastcall **)(struct ITileNotification *, struct IStream **))(*(_QWORD *)v8 + 32LL))(
                v8,
                &v23);
        v12 = 0LL;
        pv = 0LL;
        if ( v11 >= 0 )
        {
          CoTaskMemFree(0LL);
          CTileNotificationMonitor::_StringFromIStreamWithReset(v13, v23, (unsigned __int16 **)&pv);
          v12 = (wchar_t *)pv;
        }
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000) != 0 )
        {
          Template_zqz((__int64)v12, &TileNotifications_NotificationSinkCalled, v28, v10, v12);
          v12 = (wchar_t *)pv;
        }
        CoTaskMemFree(v12);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
        v4 = v26;
      }
      lpString2 = 0LL;
      if ( (*(int (__fastcall **)(struct ITileNotification *, LPCWCH *))(*(_QWORD *)v8 + 24LL))(v8, &lpString2) < 0 )
        goto LABEL_40;
      if ( !v4 || CompareStringOrdinal(v4, -1, lpString2, -1, 1) != 2 )
      {
        v26 = lpString2;
        v30 = 1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        ItemFromString = CTileSubscriptionMap::GetItemFromString(this[5], lpString2, &v22);
        v3 = v22;
        if ( ItemFromString >= 0 )
        {
          (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v22 + 592LL))(v22, 0LL);
          (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v3 + 608LL))(v3);
          v5 = 0;
        }
      }
      if ( !v3 )
        goto LABEL_40;
      v15 = (*(__int64 (__fastcall **)(struct ITileNotification *))(*(_QWORD *)v8 + 56LL))(v8);
      v16 = (*(__int64 (__fastcall **)(struct ITileNotification *))(*(_QWORD *)v8 + 48LL))(v8);
      if ( v15 < 0 )
        goto LABEL_27;
      (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v3 + 464LL))(v3);
      if ( v16 == 2 )
      {
        CTileNotificationMonitor::_ProcessBadgeNotification((CTileNotificationMonitor *)this, v8);
      }
      else
      {
        v5 = 1;
        if ( v30 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          (*(void (__fastcall **)(struct ITileItem *, _FILETIME))(*(_QWORD *)v3 + 864LL))(v3, SystemTimeAsFileTime);
          if ( (int)CTileNotificationMonitor::_ProcessTileNotification((CTileNotificationMonitor *)this, v8) < 0 )
            v15 = -2147467259;
          else
            v30 = 0;
        }
        else
        {
          LOBYTE(v17) = 1;
          (*(void (__fastcall **)(struct ITileItem *, __int64))(*(_QWORD *)v3 + 592LL))(v3, v17);
        }
      }
      if ( v15 < 0 )
      {
LABEL_27:
        if ( v15 != -2143419899 )
          goto LABEL_34;
      }
      if ( v16 == 1 )
      {
        v18 = (*(unsigned int (__fastcall **)(struct ITileNotification *))(*(_QWORD *)v8 + 40LL))(v8);
        (*(void (__fastcall **)(struct ITileItem *, __int64))(*(_QWORD *)v3 + 616LL))(v3, v18);
        v5 = 1;
      }
      else
      {
LABEL_34:
        if ( v15 == -2147023728 )
        {
          if ( v16 != 1 )
            goto LABEL_36;
          if ( !v5 && (*(int (__fastcall **)(struct ITileItem *, int *))(*(_QWORD *)v3 + 312LL))(v3, &v32) >= 0 && v32 )
          {
            CTileNotificationMonitor::_ClearAppSpaceNotifications(
              (CTileNotificationMonitor *)this,
              (const unsigned __int16 *)lpString2);
LABEL_36:
            if ( v16 == 2
              && (*(int (__fastcall **)(struct ITileItem *, int *))(*(_QWORD *)v3 + 328LL))(v3, &v25) >= 0
              && (unsigned int)(v25 - 1) <= 0xFFFFFFFD )
            {
              CTileNotificationMonitor::_ClearBadgeNotifications(
                (CTileNotificationMonitor *)this,
                (const unsigned __int16 *)lpString2);
            }
          }
        }
      }
LABEL_40:
      v4 = v26;
      v6 = v31 + 1;
      v19 = v27-- == 1;
      ++v31;
    }
    while ( !v19 );
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return 0LL;
}
