/*
 * XREFs of MakeDIBSection @ 0x180541BD0
 * Callers:
 *     SHConvertImageToUserTile @ 0x18054208C (SHConvertImageToUserTile.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HBITMAP __fastcall MakeDIBSection(__int64 *a1, int a2, int a3, int a4, int h)
{
  HBITMAP v6; // rsi
  HDC CompatibleDC; // r14
  HBITMAP DIBSection; // rax
  HGDIOBJ v11; // rdi
  __int64 v12; // rax
  __int64 (__fastcall *v13)(__int64 *, HDC, __int64 *, _DWORD *); // rax
  int v14; // ebx
  _DWORD v17[4]; // [rsp+38h] [rbp-59h] BYREF
  __int64 v18; // [rsp+48h] [rbp-49h] BYREF
  int v19; // [rsp+50h] [rbp-41h]
  int v20; // [rsp+54h] [rbp-3Dh]
  _BYTE pbmi[52]; // [rsp+58h] [rbp-39h] BYREF

  v6 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  if ( CompatibleDC )
  {
    *(_DWORD *)pbmi = 40;
    memset(&pbmi[20], 0, 32);
    *(_DWORD *)&pbmi[4] = a4;
    *(_DWORD *)&pbmi[8] = h;
    *(_QWORD *)&pbmi[12] = 1572865LL;
    if ( 4 * h * ((unsigned int)(24 * a4 + 31) >> 5) > 0x7C08 )
    {
      *(_DWORD *)&pbmi[16] = 3;
      *(_WORD *)&pbmi[14] = 16;
      *(_QWORD *)&pbmi[40] = 0x7E00000F800LL;
      *(_DWORD *)&pbmi[48] = 31;
    }
    DIBSection = CreateDIBSection(CompatibleDC, (const BITMAPINFO *)pbmi, 0, 0LL, 0LL, 0);
    v6 = DIBSection;
    if ( DIBSection )
    {
      v11 = SelectObject(CompatibleDC, DIBSection);
      PatBlt(CompatibleDC, 0, 0, a4, h, 0xFF0062u);
      v17[1] = a3;
      v17[2] = a4 + a2;
      v17[3] = h + a3;
      v12 = *a1;
      v18 = 0LL;
      v19 = a4;
      v20 = h;
      v13 = *(__int64 (__fastcall **)(__int64 *, HDC, __int64 *, _DWORD *))(v12 + 32);
      v17[0] = a2;
      v14 = v13(a1, CompatibleDC, &v18, v17);
      SelectObject(CompatibleDC, v11);
      if ( v14 < 0 )
      {
        DeleteObject(v6);
        v6 = 0LL;
      }
    }
    DeleteDC(CompatibleDC);
  }
  return v6;
}
