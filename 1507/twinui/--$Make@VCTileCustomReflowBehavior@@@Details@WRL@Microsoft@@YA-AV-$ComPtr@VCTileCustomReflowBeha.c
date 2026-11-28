/*
 * XREFs of ??$Make@VCTileCustomReflowBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCustomReflowBehavior@@@12@XZ @ 0x1802EC384
 * Callers:
 *     ?SetReflowHint@CSubGroupLabelElement@@UEAAJAEBUELEMENT_REFLOW_HINT@@0HHH_N@Z @ 0x1802ECC60 (-SetReflowHint@CSubGroupLabelElement@@UEAAJAEBUELEMENT_REFLOW_HINT@@0HHH_N@Z.c)
 *     ?Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180346690 (-Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?Initialize@CGridListTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180358EA4 (-Initialize@CGridListTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?_InitializeBehaviors@CFileSystemElement@@IEAAXXZ @ 0x1803680F4 (-_InitializeBehaviors@CFileSystemElement@@IEAAXXZ.c)
 * Callees:
 *     ??0WrlIDuiBehaviorImpl@@QEAA@XZ @ 0x180131BA8 (--0WrlIDuiBehaviorImpl@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CTileCustomReflowBehavior>(_QWORD *a1)
{
  WrlIDuiBehaviorImpl *v2; // rax
  __int64 v3; // rbx

  *a1 = 0LL;
  v2 = (WrlIDuiBehaviorImpl *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (__int64)v2;
  if ( v2 )
  {
    WrlIDuiBehaviorImpl::WrlIDuiBehaviorImpl(v2);
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)v3 = &CTileCustomReflowBehavior::`vftable';
    *(_DWORD *)(v3 + 48) = 0;
    *(_DWORD *)(v3 + 52) = 0;
    *(_DWORD *)(v3 + 80) = 0;
    *(_DWORD *)(v3 + 84) = 0;
    *(_DWORD *)(v3 + 88) = 0;
    *(_DWORD *)(v3 + 92) = 0;
    *(_DWORD *)(v3 + 96) = 0;
    *(_WORD *)(v3 + 100) = 256;
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(a1, v3);
  }
  return a1;
}
