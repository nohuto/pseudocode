/*
 * XREFs of ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ @ 0x18039EA70
 * Callers:
 *     ?SetFocused@CVirtualDesktopNewElement@@UEAAX_N@Z @ 0x18039E550 (-SetFocused@CVirtualDesktopNewElement@@UEAAX_N@Z.c)
 *     ?SetShowPlate@CVirtualDesktopNewElement@@UEAAX_N@Z @ 0x18039E5C0 (-SetShowPlate@CVirtualDesktopNewElement@@UEAAX_N@Z.c)
 *     ?_CreateBackgroundVisual@CVirtualDesktopNewElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x18039E5EC (-_CreateBackgroundVisual@CVirtualDesktopNewElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?v_OnDragLeave@CVirtualDesktopNewElement@@MEAAXXZ @ 0x18039EC90 (-v_OnDragLeave@CVirtualDesktopNewElement@@MEAAXXZ.c)
 *     ?v_OnDragOver@CVirtualDesktopNewElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039ECF0 (-v_OnDragOver@CVirtualDesktopNewElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaski.c)
 *     ?v_SetRenderMode@CVirtualDesktopNewElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x18039EE30 (-v_SetRenderMode@CVirtualDesktopNewElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonEleme.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CVirtualDesktopNewElement::_RenderBackgroundVisual(CVirtualDesktopNewElement *this)
{
  __int64 v1; // rdi
  CVirtualDesktopNewElement *v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 95);
  if ( v1 )
  {
    v2 = this;
    (*(void (__fastcall **)(__int64, _QWORD, CVirtualDesktopNewElement **))(*(_QWORD *)v1 + 80LL))(
      v1,
      LambdaCustomPaintProc<_lambda_fddcf7dc0706d29801b99bd1e32708b7_,ID2D1DeviceContext *>,
      &v2);
  }
}
