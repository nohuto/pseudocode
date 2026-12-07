/*
 * XREFs of ?OnSurfaceChanging@CSurfaceBrush@@QEAAJPEAVCResource@@@Z
 * Callers:
 *     ?SetSurface@?$CSurfaceBrushGeneratedT@VCSurfaceBrush@@VCBrush@@@@QEAAJPEAVCResource@@@Z
 * Callees:
 *     ?FindRenderStrategy@CSurfaceBrush@@SAPEBVCSurfaceRenderStrategy@1@PEBVCResource@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSurfaceBrush::OnSurfaceChanging(CSurfaceBrush *this, struct CResource *a2)
{
  __int64 v4; // rdx
  void **RenderStrategy; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2
    && !(*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 31LL)
    && !(*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 107LL)
    && !(*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 160LL)
    && !(*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 93LL)
    && !(*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 56LL) )
  {
    v4 = 172LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\surfacebrush.cpp",
      (const char *)0x88980403LL);
    return 2291663875LL;
  }
  if ( *((_BYTE *)this + 104) && a2 )
  {
    RenderStrategy = &off_1802E3408;
  }
  else
  {
    RenderStrategy = CSurfaceBrush::FindRenderStrategy(a2);
    if ( !RenderStrategy )
    {
      v4 = 186LL;
      goto LABEL_8;
    }
  }
  *((_QWORD *)this + 24) = RenderStrategy;
  return 0LL;
}
