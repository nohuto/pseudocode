/*
 * XREFs of ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?s_LoadIconSync@CWinRTAppIconLoader@@SAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAPEAUHBITMAP__@@@Z
 *     ?SetDefaultIconForProxyWindowThumbnail@CortanaDesktopExperienceView@@CAJPEAUHWND__@@@Z
 *     ?SetDefaultIconForProxyWindowThumbnail@SearchAppDesktopExperienceView@@CAJPEAUHWND__@@@Z
 * Callees:
 *     ??$Start@AEAPEBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@SA?AV01@AEAPEBG@Z
 *     ??1LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAA@XZ
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall ImmersiveIcons::LoadImmersiveIcon(
        ImmersiveIcons *this,
        struct tagSIZE a2,
        struct tagSIZE a3,
        struct tagSIZE a4,
        unsigned int a5,
        char a6,
        ImmersiveIcons *a7,
        struct ImmersiveIcons::LoadIconParams *a8)
{
  HBITMAP *v11; // r9
  int ImmersiveIcon; // eax
  DWORD v13; // edx
  unsigned int v14; // ebx
  ImmersiveIcons *v16; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v17[3]; // [rsp+38h] [rbp-C8h] BYREF
  int v18; // [rsp+50h] [rbp-B0h]
  unsigned int v19; // [rsp+54h] [rbp-ACh]
  char v20; // [rsp+58h] [rbp-A8h]
  __int16 v21; // [rsp+59h] [rbp-A7h]
  char v22; // [rsp+5Bh] [rbp-A5h]
  __int64 v23; // [rsp+5Ch] [rbp-A4h]
  int v24; // [rsp+64h] [rbp-9Ch]
  double v25; // [rsp+68h] [rbp-98h]
  _QWORD v26[42]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v16 = a7;
  ImmersiveIconsLoggingTelemetry::LoadIconW::Start<unsigned short const * &>(
    (ImmersiveIconsLoggingTelemetry::LoadIconW *)v26,
    (const unsigned __int16 **)&v16);
  v21 = 0;
  v22 = 0;
  v23 = 0LL;
  v24 = 0;
  v18 = 0;
  v19 = a5;
  v20 = a6;
  v25 = DOUBLE_4_5;
  v17[0] = this;
  v17[1] = a2;
  v17[2] = a3;
  ImmersiveIcon = ImmersiveIcons::_LoadImmersiveIcon(
                    (WCHAR *)v16,
                    (ImmersiveIcons *)v17,
                    (struct tagSIZE *)a8,
                    v11,
                    (struct ImmersiveIcons::IconData2 *)v26);
  v14 = ImmersiveIcon;
  if ( ImmersiveIcon >= 0 )
  {
    wil::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v26, v13);
    v14 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      724LL,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)ImmersiveIcon);
  }
  ImmersiveIconsLoggingTelemetry::LoadIconW::~LoadIconW((ImmersiveIconsLoggingTelemetry::LoadIconW *)v26);
  return v14;
}
