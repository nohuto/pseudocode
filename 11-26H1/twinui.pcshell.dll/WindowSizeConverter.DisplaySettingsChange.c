/*
 * XREFs of ?DisplaySettingsChange@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_6b6168dda817c5975ee7d3438d2331fe_@@QEAA@AEBUMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@PEBU?$vector_view_base@U?$vector_impl@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$vector@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$allocator@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@5@@impl@winrt@@UMeetAndChatFallbackProp@Shell@Internal@Windows@3@Ucollection_version@23@@5@@Z
 *     ?EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?EnsurePosition@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationFrame@@@Z
 *     ?GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ApplicationFrameHostPerformanceImprovements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::ResultFromException__lambda_5053f9d2b5f05b91476ca909f4f2555a___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowSizeConverter::DisplaySettingsChange(__int64 a1, struct IImmersiveMonitor *a2, char a3)
{
  WindowSizeConverter *v6; // rsi
  __int64 v7; // r8
  unsigned int **v9; // rax
  WindowSizeConverter *v10; // rcx
  struct tagRECT v11; // [rsp+20h] [rbp-10h] BYREF
  struct IApplicationFrame *v12; // [rsp+50h] [rbp+20h] BYREF
  int v13; // [rsp+68h] [rbp+38h] BYREF

  v6 = (WindowSizeConverter *)(a1 - 96);
  if ( !SHIsSameObject((struct IUnknown *)a2, *(struct IUnknown **)(a1 - 96 + 120)) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ApplicationFrameHostPerformanceImprovements>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_ApplicationFrameHostPerformanceImprovements>::GetImpl'::`2'::impl,
      1u,
      v7);
    if ( *(_QWORD *)(a1 + 48) )
    {
      if ( *(_DWORD *)(a1 + 56) )
      {
        if ( (a3 & 0x20) != 0 )
        {
          LODWORD(v12) = 0;
          if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, struct IApplicationFrame **))(*(_QWORD *)a2 + 48LL))(
                 a2,
                 &v12) >= 0 )
          {
            if ( (_DWORD)v12 )
            {
              WindowSizeConverter::EnsureEntry(v6, a2);
            }
            else
            {
              v13 = 0;
              if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 24LL))(a2, &v13) >= 0 )
              {
                v9 = (unsigned int **)_lambda_6b6168dda817c5975ee7d3438d2331fe_::_lambda_6b6168dda817c5975ee7d3438d2331fe_(
                                        &v11,
                                        (__int64)v6,
                                        (__int64)&v13);
                wil::ResultFromException__lambda_5053f9d2b5f05b91476ca909f4f2555a___(v9);
              }
            }
          }
        }
        if ( (a3 & 0x10) != 0 )
        {
          v12 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
          if ( (int)WindowSizeConverter::GetFrameForMonitor(v6, a2, &v12) >= 0 )
          {
            WindowSizeConverter::EnsurePosition(v10, a2, v12);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        }
      }
    }
  }
  return 0LL;
}
