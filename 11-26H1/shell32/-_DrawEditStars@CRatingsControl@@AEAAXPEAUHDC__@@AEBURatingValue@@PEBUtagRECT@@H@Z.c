/*
 * XREFs of ?_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x180444C64
 * Callers:
 *     ?_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x180444B30 (-_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     ImageList_Draw @ 0x18016C64C (ImageList_Draw.c)
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x1801EBBBC (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x180444DE0 (-_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 *     ?_SetDrawIncr@CRatingsControl@@AEAAXPEAJ0PEBUtagRECT@@PEAUHDC__@@@Z @ 0x180445D4C (-_SetDrawIncr@CRatingsControl@@AEAAXPEAJ0PEBUtagRECT@@PEAUHDC__@@@Z.c)
 */

void __fastcall CRatingsControl::_DrawEditStars(
        CRatingsControl *this,
        HDC hdc,
        const struct RatingValue *a3,
        const struct tagRECT *a4,
        int a5)
{
  int v5; // r10d
  struct tagRECT v9; // xmm0
  __int64 v10; // rdx
  int v11; // ebp
  unsigned int i; // edi
  unsigned int v13; // edx
  unsigned int v14; // ecx
  __int64 v15; // rdx
  int x; // [rsp+30h] [rbp-48h] BYREF
  int v17; // [rsp+34h] [rbp-44h] BYREF
  struct tagRECT y; // [rsp+38h] [rbp-40h] BYREF

  v5 = *((_DWORD *)this + 58);
  if ( (a5 & 6) != 0 && (v5 & 2) == 0 )
  {
    v9 = *a4;
    v10 = *((_QWORD *)this + 18);
    x = 0;
    y = v9;
    v17 = 0;
    AdjustRectForPropCtrlFlags(v5, *(_DWORD *)(v10 + 8), *(_DWORD *)(v10 + 12), &y);
    CRatingsControl::_SetDrawIncr(this, &x, &v17, &y, hdc);
    v11 = x;
    for ( i = 0; i < 5; ++i )
    {
      v13 = 5;
      do
      {
        if ( *((_DWORD *)this + 63) >= (unsigned int)dword_1806755C8[v13] )
          break;
        --v13;
      }
      while ( v13 );
      v14 = 5;
      do
      {
        if ( *(_DWORD *)a3 >= (unsigned int)dword_1806755C8[v14] )
          break;
        --v14;
      }
      while ( v14 );
      if ( i >= v13 )
        v15 = 4LL * (i < v14 ? 3 : 0) + 12;
      else
        v15 = 4LL * (i < v14) + 16;
      ImageList_Draw(
        *((HIMAGELIST *)this + 16),
        *(_DWORD *)(v15 + *(_QWORD *)(*((_QWORD *)this + 18) + 24LL)),
        hdc,
        v11,
        y.top,
        0);
      v11 += v17;
    }
  }
  else
  {
    CRatingsControl::_DrawRestStars(this, hdc, a3, a4, a5);
  }
}
