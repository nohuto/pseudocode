/*
 * XREFs of ?HitTestContent@CVisual@@UEAAJ_NAEBUD2D_POINT_2F@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTouchTargetBounds@CVisual@@IEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?IsPointInRect@@YA_NAEBUD2D_POINT_2F@@AEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::HitTestContent(CVisual *this, char a2, const struct D2D_POINT_2F *a3, bool *a4)
{
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 result; // rax
  unsigned int v11; // ebx
  const struct D2D_RECT_F *TouchTargetBounds; // rax
  _BYTE v13[24]; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(CVisual *))(*(_QWORD *)this + 296LL))(this) )
  {
    return 0LL;
  }
  if ( a2 )
  {
    TouchTargetBounds = (const struct D2D_RECT_F *)CVisual::GetTouchTargetBounds((__int64)this, (__int64)v13, v8);
    *a4 = IsPointInRect(a3, TouchTargetBounds);
  }
  if ( *a4 )
  {
    return 0LL;
  }
  v9 = *((_QWORD *)this + 31);
  if ( !v9 )
  {
    return 0LL;
  }
  result = (*(__int64 (__fastcall **)(__int64, char *, const struct D2D_POINT_2F *, bool *))(*(_QWORD *)v9 + 216LL))(
             v9,
             (char *)this + 140,
             a3,
             a4);
  v11 = result;
  if ( (int)result < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, result, 0x1278u, 0LL);
    return v11;
  }
  return result;
}
