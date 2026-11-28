/*
 * XREFs of ?CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z @ 0x18005973C
 * Callers:
 *     ?CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout@@@Z @ 0x1800591E8 (-CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout.c)
 *     ?ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUHWND__@@UtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x1804C4490 (-ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUHWND__@@UtagPOINT@@W4SHOW_WINDOW_ARRA.c)
 *     ?BuildSingleViewLayout@AppLayoutHelpers@@YAJPEAUIApplicationView@@PEAPEAUIAppLayout@@@Z @ 0x1804CEA0C (-BuildSingleViewLayout@AppLayoutHelpers@@YAJPEAUIApplicationView@@PEAPEAUIAppLayout@@@Z.c)
 *     ?Clone@CAppLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180572CD0 (-Clone@CAppLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ??$MakeAndInitialize@VCAppLayout@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCAppLayout@@@Z @ 0x18005981C (--$MakeAndInitialize@VCAppLayout@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCAppLayout@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x1800598A8 (-InternalRelease@-$ComPtr@VCAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetLayoutEnv@CAppLayout@@UEAAXPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180059980 (-SetLayoutEnv@CAppLayout@@UEAAXPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayout_CreateInstance(
        const struct LAYOUT_ENVIRONMENT_DETAILS *a1,
        const struct _GUID *a2,
        char **a3)
{
  int v5; // esi
  char *v6; // rbx
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  char *v10; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<CAppLayout>::InternalRelease(&v10);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CAppLayout,CAppLayout>(&v10);
  if ( v5 >= 0 )
  {
    v6 = v10;
    if ( a1 )
      CAppLayout::SetLayoutEnv((CAppLayout *)(v10 + 8), a1);
    *a3 = 0LL;
    if ( InlineIsEqualGUID(&GUID_dad20bf4_9130_4ecb_bcce_cab826dcafae, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a3 = v6;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 8LL))(v6);
      v5 = 0;
      goto LABEL_9;
    }
    if ( !InlineIsEqualGUID(v7, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed) )
    {
      if ( !InlineIsEqualGUID(v8, v8) )
      {
        v5 = -2147467262;
        goto LABEL_9;
      }
      v6 += 8;
    }
    *a3 = v6;
    v5 = 0;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 8LL))(v6);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<CAppLayout>::InternalRelease(&v10);
  return (unsigned int)v5;
}
