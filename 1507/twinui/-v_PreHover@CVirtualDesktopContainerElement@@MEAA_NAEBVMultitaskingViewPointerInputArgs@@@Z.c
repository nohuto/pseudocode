/*
 * XREFs of ?v_PreHover@CVirtualDesktopContainerElement@@MEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803A8620
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z @ 0x180394390 (-_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA-AVMultitaskingViewPointerInputArgs@@AEB.c)
 *     ?AllUpViewHoverSelectVirtualDesktop@MultitaskingViewTelemetry@@SAXXZ @ 0x1803A69E8 (-AllUpViewHoverSelectVirtualDesktop@MultitaskingViewTelemetry@@SAXXZ.c)
 */

char __fastcall CVirtualDesktopContainerElement::v_PreHover(
        CVirtualDesktopContainerElement *this,
        const struct MultitaskingViewPointerInputArgs *a2)
{
  __int64 *v3; // r14
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 99) > 1uLL )
  {
    v3 = (__int64 *)*((_QWORD *)this + 16);
    if ( v3 )
    {
      v4 = *v3;
      v5 = CMultitaskingViewElementBase::_MapArgumentsToChild((__int64)this, (__int64)&v7, (__int64 *)a2);
      if ( (*(unsigned __int8 (__fastcall **)(__int64 *, __int64))(v4 + 224))(v3, v5) )
      {
        *((_BYTE *)this + 816) = 1;
        MultitaskingViewTelemetry::AllUpViewHoverSelectVirtualDesktop();
      }
    }
  }
  return 1;
}
