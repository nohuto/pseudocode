/*
 * XREFs of ?log_failure@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x140088F58
 * Callers:
 *     ?NotifyFailure@?$test_watcher@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@EEAA_NAEBUFailureInfo@wil@@@Z @ 0x1400879C0 (-NotifyFailure@-$test_watcher@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x140025A04 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?push_back@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z @ 0x14007F324 (-push_back@-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z.c)
 *     ??0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z @ 0x140086200 (--0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPLimitErrorWatcherAccumulation@@@details@wil@@QEAA_NXZ @ 0x14008897C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPLimitErrorWatcherAccumulation@.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1400889E0 (-begin_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?erase@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXPEAVStoredFailureInfo@wil@@@Z @ 0x140088D08 (-erase@-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXPEAVStoredFailureInfo@wil@@@Z.c)
 */

void __fastcall tip2::details::shared_data<0,0,0>::log_failure(__int64 a1, const struct wil::FailureInfo *a2)
{
  char v4; // bl
  _BYTE v5[152]; // [rsp+20h] [rbp-B8h] BYREF
  volatile signed __int32 *v6; // [rsp+B8h] [rbp-20h] BYREF

  if ( tip2::details::shared_data<0,0,0>::begin_update(a1) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPLimitErrorWatcherAccumulation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TIPLimitErrorWatcherAccumulation>::GetImpl'::`2'::impl) )
    {
      while ( *(_QWORD *)(a1 + 88) >= 0xAuLL )
        tip2::vector_nothrow<wil::StoredFailureInfo>::erase((__int64 *)(a1 + 72), *(_QWORD *)(a1 + 72));
    }
    wil::StoredFailureInfo::StoredFailureInfo((wil::StoredFailureInfo *)v5, a2);
    v4 = tip2::vector_nothrow<wil::StoredFailureInfo>::push_back((__int64 *)(a1 + 72), (__int64)v5);
    wil::details::shared_buffer::reset(&v6);
    if ( !v4 )
      *(_DWORD *)(a1 + 64) |= 0x100000u;
  }
  tip2::details::shared_data<0,0,0>::end_update(a1);
}
