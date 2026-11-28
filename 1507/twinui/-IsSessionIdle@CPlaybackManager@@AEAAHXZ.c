/*
 * XREFs of ?IsSessionIdle@CPlaybackManager@@AEAAHXZ @ 0x180443F20
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180054040 (-ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWN.c)
 *     ?IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA?AW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@W4IMM_APP_CHANGED@@H@Z @ 0x1801B7578 (-IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA-AW4__MIDL___MIDL_itf_playbackman.c)
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPlaybackManager::IsSessionIdle(CPlaybackManager *this)
{
  void **v1; // rdi
  void **GITSitePtr; // rax
  volatile int *v4; // rdx
  void *v5; // rdi
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = (void **)((char *)this + 168);
  v7 = 1;
  if ( !*((_QWORD *)this + 21) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 21);
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, &v8);
    IUnknown_QueryService(
      (IUnknown *)*GITSitePtr,
      &IID_IImmersiveSessionIdleDetector,
      &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
      v1);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v8, v4);
  }
  v5 = *v1;
  if ( v5 )
    (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v5 + 24LL))(v5, &v7);
  return v7;
}
