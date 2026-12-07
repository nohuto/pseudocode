/*
 * XREFs of ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z
 * Callees:
 *     ??$ImmersiveIcons_BitmapCreation@PEBG_NAEAJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBG$$QEA_NAEAJ@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60999485@@@details@wil@@QEAA_NXZ
 *     ?CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall ImmersiveIcons::_LoadImmersiveIcon(
        WCHAR *this,
        ImmersiveIcons *a2,
        struct tagSIZE *a3,
        HBITMAP *a4,
        struct ImmersiveIcons::IconData2 *a5)
{
  int IconData; // ebx
  __int64 v9; // rdx
  const unsigned __int16 *v11; // rdx
  const struct ImmersiveIcons::IconData2 *v12; // [rsp+30h] [rbp-268h]
  char v13[4]; // [rsp+40h] [rbp-258h] BYREF
  int v14; // [rsp+44h] [rbp-254h] BYREF
  const WCHAR *v15; // [rsp+48h] [rbp-250h] BYREF
  WCHAR v16[8]; // [rsp+50h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  *a3 = 0LL;
  memset_0(v16, 0, 0x218uLL);
  IconData = ImmersiveIcons::GetIconData(this, a2, (const struct ImmersiveIcons::LoadIconParams *)v16, a5);
  if ( IconData < 0 )
  {
    v9 = 692LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)IconData);
    return (unsigned int)IconData;
  }
  IconData = ImmersiveIcons::CreateIconBitmap(
               *(ImmersiveIcons **)a2,
               *(struct tagSIZE *)((char *)a2 + 8),
               *(struct tagSIZE *)((char *)a2 + 16),
               (struct tagSIZE)*((unsigned int *)a2 + 6),
               *((_BYTE *)a2 + 32),
               v16,
               v12,
               a3);
  v14 = IconData;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60999485>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60999485>::GetImpl'::`2'::impl) )
  {
    if ( a5 )
    {
      v13[0] = IconData >= 0;
      v15 = LoggingUtil::CensorFilePath(pszPath, v11);
      ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_BitmapCreation<unsigned short const *,bool,long &>(
        (__int64)a5,
        &v15,
        v13,
        (unsigned int *)&v14);
    }
  }
  if ( IconData < 0 )
  {
    v9 = 705LL;
    goto LABEL_3;
  }
  return 0LL;
}
