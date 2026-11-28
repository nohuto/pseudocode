/*
 * XREFs of ?CancelActiveRearrange@CTileView@@UEAAXXZ @ 0x18011B050
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?CancelActiveRearrange@CTileView@@WBI@EAAXXZ @ 0x180153940 (-CancelActiveRearrange@CTileView@@WBI@EAAXXZ.c)
 * Callees:
 *     ?CancelActiveRearrange@CTileRearrangeEngine@@UEAAJW4RearrangeCancelDropPosition@@@Z @ 0x18011D470 (-CancelActiveRearrange@CTileRearrangeEngine@@UEAAJW4RearrangeCancelDropPosition@@@Z.c)
 *     ??$?4UITileRearrangeEngine@@@?$ComPtr@UIGridRearrangeEngine@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UITileRearrangeEngine@@@12@@Z @ 0x180136810 (--$-4UITileRearrangeEngine@@@-$ComPtr@UIGridRearrangeEngine@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$C.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileView::CancelActiveRearrange(CTileView *this)
{
  _QWORD *v1; // rsi
  __int64 v3; // rdi
  void (__fastcall *v4)(_QWORD, _QWORD); // rbp

  v1 = (_QWORD *)((char *)this + 176);
  v3 = *((_QWORD *)this + 22);
  if ( v3 )
  {
    v4 = *(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 24LL);
    if ( (char *)v4 == (char *)CTileRearrangeEngine::CancelActiveRearrange )
      CTileRearrangeEngine::CancelActiveRearrange(*((_QWORD *)this + 22), 0LL);
    else
      v4(*((_QWORD *)this + 22), 0LL);
  }
  if ( *(float *)(*((_QWORD *)this + 2 * *((int *)this + 252) + 39) + 372LL) == 1.0 && *v1 == *((_QWORD *)this + 23) )
    Microsoft::WRL::ComPtr<IGridRearrangeEngine>::operator=<ITileRearrangeEngine>(v1, (char *)this + 192);
}
