/*
 * XREFs of ?_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z
 * Callers:
 *     ?_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z
 *     ?_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z
 * Callees:
 *     ?_SetDrawIncr@CRatingsControl@@AEAAXPEAJ0PEBUtagRECT@@PEAUHDC__@@@Z
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z
 *     __security_check_cookie
 *     ImageList_Draw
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
  unsigned int v13; // r13d
  unsigned int v14; // r14d
  unsigned int v15; // ecx
  __int64 v16; // rdx
  int v17; // r14d
  unsigned int v18; // ecx
  int v19; // edx
  __int64 y; // [rsp+20h] [rbp-40h]
  __int64 fStyle; // [rsp+28h] [rbp-38h]
  int x; // [rsp+30h] [rbp-30h] BYREF
  int v23; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v24; // [rsp+38h] [rbp-28h]
  struct tagRECT v25; // [rsp+40h] [rbp-20h] BYREF

  v6 = *((_QWORD *)this + 18);
  v25 = *a4;
  v9 = 0;
  v10 = *((_DWORD *)this + 58);
  v11 = *(_DWORD *)(v6 + 12);
  LODWORD(v6) = *(_DWORD *)(v6 + 8);
  x = 0;
  v23 = 0;
  AdjustRectForPropCtrlFlags(v10, v6, v11, &v25);
  v12 = *(_QWORD *)(*((_QWORD *)this + 18) + 24LL);
  v13 = *(_DWORD *)(v12 + 4LL * ((a5 & 2) != 0 ? 4 : 0) + 4);
  v24 = *(_DWORD *)(v12 + 4LL * ((a5 & 2) != 0 ? 3 : 0));
  CRatingsControl::_SetDrawIncr(this, &x, &v23, &v25, hdc);
  if ( (*((_DWORD *)this + 58) & 0x200) == 0 || (GetLayout(hdc) & 1) != 0 )
  {
    v17 = x;
    do
    {
      v18 = 5;
      do
      {
        if ( *(_DWORD *)a3 >= (unsigned int)dword_1806755C8[v18] )
        {
          break;
        }
        --v18;
      }
      while ( v18 );
      v19 = v24;
      if ( v9 < v18 )
      {
        v19 = v13;
      }
      ImageList_Draw(*((HIMAGELIST *)this + 16), v19, hdc, v17, v25.top, 1u);
      v17 += v23;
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
        {
          break;
        }
        --v15;
      }
      while ( v15 );
      v16 = v24;
      if ( v9 < v15 )
      {
        v16 = v13;
      }
      LODWORD(fStyle) = 1;
      LODWORD(y) = v25.top;
      ImageList_MirroredDraw(*((_QWORD *)this + 17), v16, (__int64)hdc, v14, y, fStyle);
      v14 += v23;
      ++v9;
    }
    while ( v9 < 5 );
  }
}
