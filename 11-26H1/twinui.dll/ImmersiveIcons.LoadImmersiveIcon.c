/*
 * XREFs of ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z
 *     ?SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CAJPEAUHWND__@@@Z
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
  LONG cx; // r15d
  HBITMAP *v12; // r9
  int ImmersiveIcon; // eax
  unsigned int v14; // ebx
  ImmersiveIcons *v16; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v17[3]; // [rsp+38h] [rbp-C8h] BYREF
  LONG v18; // [rsp+50h] [rbp-B0h]
  unsigned int v19; // [rsp+54h] [rbp-ACh]
  char v20; // [rsp+58h] [rbp-A8h]
  __int16 v21; // [rsp+59h] [rbp-A7h]
  char v22; // [rsp+5Bh] [rbp-A5h]
  __int64 v23; // [rsp+5Ch] [rbp-A4h]
  int v24; // [rsp+64h] [rbp-9Ch]
  double v25; // [rsp+68h] [rbp-98h]
  _QWORD v26[42]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v16 = a7;
  cx = a4.cx;
  ImmersiveIconsLoggingTelemetry::LoadIconW::Start<unsigned short const * &>(
    (ImmersiveIconsLoggingTelemetry::LoadIconW *)v26,
    (WCHAR **)&v16);
  v21 = 0;
  v22 = 0;
  v23 = 0LL;
  v24 = 0;
  v19 = a5;
  v20 = a6;
  v25 = DOUBLE_4_5;
  v17[0] = this;
  v17[1] = a2;
  v17[2] = a3;
  v18 = cx;
  ImmersiveIcon = ImmersiveIcons::_LoadImmersiveIcon(
                    (WCHAR *)v16,
                    (ImmersiveIcons *)v17,
                    (struct tagSIZE *)a8,
                    v12,
                    (struct ImmersiveIcons::IconData2 *)v26);
  v14 = ImmersiveIcon;
  if ( ImmersiveIcon >= 0 )
  {
    wil::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v26);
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
