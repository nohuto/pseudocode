/*
 * XREFs of ?Push@?$CWatermarkStack@VCCornerRects@@$07$01$07@@QEAAJAEBVCCornerRects@@@Z
 * Callers:
 *     ?Push@COccluderClipStack@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCShapePtr@@AEBVCMILMatrix@@@Z
 * Callees:
 *     ?Grow@?$CWatermarkStack@VCCornerRects@@$07$01$07@@AEAAJ_KIIPEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CWatermarkStack<CCornerRects,8,2,8>::Push(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4)
{
  _BYTE *v6; // rcx
  __int64 v7; // rdx
  unsigned int v8; // eax
  int v10; // eax
  unsigned int v11; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 8) == *(_DWORD *)(a1 + 12)
    && (v10 = CWatermarkStack<CCornerRects,8,2,8>::Grow(a1, a2, a3, a4, (const void **)a1), v11 = v10, v10 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
      (const char *)(unsigned int)v10);
    return v11;
  }
  else
  {
    v6 = *(_BYTE **)a1;
    v7 = 68LL * *(unsigned int *)(a1 + 8);
    *(_OWORD *)&v6[v7] = *a2;
    *(_OWORD *)&v6[v7 + 16] = a2[1];
    *(_OWORD *)&v6[v7 + 32] = a2[2];
    *(_OWORD *)&v6[v7 + 48] = a2[3];
    v6[v7 + 64] = *((_BYTE *)a2 + 64);
    ++*(_DWORD *)(a1 + 8);
    v8 = *(_DWORD *)(a1 + 20);
    if ( v8 <= *(_DWORD *)(a1 + 8) )
    {
      v8 = *(_DWORD *)(a1 + 8);
    }
    *(_DWORD *)(a1 + 20) = v8;
    return 0LL;
  }
}
