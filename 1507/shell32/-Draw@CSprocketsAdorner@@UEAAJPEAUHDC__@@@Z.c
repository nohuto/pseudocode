/*
 * XREFs of ?Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1800ECB20
 * Callers:
 *     ?Draw@CThumbnailAdorner@@UEAAJPEAUHDC__@@@Z @ 0x18004B140 (-Draw@CThumbnailAdorner@@UEAAJPEAUHDC__@@@Z.c)
 * Callees:
 *     ?_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z @ 0x1800EC83C (-_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z.c)
 *     ?_GetAdornmentBitmap@CSprocketsAdorner@@MEAAPEAUHBITMAP__@@K@Z @ 0x1800EC910 (-_GetAdornmentBitmap@CSprocketsAdorner@@MEAAPEAUHBITMAP__@@K@Z.c)
 *     ?SnapIconSize96@@YAKK@Z @ 0x1800ED3F8 (-SnapIconSize96@@YAKK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSprocketsAdorner::Draw(CSprocketsAdorner *this, HDC a2)
{
  unsigned int v2; // ebp
  HGDIOBJ v5; // rax
  void *v6; // r12
  __int64 v7; // rcx
  _DWORD *v8; // r8
  int v9; // edi
  int v10; // r9d
  int v11; // ecx
  int v12; // r9d
  int v13; // ecx
  int cy; // r11d
  int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // edi
  HBITMAP (__fastcall *v18)(CSprocketsAdorner *, unsigned int); // rbx
  HBITMAP AdornmentBitmap; // rax
  HGDIOBJ v20; // rbx
  __int64 v22; // [rsp+68h] [rbp-40h] BYREF
  int v23; // [rsp+70h] [rbp-38h]
  int v24; // [rsp+74h] [rbp-34h]

  v2 = 0;
  if ( *((_DWORD *)this + 66) )
  {
    return (*(unsigned int (__fastcall **)(char *, HDC))(*((_QWORD *)this + 20) + 32LL))((char *)this + 160, a2);
  }
  else if ( (int)CSprocketsAdorner::_EnsureWorkArea(this, *((_DWORD *)this + 9) - *((_DWORD *)this + 7), a2) >= 0 )
  {
    v5 = SelectObject(*((HDC *)this + 19), *((HGDIOBJ *)this + 16));
    v23 = *((_DWORD *)this + 9) - *((_DWORD *)this + 7);
    v6 = v5;
    v24 = *((_DWORD *)this + 10) - *((_DWORD *)this + 8);
    v7 = *((_QWORD *)this + 19);
    v22 = 0LL;
    SHFillRectClr(v7, &v22, 0xFFFFFFFFLL);
    v8 = (_DWORD *)*((_QWORD *)this + 15);
    v9 = *((_DWORD *)this + 27);
    v10 = *((_DWORD *)this + 5);
    v11 = v10 - *((_DWORD *)this + 3);
    v12 = v10 - v9 * (*v8 + v8[2]) / *((_DWORD *)this + 26) - *((_DWORD *)this + 3);
    v13 = v11 - v12;
    cy = v9 * v8[5] / *((_DWORD *)this + 26);
    if ( v13 < 0 )
      v13 = 0;
    v15 = *((_DWORD *)this + 6) - *((_DWORD *)this + 4) - cy;
    if ( v15 < 0 )
      v15 = 0;
    BitBlt(
      *((HDC *)this + 19),
      *v8 * v9 / *((_DWORD *)this + 26),
      v9 * v8[1] / *((_DWORD *)this + 26),
      v12,
      cy,
      a2,
      *((_DWORD *)this + 3) + v13 / 2,
      *((_DWORD *)this + 4) + v15 / 2,
      0xCC0020u);
    v16 = SnapIconSize96(*((_DWORD *)this + 9) - *((_DWORD *)this + 7));
    v17 = 256;
    if ( v16 < 0x100 )
      v17 = v16;
    v18 = *(HBITMAP (__fastcall **)(CSprocketsAdorner *, unsigned int))(*(_QWORD *)this + 48LL);
    if ( v18 == CSprocketsAdorner::_GetAdornmentBitmap )
      AdornmentBitmap = CSprocketsAdorner::_GetAdornmentBitmap(this, v17);
    else
      AdornmentBitmap = v18(this, v17);
    if ( AdornmentBitmap )
    {
      v20 = SelectObject(*((HDC *)this + 18), AdornmentBitmap);
      GdiAlphaBlend(
        *((HDC *)this + 19),
        0,
        0,
        *((_DWORD *)this + 9) - *((_DWORD *)this + 7),
        *((_DWORD *)this + 10) - *((_DWORD *)this + 8),
        *((HDC *)this + 18),
        0,
        0,
        v17,
        *(_DWORD *)(*((_QWORD *)this + 15) + 16LL),
        (BLENDFUNCTION)33488896);
      SelectObject(*((HDC *)this + 18), v20);
    }
    BitBlt(
      a2,
      *((_DWORD *)this + 7),
      *((_DWORD *)this + 8),
      *((_DWORD *)this + 9) - *((_DWORD *)this + 7),
      *((_DWORD *)this + 10) - *((_DWORD *)this + 8),
      *((HDC *)this + 19),
      0,
      0,
      0xCC0020u);
    SelectObject(*((HDC *)this + 19), v6);
  }
  return v2;
}
