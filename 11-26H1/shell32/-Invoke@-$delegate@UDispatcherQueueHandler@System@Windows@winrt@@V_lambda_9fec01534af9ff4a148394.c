/*
 * XREFs of ?Invoke@?$delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a148394775f408578_@@@impl@winrt@@UEAAHXZ @ 0x1802928D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV?$shared_ptr@X@std@@@Z @ 0x180292944 (-OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV-$shared_ptr@X@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_9fec01534af9ff4a148394775f408578_>::Invoke(
        __int64 a1)
{
  _BYTE *v2; // rax
  CWallpaperRenderer *v3; // rcx
  __int64 v4; // rax
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-18h]

  v2 = *(_BYTE **)(a1 + 48);
  if ( v2 && *v2 )
  {
    v3 = *(CWallpaperRenderer **)(a1 + 64);
    v4 = *(_QWORD *)(a1 + 24);
    if ( v4 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    try
    {
      v7 = *(_QWORD *)(a1 + 16);
      v8 = *(std::_Ref_count_base **)(a1 + 24);
      CWallpaperRenderer::OnAsyncTranscodeCompleted(v3);
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
    }
    catch ( ... )
    {
      return *(unsigned int *)winrt::to_hresult(&v6);
    }
  }
  else
  {
    **(_BYTE **)(a1 + 32) = 0;
  }
  return 0LL;
}
