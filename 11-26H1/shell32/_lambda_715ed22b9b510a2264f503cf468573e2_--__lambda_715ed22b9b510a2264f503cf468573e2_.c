/*
 * XREFs of _lambda_715ed22b9b510a2264f503cf468573e2_::__lambda_715ed22b9b510a2264f503cf468573e2_ @ 0x180396734
 * Callers:
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x18027A1C0 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_715ed22b9b510a2264f503cf468573e2___::_CTaskWrapper__lambda_715ed22b9b510a2264f503cf468573e2___ @ 0x180396778 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_715ed22b9b510a2264f503cf468573e2___--_CTask.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@UIExplorerCommandState@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803972F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIn_ea_1803972F0.c)
 */

void __fastcall lambda_715ed22b9b510a2264f503cf468573e2_::__lambda_715ed22b9b510a2264f503cf468573e2_(void *a1)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)a1 + 13);
  if ( v2 )
  {
    *((_QWORD *)a1 + 13) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInitializeCommand,CWRLExecuteCommandBase,IExplorerCommandState>::Release(v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)a1 + 8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)a1 + 4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)a1);
}
