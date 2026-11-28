/*
 * XREFs of ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x18037F520
 * Callers:
 *     ?SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CAJPEAUHWND__@@@Z @ 0x1800FEF18 (-SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CAJPEAUHWND__@@@Z.c)
 *     ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z @ 0x1802D1BA0 (-RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$Start@AEAPEBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@SA?AV01@AEAPEBG@Z @ 0x18037C828 (--$Start@AEAPEBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@SA-AV01@AEAPEBG@Z.c)
 *     ??1LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAA@XZ @ 0x18037CB24 (--1LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803800A0 (-Stop@-$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x1803803B8 (-_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@.c)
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
  LONG cx; // r15d
  HBITMAP *v12; // r9
  int ImmersiveIcon; // eax
  unsigned int v14; // ebx
  struct ImmersiveIconsLoggingTelemetry::LoadIconW *v16; // [rsp+28h] [rbp-D8h]
  ImmersiveIcons *v17; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v18[3]; // [rsp+38h] [rbp-C8h] BYREF
  LONG v19; // [rsp+50h] [rbp-B0h]
  unsigned int v20; // [rsp+54h] [rbp-ACh]
  char v21; // [rsp+58h] [rbp-A8h]
  __int16 v22; // [rsp+59h] [rbp-A7h]
  char v23; // [rsp+5Bh] [rbp-A5h]
  __int64 v24; // [rsp+5Ch] [rbp-A4h]
  int v25; // [rsp+64h] [rbp-9Ch]
  double v26; // [rsp+68h] [rbp-98h]
  int v27[84]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v17 = a7;
  cx = a4.cx;
  ImmersiveIconsLoggingTelemetry::LoadIconW::Start<unsigned short const * &>(
    (ImmersiveIconsLoggingTelemetry::LoadIconW *)v27,
    (const unsigned __int16 **)&v17);
  v22 = 0;
  v23 = 0;
  v24 = 0LL;
  v25 = 0;
  v20 = a5;
  v21 = a6;
  v26 = DOUBLE_4_5;
  v18[0] = this;
  v18[1] = a2;
  v18[2] = a3;
  v19 = cx;
  ImmersiveIcon = ImmersiveIcons::_LoadImmersiveIcon(
                    v17,
                    (ImmersiveIcons *)v18,
                    a8,
                    v12,
                    (struct ImmersiveIcons::IconData2 *)v27,
                    v16);
  v14 = ImmersiveIcon;
  if ( ImmersiveIcon >= 0 )
  {
    wil::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v27);
    v14 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D4,
      (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)ImmersiveIcon);
  }
  ImmersiveIconsLoggingTelemetry::LoadIconW::~LoadIconW((ImmersiveIconsLoggingTelemetry::LoadIconW *)v27);
  return v14;
}
