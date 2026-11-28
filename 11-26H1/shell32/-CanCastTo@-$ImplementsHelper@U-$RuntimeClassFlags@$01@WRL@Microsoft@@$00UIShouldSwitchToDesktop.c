/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIShouldSwitchToDesktop@@UILayoutPreferencesOnAppLaunch@@UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@UIUpdateViewValueSet@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801373A0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIShouldSwitchToDesktop@@UILayoutPreferencesOnAppLaunch@@UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@UIUpdateViewValueSet@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801372D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801372D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,Microsoft::WRL::FtmBase>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rax

  switch ( *a2 )
  {
    case 0x23710692:
      if ( a2[1] == 1244893920 && a2[2] == 363364775 && a2[3] == 2110629014 )
      {
        *a3 = a1;
        return 0LL;
      }
      goto LABEL_8;
    case 0xE5249A4E:
      if ( a2[1] != 1145296473 || a2[2] != 1070295465 || a2[3] != -1937497166 )
        goto LABEL_8;
      v5 = a1 + 8;
LABEL_39:
      *a3 = v5;
      return 0LL;
    case 0x4B6832A2:
      if ( a2[1] != 1285381892 || a2[2] != 2054331832 || a2[3] != -419180267 )
        goto LABEL_8;
      v5 = a1 + 16;
      goto LABEL_39;
    case 0x667708D1:
      if ( a2[1] != 1250273585 || a2[2] != -1637836391 || a2[3] != 1524137386 )
        goto LABEL_8;
      v5 = a1 + 24;
      goto LABEL_39;
    case 0x728E9D41:
      if ( a2[1] != 1192504680 || a2[2] != -470106727 || a2[3] != -718986892 )
        goto LABEL_8;
      v5 = a1 + 32;
      goto LABEL_39;
    case 0x266FBC7E:
      if ( a2[1] != 1189955853 || a2[2] != 1948412841 || a2[3] != 52438491 )
        goto LABEL_8;
      v5 = a1 + 40;
      goto LABEL_39;
  }
  if ( *a2 == -516420832 && a2[1] == 1084945784 && a2[2] == 732069307 && a2[3] == 906501073 )
  {
    v5 = a1 + 48;
    goto LABEL_39;
  }
LABEL_8:
  v3 = a1 + 56;
  if ( *a2 != -1796592748 )
  {
    if ( *a2 == 3 )
    {
      result = 0LL;
      if ( !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
        goto LABEL_45;
    }
    return 2147500034LL;
  }
  if ( a2[1] != 1239476684 || a2[2] != 1693384640 || a2[3] != -1873047606 )
    return 2147500034LL;
  result = 0LL;
LABEL_45:
  *a3 = v3;
  return result;
}
