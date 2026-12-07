/*
 * XREFs of ?SetCurrentVirtualMode@ADAPTER_DISPLAY@@QEAAXIPEBU_D3DKMT_DISPLAYMODE@@@Z
 * Callers:
 *     ?ApplyTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@IKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall ADAPTER_DISPLAY::SetCurrentVirtualMode(
        ADAPTER_DISPLAY *this,
        unsigned int a2,
        const struct _D3DKMT_DISPLAYMODE *a3)
{
  __int64 v3; // rdx
  __int64 v4; // rax
  __int128 v5; // [rsp+10h] [rbp-28h]

  v3 = 4024LL * a2;
  v4 = *((_QWORD *)this + 16);
  if ( a3 )
  {
    *(_OWORD *)(v3 + v4 + 644) = *(_OWORD *)&a3->Width;
    *(_OWORD *)(v3 + v4 + 660) = *(_OWORD *)&a3->RefreshRate.Numerator;
    *(_OWORD *)(v3 + v4 + 672) = *(_OWORD *)&a3->DisplayOrientation;
  }
  else
  {
    v5 = 0LL;
    *(_OWORD *)(v3 + v4 + 644) = 0LL;
    HIDWORD(v5) = 0;
    *(_OWORD *)(v3 + v4 + 660) = v5;
    *(_OWORD *)(v3 + v4 + 672) = 0LL;
  }
  *(_DWORD *)(v3 + *((_QWORD *)this + 16) + 1104) = -1;
}
