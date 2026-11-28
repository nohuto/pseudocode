/*
 * XREFs of ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14002C818
 * Callers:
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14002C1C0 (-StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z @ 0x14002CC48 (-TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z.c)
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x14002D088 (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x14002D4D0 (-FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     ?WlRemindersClear@@YAKW4WlReminderType@@@Z @ 0x140081F4C (-WlRemindersClear@@YAKW4WlReminderType@@@Z.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400820F8 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 */

void __fastcall CUser::NotifyPasswordExpirationIfNecessary(CUser *this)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  int v4; // eax
  unsigned int v5; // esi
  const wchar_t *v6; // r9
  int PwdResetInfo; // eax
  unsigned int v8; // r13d
  const wchar_t *v9; // r15
  const wchar_t *v10; // r9
  __int64 v11; // rdx
  int v12; // r12d
  ULONG v13; // ecx
  DWORD v14; // edx
  CGlobalStore *v15; // r14
  DWORD LowPart; // esi
  HKEY v17; // rcx
  unsigned __int16 *v18; // r12
  int v19; // eax
  unsigned int v20; // esi
  int v21; // eax
  ULONG Type; // [rsp+30h] [rbp-38h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int16 *v24; // [rsp+40h] [rbp-28h] BYREF
  LARGE_INTEGER Time; // [rsp+48h] [rbp-20h] BYREF
  _FILETIME v26; // [rsp+50h] [rbp-18h] BYREF
  DWORD v27; // [rsp+B0h] [rbp+48h] BYREF
  LARGE_INTEGER SecondsSince1980; // [rsp+B8h] [rbp+50h] BYREF
  ULONG v29; // [rsp+C0h] [rbp+58h] BYREF
  int v30; // [rsp+C8h] [rbp+60h] BYREF

  v2 = *((_QWORD *)this + 20);
  v27 = 0;
  v30 = 0;
  SecondsSince1980.QuadPart = 0LL;
  v3 = 2;
  Time.QuadPart = 0LL;
  v24 = 0LL;
  v26 = 0LL;
  v29 = 0;
  if ( !v2 )
    goto LABEL_17;
  v4 = LsaLookupUserAccountType(v2, &v30);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Bu,
        (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
        v4);
    }
    v6 = L"LsaLookupUserAccountTypeFailed";
LABEL_8:
    CUser::TracePwdExpiryNotfn(this, 2LL, v5, v6);
    return;
  }
  if ( (unsigned int)(v30 - 4) <= 2 )
  {
    PwdResetInfo = CUser::GetPwdResetInfo(this, (struct _FILETIME *)&SecondsSince1980, &v24);
    v5 = PwdResetInfo;
    if ( PwdResetInfo < 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Cu,
          (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
          PwdResetInfo);
      }
      v6 = L"GetPwdResetInfoFailed";
      goto LABEL_8;
    }
    v8 = 10;
    Time = SecondsSince1980;
  }
  else
  {
LABEL_17:
    v8 = 0;
    Time = *(LARGE_INTEGER *)(*((_QWORD *)this + 30) + 48LL);
  }
  SecondsSince1980.LowPart = 0;
  Type = 0;
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v9 = L"RtlTimeToSecondsSince1980Failed";
  if ( !RtlTimeToSecondsSince1980((PLARGE_INTEGER)&SystemTimeAsFileTime, (PULONG)&SecondsSince1980) )
  {
    v10 = L"RtlTimeToSecondsSince1980Failed";
    v11 = 2LL;
LABEL_20:
    CUser::TracePwdExpiryNotfn(this, v11, 0LL, v10);
    v12 = 0;
    goto LABEL_30;
  }
  if ( RtlTimeToSecondsSince1980(&Time, &Type) )
  {
    v13 = Type;
  }
  else
  {
    if ( Time.QuadPart > *(_QWORD *)&SystemTimeAsFileTime )
    {
      v10 = L"PasswordNeverExpires";
      v11 = 1LL;
      goto LABEL_20;
    }
    v13 = -1;
  }
  if ( v13 >= SecondsSince1980.LowPart )
    v14 = (v13 - SecondsSince1980.LowPart) / 0x15180;
  else
    v14 = -1;
  v27 = v14;
  v12 = 1;
LABEL_30:
  v15 = (CGlobalStore *)*((_QWORD *)this + 8);
  LowPart = 5;
  SecondsSince1980.LowPart = 5;
  if ( !*((_QWORD *)v15 + 23) )
  {
    CGlobalStore::FetchHKLMSoftwareWinlogon(v15);
    LowPart = SecondsSince1980.LowPart;
  }
  v17 = (HKEY)*((_QWORD *)v15 + 23);
  if ( v17 )
  {
    Type = 0;
    SystemTimeAsFileTime.dwLowDateTime = 4;
    if ( RegQueryValueExW(
           v17,
           L"PasswordExpiryWarning",
           0LL,
           &Type,
           (LPBYTE)&SecondsSince1980,
           (LPDWORD)&SystemTimeAsFileTime)
      || (LowPart = 5, Type == 4) )
    {
      LowPart = SecondsSince1980.LowPart;
    }
  }
  if ( !v12 )
    goto LABEL_70;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 77LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids, v27, LowPart);
  }
  if ( v27 > LowPart && v27 != -1 )
  {
LABEL_70:
    if ( *((_DWORD *)this + 69) )
    {
      v21 = WlRemindersClear(v8);
      v20 = v21;
      if ( v21 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x4Fu,
            (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
            v21);
        }
        v9 = L"WlRemindersClearFailed";
      }
      else
      {
        v20 = 0;
        *((_DWORD *)this + 69) = 0;
        v9 = 0LL;
        v3 = 3;
      }
      v18 = v24;
      goto LABEL_66;
    }
    v3 = 1;
    v9 = L"NotWithinExpiryPeriod";
    goto LABEL_64;
  }
  GetSystemTimeAsFileTime(&v26);
  if ( !RtlTimeToSecondsSince1980((PLARGE_INTEGER)&v26, &v29) )
  {
    *((_DWORD *)this + 68) = 0;
LABEL_64:
    v18 = v24;
    goto LABEL_65;
  }
  v18 = v24;
  if ( *((_DWORD *)this + 68) <= v29 - 13800 )
  {
    v19 = WlRemindersDisplay(v8, &v27, v24, 0LL);
    v20 = v19;
    if ( v19 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Eu,
          (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
          v19);
      }
      v9 = L"WlRemindersDisplayFailed";
    }
    else
    {
      v3 = 0;
      v20 = 0;
      *((_DWORD *)this + 68) = v29;
      v9 = 0LL;
      *((_DWORD *)this + 69) = 1;
    }
    goto LABEL_66;
  }
  v3 = 1;
  v9 = L"LastNotificationShownLessThan4HoursAgo";
LABEL_65:
  v20 = 0;
LABEL_66:
  CUser::TracePwdExpiryNotfn(this, v3, v20, v9);
  if ( v18 )
    UHHeapFree(&v24);
}
