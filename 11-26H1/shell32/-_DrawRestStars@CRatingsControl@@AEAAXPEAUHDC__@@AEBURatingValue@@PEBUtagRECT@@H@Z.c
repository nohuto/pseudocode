/*
 * XREFs of ?_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x180444DE0
 * Callers:
 *     ?_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x180444B30 (-_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 *     ?_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x180444C64 (-_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     ImageList_Draw @ 0x18016C64C (ImageList_Draw.c)
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x1801EBBBC (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_SetDrawIncr@CRatingsControl@@AEAAXPEAJ0PEBUtagRECT@@PEAUHDC__@@@Z @ 0x180445D4C (-_SetDrawIncr@CRatingsControl@@AEAAXPEAJ0PEBUtagRECT@@PEAUHDC__@@@Z.c)
 */

void __fastcall CRatingsControl::_DrawRestStars(
        CRatingsControl *this,
        HDC hdc,
        const struct RatingValue *a3,
        const struct tagRECT *a4,
        char a5)
{
  __int64 v6; // rdx
  unsigned int v9; // ebx
  int v10; // ecx
  int v11; // r8d
  __int64 v12; // r8
  int v13; // r13d
  int v14; // r14d
  unsigned int v15; // ecx
  int v16; // edx
  int v17; // r14d
  unsigned int v18; // ecx
  int v19; // edx
  int x; // [rsp+30h] [rbp-30h] BYREF
  int v21; // [rsp+34h] [rbp-2Ch] BYREF
  int v22; // [rsp+38h] [rbp-28h]
  struct tagRECT y; // [rsp+40h] [rbp-20h] BYREF

  v6 = *((_QWORD *)this + 18);
  y = *a4;
  v9 = 0;
  v10 = *((_DWORD *)this + 58);
  v11 = *(_DWORD *)(v6 + 12);
  LODWORD(v6) = *(_DWORD *)(v6 + 8);
  x = 0;
  v21 = 0;
  AdjustRectForPropCtrlFlags(v10, v6, v11, &y);
  v12 = *(_QWORD *)(*((_QWORD *)this + 18) + 24LL);
  v13 = *(_DWORD *)(v12 + 4LL * ((a5 & 2) != 0 ? 4 : 0) + 4);
  v22 = *(_DWORD *)(v12 + 4LL * ((a5 & 2) != 0 ? 3 : 0));
  CRatingsControl::_SetDrawIncr(this, &x, &v21, &y, hdc);
  if ( (*((_DWORD *)this + 58) & 0x200) == 0 || (GetLayout(hdc) & 1) != 0 )
  {
    v17 = x;
    do
    {
      v18 = 5;
      do
      {
        if ( *(_DWORD *)a3 >= (unsigned int)dword_1806755C8[v18] )
          break;
        --v18;
      }
      while ( v18 );
      v19 = v22;
      if ( v9 < v18 )
        v19 = v13;
      ImageList_Draw(*((HIMAGELIST *)this + 16), v19, hdc, v17, y.top, 1u);
      v17 += v21;
      ++v9;
    }
    while ( v9 < 5 );
  }
  else if ( *((_QWORD *)this + 17) )
  {
    v14 = x;
    do
    {
      v15 = 5;
      do
      {
        if ( *(_DWORD *)a3 >= (unsigned int)dword_1806755C8[v15] )
          break;
        --v15;
      }
      while ( v15 );
      v16 = v22;
      if ( v9 < v15 )
        v16 = v13;
      ImageList_MirroredDraw(*((struct IImageList **)this + 17), v16, hdc, v14, y.top, 1u);
      v14 += v21;
      ++v9;
    }
    while ( v9 < 5 );
  }
}
