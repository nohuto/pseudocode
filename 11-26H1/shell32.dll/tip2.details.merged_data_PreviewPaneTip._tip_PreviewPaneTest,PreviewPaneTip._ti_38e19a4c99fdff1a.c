/*
 * XREFs of ??0?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@QEAA@PEAU_GUID@@@Z
 * Callers:
 *     ?SetPreviewTest@CReadingPaneCallback@@UEAAXU_GUID@@@Z
 * Callees:
 *     ??0?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
 *     ??0_tip_PreviewPaneTest@PreviewPaneTip@@QEAA@XZ
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z
 */

__int64 __fastcall tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // r8
  _DWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  const char *v7; // [rsp+28h] [rbp-30h]
  __int16 v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+32h] [rbp-26h]
  __int16 v10; // [rsp+36h] [rbp-22h]
  __int128 v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+48h] [rbp-10h]

  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  v6[0] = 55521173;
  v6[1] = 20736;
  v7 = "PreviewPaneTest";
  v8 = 1;
  v9 = 0;
  v10 = 0;
  v11 = 0LL;
  v12 = 0LL;
  tip2::details::shared_data<0,0,1>::shared_data<0,0,1>(a1 + 8, a1, (__int64)v6);
  PreviewPaneTip::_tip_PreviewPaneTest::_tip_PreviewPaneTest((PreviewPaneTip::_tip_PreviewPaneTest *)(a1 + 256));
  *(_QWORD *)a1 = &tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>::`vftable';
  *(_DWORD *)(a1 + 360) = 1;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  tip2::details::shared_data<1,0,0>::open_without_lock(a1 + 8, a2, v4);
  return a1;
}
