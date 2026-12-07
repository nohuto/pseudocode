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
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 UserSessionState; // rax
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  __int64 v19; // rax
  Gre::Base *FontFromUserProfile; // rax
  struct HLFONT__ *v21; // rbx
  __int64 SessionDpiMetrics; // rbp
  __int64 v24; // rax
  struct HLFONT__ *v25; // rcx
  __int64 v26; // rsi
  struct HLFONT__ *v27; // rcx
  struct HLFONT__ *v28; // rax
  int v29; // edx
  struct HLFONT__ **v30; // rcx
  __int64 v31; // r8
  struct HLFONT__ *v32; // [rsp+20h] [rbp-A8h] BYREF
  tagLOGFONTW v33; // [rsp+30h] [rbp-98h] BYREF

  v32 = 0LL;
  v6 = a3 == 0;
  v7 = 0;
  DpiForSystem = GetDpiForSystem();
  v13 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 21040);
  if ( DpiForSystem != *(unsigned __int16 *)(v13 + 6998) )
  {
    UserSessionState = W32GetUserSessionState(v13, v12, v14);
    a2->lfWidth = EngMulDiv(
                    a2->lfWidth,
                    *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 6998LL),
                    DpiForSystem);
    v19 = W32GetUserSessionState(v17, v16, v18);
    a2->lfHeight = EngMulDiv(a2->lfHeight, *(unsigned __int16 *)(*(_QWORD *)(v19 + 21040) + 6998LL), DpiForSystem);
  }
  FontFromUserProfile = CreateFontFromUserProfile(a1, a2, 0x9Au);
  v21 = FontFromUserProfile;
  if ( FontFromUserProfile )
  {
    if ( !(unsigned int)UserSetAltScaleFont(FontFromUserProfile, (__int64 *)&v32) )
    {
      GreMarkDeletableFont(v21);
      GreDeleteObject((__int64)v21);
      return 0LL;
    }
    if ( a3 )
    {
      if ( a2 )
      {
        memset_0(&v33, 0, sizeof(v33));
        if ( (unsigned int)GreExtGetObjectW(v21, 92, (__int64)&v33) )
        {
          v7 = SetWindowMetricFont(a1, 0x9Au, &v33);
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
      v24 = Get96DpiMetrics();
      v25 = *(struct HLFONT__ **)(SessionDpiMetrics + 72);
      v26 = v24;
      if ( v25 )
      {
        GreMarkDeletableFont(v25);
        GreDeleteObject(*(_QWORD *)(SessionDpiMetrics + 72));
      }
      v27 = *(struct HLFONT__ **)(v26 + 72);
      if ( v27 )
      {
        GreMarkDeletableFont(v27);
        GreDeleteObject(*(_QWORD *)(v26 + 72));
      }
      v28 = v32;
      *(_QWORD *)(SessionDpiMetrics + 72) = v21;
      *(_QWORD *)(v26 + 72) = v28;
      if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
      {
        InvalidateSecondaryDpiMetrics(v30, v29, v31);
      }
      else
      {
        InvalidateKMDpiMetricsCacheDPIMETRICS((int)v30, v29, v31);
      }
    }
    else
    {
      GreMarkDeletableFont(v21);
      GreDeleteObject((__int64)v21);
      GreMarkDeletableFont(v32);
      GreDeleteObject((__int64)v32);
    }
  }
  return v7;
}
