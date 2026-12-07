/*
 * XREFs of ?ClearAllDisplayState@DISPLAY_SOURCE@@QEAAXXZ
 * Callers:
 *     ?Destroy@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?Reset@DISPLAY_SOURCE@@AEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?SetPartOfDesktop@ADAPTER_DISPLAY@@QEAAXIE@Z
 * Callees:
 *     ?ClearAllQueryStateUnsafe@DISPLAY_SOURCE@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InvalidateCache@QDC_CACHE@@QEAAX_N@Z
 *     ?IsDisplayPlaneConfigQueueEmpty@@YAEPEAU_DISPLAY_PLANE_CONFIG_QUEUE@@@Z
 *     ?IsPostCompositionConfigQueueEmpty@@YAEPEAU_POST_COMPOSITION_CONFIG_QUEUE@@@Z
 *     ?RemovePlaneConfig@@YAXPEAU_DISPLAY_PLANE_CONFIG_QUEUE@@H@Z
 *     ?RemovePostCompositionConfig@@YAXPEAU_POST_COMPOSITION_CONFIG_QUEUE@@H@Z
 */

void __fastcall DISPLAY_SOURCE::ClearAllDisplayState(DISPLAY_SOURCE *this)
{
  unsigned int i; // edi
  __int64 j; // rbp
  struct DXGGLOBAL *Global; // rax
  __int64 v5; // r8

  for ( i = 0; i < *((_DWORD *)this + 946); ++i )
  {
    for ( j = 168LL * i;
          !IsDisplayPlaneConfigQueueEmpty((DISPLAY_SOURCE *)((char *)this + j + 1168));
          RemovePlaneConfig((DISPLAY_SOURCE *)((char *)this + j + 1168), *(_DWORD *)((char *)this + j + 1168)) )
    {
      ;
    }
  }
  *((_DWORD *)this + 946) = 0;
  *((_BYTE *)this + 3792) = 0;
  while ( !IsPostCompositionConfigQueueEmpty((DISPLAY_SOURCE *)((char *)this + 2848)) )
  {
    RemovePostCompositionConfig((DISPLAY_SOURCE *)((char *)this + 2848), *((_DWORD *)this + 712));
  }
  DISPLAY_SOURCE::ClearAllQueryStateUnsafe(this);
  Global = DXGGLOBAL::GetGlobal();
  QDC_CACHE::InvalidateCache(*((QDC_CACHE **)Global + 185), 0LL, v5);
}
