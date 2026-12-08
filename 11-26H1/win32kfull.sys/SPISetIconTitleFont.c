/*
 * XREFs of ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 * Callers:
 *     ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 * Callees:
 *     ?SetWindowMetricFont@@YAHPEAU_UNICODE_STRING@@IPEAUtagLOGFONTW@@@Z
 *     __security_check_cookie
 *     CreateFontFromUserProfile
 *     Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 *     Get96DpiMetrics
 *     GetDpiForSystem
 *     GetSessionDpiMetrics
 *     GreExtGetObjectW
 *     GreMarkDeletableFont
 *     InvalidateKMDpiMetricsCacheDPIMETRICS
 *     InvalidateSecondaryDpiMetrics
 *     memset_0
 *     UserSetAltScaleFont
 */

__int64 __fastcall SPISetIconTitleFont(struct _UNICODE_STRING *a1, struct tagLOGFONTW *a2, int a3)
{
  BOOL v6; // esi
  unsigned int v7; // edi
  UINT DpiForSystem; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  Gre::Base *FontFromUserProfile; // rax
  struct HLFONT__ *v18; // rbx
  __int64 SessionDpiMetrics; // rbp
  __int64 v21; // rax
  struct HLFONT__ *v22; // rcx
  __int64 v23; // rsi
  struct HLFONT__ *v24; // rcx
  struct HLFONT__ *v25; // rax
  __int64 v26; // rdx
  struct HLFONT__ **v27; // rcx
  struct HLFONT__ *v28; // [rsp+20h] [rbp-A8h] BYREF
  tagLOGFONTW v29; // [rsp+30h] [rbp-98h] BYREF

  v28 = 0LL;
  v6 = a3 == 0;
  v7 = 0;
  DpiForSystem = GetDpiForSystem();
  v12 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 21040);
  if ( DpiForSystem != *(unsigned __int16 *)(v12 + 6998) )
  {
    UserSessionState = W32GetUserSessionState(v12, v11);
    a2->lfWidth = EngMulDiv(
                    a2->lfWidth,
                    *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 6998LL),
                    DpiForSystem);
    v16 = W32GetUserSessionState(v15, v14);
    a2->lfHeight = EngMulDiv(a2->lfHeight, *(unsigned __int16 *)(*(_QWORD *)(v16 + 21040) + 6998LL), DpiForSystem);
  }
  FontFromUserProfile = CreateFontFromUserProfile(a1, a2, 0x9Au);
  v18 = FontFromUserProfile;
  if ( FontFromUserProfile )
  {
    if ( !(unsigned int)UserSetAltScaleFont(FontFromUserProfile, (__int64 *)&v28) )
    {
      GreMarkDeletableFont(v18);
      GreDeleteObject((__int64)v18);
      return 0LL;
    }
    if ( a3 )
    {
      if ( a2 )
      {
        memset_0(&v29, 0, sizeof(v29));
        if ( (unsigned int)GreExtGetObjectW(v18, 92, (__int64)&v29) )
        {
          v7 = SetWindowMetricFont(a1, 0x9Au, &v29);
        }
      }
      else
      {
        v7 = 1;
      }
      v6 = v7;
    }
    if ( v6 )
    {
      SessionDpiMetrics = GetSessionDpiMetrics();
      v21 = Get96DpiMetrics();
      v22 = *(struct HLFONT__ **)(SessionDpiMetrics + 72);
      v23 = v21;
      if ( v22 )
      {
        GreMarkDeletableFont(v22);
        GreDeleteObject(*(_QWORD *)(SessionDpiMetrics + 72));
      }
      v24 = *(struct HLFONT__ **)(v23 + 72);
      if ( v24 )
      {
        GreMarkDeletableFont(v24);
        GreDeleteObject(*(_QWORD *)(v23 + 72));
      }
      v25 = v28;
      *(_QWORD *)(SessionDpiMetrics + 72) = v18;
      *(_QWORD *)(v23 + 72) = v25;
      if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
      {
        InvalidateSecondaryDpiMetrics(v27, v26);
      }
      else
      {
        InvalidateKMDpiMetricsCacheDPIMETRICS((__int64)v27, v26);
      }
    }
    else
    {
      GreMarkDeletableFont(v18);
      GreDeleteObject((__int64)v18);
      GreMarkDeletableFont(v28);
      GreDeleteObject((__int64)v28);
    }
  }
  return v7;
}
