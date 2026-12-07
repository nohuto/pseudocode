/*
 * XREFs of ?SetAlphaMargins@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJU_MARGINS@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?ClearContentTreeDataCaches@CVisual@@IEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowNodeGeneratedT<CWindowNode,CVisual>::SetAlphaMargins(CVisual *a1, __int64 a2)
{
  __int64 v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(int *)a2 >= 0 && *(int *)(a2 + 4) >= 0 && *(int *)(a2 + 8) >= 0 && *(int *)(a2 + 12) >= 0 )
  {
    CVisual::ClearContentTreeDataCaches(a1);
    CVisual::PropagateFlags((__int64)a1, 4u);
    v5 = *(_QWORD *)a1;
    *((_OWORD *)a1 + 42) = *(_OWORD *)a2;
    (*(void (__fastcall **)(CVisual *, _QWORD, _QWORD))(v5 + 80))(a1, 0LL, 0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1784LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windownode.cpp",
      (const char *)0x80070057LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      16930LL,
      (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
