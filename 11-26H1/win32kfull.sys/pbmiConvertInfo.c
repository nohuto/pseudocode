/*
 * XREFs of ?pbmiConvertInfo@@YAPEAUtagBITMAPINFO@@PEBU1@K@Z
 * Callers:
 *     GreSetDIBits
 * Callees:
 *     PALLOCNOZ
 */

struct tagBITMAPINFO *__fastcall pbmiConvertInfo(const struct tagBITMAPINFO *a1)
{
  int biHeight_high; // edx
  int v3; // ebx
  __int64 v4; // rax
  _QWORD *v5; // rdx
  WORD *p_biPlanes; // r8
  _BYTE *v8; // rax
  char v9; // cl

  biHeight_high = HIWORD(a1->bmiHeader.biHeight);
  if ( biHeight_high == 1 )
  {
    v3 = 2;
  }
  else if ( HIWORD(a1->bmiHeader.biHeight) == 4 )
  {
    v3 = 16;
  }
  else if ( HIWORD(a1->bmiHeader.biHeight) == 8 )
  {
    v3 = 256;
  }
  else
  {
    v3 = 0;
    if ( (_WORD)biHeight_high != 16 && biHeight_high != 24 && biHeight_high != 32 )
    {
      return 0LL;
    }
  }
  v4 = PALLOCNOZ(4 * v3 + 40, 1886221383LL);
  v5 = (_QWORD *)v4;
  if ( !v4 )
  {
    return 0LL;
  }
  *(_DWORD *)v4 = 40;
  p_biPlanes = &a1->bmiHeader.biPlanes;
  *(_DWORD *)(v4 + 4) = LOWORD(a1->bmiHeader.biWidth);
  *(_DWORD *)(v4 + 8) = HIWORD(a1->bmiHeader.biWidth);
  *(_WORD *)(v4 + 12) = a1->bmiHeader.biHeight;
  *(_WORD *)(v4 + 14) = HIWORD(a1->bmiHeader.biHeight);
  v8 = (_BYTE *)(v4 + 40);
  v5[2] = 0LL;
  v5[3] = 0LL;
  for ( v5[4] = 0LL; v3; --v3 )
  {
    v8[2] = *((_BYTE *)p_biPlanes + 2);
    v8[1] = *((_BYTE *)p_biPlanes + 1);
    v9 = *(_BYTE *)p_biPlanes;
    p_biPlanes = (WORD *)((char *)p_biPlanes + 3);
    *v8 = v9;
    v8[3] = 0;
    v8 += 4;
  }
  return (struct tagBITMAPINFO *)v5;
}
