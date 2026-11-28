/*
 * XREFs of ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180006E44
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180052EA8 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x1801D83E8 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 * Callees:
 *     ??$_ForEachApplicationByAppID@V_lambda_e41d7f9e7abd95efea20897e689ace5b_@@@ApiPolicyChecker@CallerIdentity@@YAJPEBGAEBV_lambda_e41d7f9e7abd95efea20897e689ace5b_@@@Z @ 0x180006A2C (--$_ForEachApplicationByAppID@V_lambda_e41d7f9e7abd95efea20897e689ace5b_@@@ApiPolicyChecker@Call.c)
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x180006EF8 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x180050A48 (-IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z.c)
 *     IsGetThreadDesktopPresent @ 0x180147F30 (IsGetThreadDesktopPresent.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
        struct IUnknown *this,
        const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  HWND ForegroundWindow; // rax
  const unsigned __int16 *v5; // rdx
  HWND v6; // r15
  unsigned int v7; // edi
  DWORD CurrentThreadId; // eax
  HDESK ThreadDesktop; // rax
  int v11; // eax
  _QWORD v12[2]; // [rsp+30h] [rbp-10h] BYREF
  int pvInfo; // [rsp+78h] [rbp+38h] BYREF
  int v14; // [rsp+80h] [rbp+40h] BYREF

  v2 = 0;
  v14 = 0;
  ForegroundWindow = GetForegroundWindow();
  v6 = ForegroundWindow;
  if ( ForegroundWindow )
    GetWindowBand(ForegroundWindow, &v14);
  if ( v14 > 13 )
  {
    if ( v14 != 14 && (v14 == 15 || v14 > 16 && v14 <= 18) )
      goto LABEL_5;
LABEL_30:
    v7 = 0;
    goto LABEL_6;
  }
  if ( v14 >= 12 )
  {
LABEL_5:
    v7 = 2;
    goto LABEL_6;
  }
  if ( v14 )
  {
    if ( v14 == 1 )
      goto LABEL_17;
    if ( v14 > 1 )
    {
      if ( v14 <= 4 )
        goto LABEL_5;
      if ( v14 == 8 )
      {
LABEL_17:
        v7 = 1;
        goto LABEL_6;
      }
    }
    goto LABEL_30;
  }
  pvInfo = 0;
  if ( (unsigned __int8)IsGetThreadDesktopPresent() && (unsigned __int8)IsGetThreadDesktopPresent() )
  {
    CurrentThreadId = GetCurrentThreadId();
    ThreadDesktop = GetThreadDesktop(CurrentThreadId);
    if ( !ThreadDesktop || GetUserObjectInformationW(ThreadDesktop, 6, &pvInfo, 4u, 0LL) )
      v11 = pvInfo;
    else
      v11 = 0;
  }
  else
  {
    v11 = 1;
  }
  v7 = v11 != 0 ? 2 : 0;
LABEL_6:
  if ( CallerIdentity::IsShellExperienceAppId((LPCWCH)this, v5) )
    v7 = 1;
  if ( !(unsigned __int8)CallerIdentity::ApiPolicyChecker::DoesAppMeetLaunchRequirement(v7, this, v6) )
    return (unsigned int)-2147024891;
  LOBYTE(pvInfo) = 0;
  v12[1] = &pvInfo;
  v12[0] = this;
  CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID<_lambda_e41d7f9e7abd95efea20897e689ace5b_>(
    this,
    (__int64)v12);
  if ( (_BYTE)pvInfo )
    return (unsigned int)-2147024891;
  return v2;
}
