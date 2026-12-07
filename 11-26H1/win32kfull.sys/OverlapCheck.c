/*
 * XREFs of ?OverlapCheck@@YAHPEAUHDEV__@@PEAUHRGN__@@@Z
 * Callers:
 *     DxgkEngDetectGDIPath
 * Callees:
 *     ?sizl@PDEVOBJ@@QEAA?AUtagSIZE@@XZ
 */

_BOOL8 __fastcall OverlapCheck(_DWORD *a1, __int64 a2)
{
  BOOL v4; // ebx
  __int64 RectRgn; // rdi
  struct tagSIZE v6; // rax
  int v7; // r10d
  __int64 v9; // [rsp+20h] [rbp-28h]
  _DWORD *v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v10 = a1;
  v4 = 0;
  RectRgn = GreCreateRectRgn(0LL, 0LL, 0LL, 0LL);
  if ( RectRgn )
  {
    PDEVOBJ::sizl((PDEVOBJ *)&v10, &v11);
    v6 = PDEVOBJ::sizl((PDEVOBJ *)&v10, &v12);
    LODWORD(v9) = v7;
    if ( (unsigned int)GreSetRectRgn(
                         RectRgn,
                         (unsigned int)a1[644],
                         (unsigned int)a1[645],
                         (unsigned int)(a1[644] + *(_DWORD *)v6.cx),
                         v9) )
    {
      v4 = (unsigned int)GreCombineRgn(RectRgn, RectRgn, a2, 1LL) > 1;
    }
    GreDeleteObject(RectRgn);
  }
  return v4;
}
