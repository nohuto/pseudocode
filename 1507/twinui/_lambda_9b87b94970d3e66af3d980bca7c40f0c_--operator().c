/*
 * XREFs of _lambda_9b87b94970d3e66af3d980bca7c40f0c_::operator() @ 0x18000B350
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@TaskScheduler@shell@@UEAAJXZ @ 0x18000B280 (-InternalResumeRT@-$CSimpleRunnableTask@V_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@TaskSchedul.c)
 * Callees:
 *     ?AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18000B440 (-AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18000B710 (-AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180036480 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall lambda_9b87b94970d3e66af3d980bca7c40f0c_::operator()(__int64 a1)
{
  unsigned int i; // esi
  CGITCallbackArray *v3; // rbx
  __int64 (__fastcall *v4)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // rbp
  int v5; // eax
  int (*v6)(CPlaybackManager *__hidden, struct IImmersiveApplication *); // rbp
  MsaWindowManagerImpl *v7; // [rsp+40h] [rbp+8h] BYREF

  for ( i = 0; i < *(_DWORD *)(a1 + 24); ++i )
  {
    v7 = 0LL;
    v3 = *(CGITCallbackArray **)(a1 + 16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    v4 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v3 + 32LL);
    if ( v4 == CGITCallbackArray::GetAt )
      v5 = CGITCallbackArray::GetAt(v3, i, &GUID_1bf3dc4c_07a0_4f3f_87f8_5a625cd2e7ad, (void **)&v7);
    else
      v5 = v4(v3, i, &GUID_1bf3dc4c_07a0_4f3f_87f8_5a625cd2e7ad, (void **)&v7);
    if ( v5 >= 0 && !*(_DWORD *)a1 )
    {
      v6 = *(int (**)(CPlaybackManager *__hidden, struct IImmersiveApplication *))(*(_QWORD *)v7 + 24LL);
      if ( v6 == CPlaybackManager::AppClosing )
      {
        CPlaybackManager::AppClosing(v7, *(struct IImmersiveApplication **)(a1 + 8));
      }
      else if ( (char *)v6 == (char *)MsaWindowManagerImpl::AppClosing )
      {
        MsaWindowManagerImpl::AppClosing(v7, *(struct IImmersiveApplication **)(a1 + 8));
      }
      else
      {
        ((void (__fastcall *)(MsaWindowManagerImpl *, _QWORD))v6)(v7, *(_QWORD *)(a1 + 8));
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
}
