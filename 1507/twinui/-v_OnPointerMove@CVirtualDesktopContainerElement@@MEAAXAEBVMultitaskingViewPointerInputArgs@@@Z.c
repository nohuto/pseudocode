/*
 * XREFs of ?v_OnPointerMove@CVirtualDesktopContainerElement@@MEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803A85B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z @ 0x180394390 (-_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA-AVMultitaskingViewPointerInputArgs@@AEB.c)
 *     ?AllUpViewHoverScrubSelectVirtualDesktop@MultitaskingViewTelemetry@@SAXXZ @ 0x1803A6978 (-AllUpViewHoverScrubSelectVirtualDesktop@MultitaskingViewTelemetry@@SAXXZ.c)
 */

void __fastcall CVirtualDesktopContainerElement::v_OnPointerMove(
        CVirtualDesktopContainerElement *this,
        const struct MultitaskingViewPointerInputArgs *a2)
{
  __int64 *v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rbx
  _BYTE v5[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 816) )
  {
    v2 = (__int64 *)*((_QWORD *)this + 16);
    if ( v2 )
    {
      v3 = *v2;
      v4 = CMultitaskingViewElementBase::_MapArgumentsToChild((__int64)this, (__int64)v5, (__int64 *)a2);
      (*(void (__fastcall **)(__int64 *, __int64))(v3 + 224))(v2, v4);
      MultitaskingViewTelemetry::AllUpViewHoverScrubSelectVirtualDesktop();
    }
  }
}
