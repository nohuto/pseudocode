/*
 * XREFs of ?Clone@Brush@Gdiplus@@UEBAPEAV12@XZ @ 0x18035EFD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

struct Gdiplus::Brush *__fastcall Gdiplus::Brush::Clone(Gdiplus::Brush *this)
{
  int v2; // eax
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  v2 = GdipCloneBrush(*((_QWORD *)this + 1), &v8);
  if ( v2 )
    *((_DWORD *)this + 4) = v2;
  v3 = GdipAlloc(24LL);
  v4 = v8;
  v5 = v3;
  if ( v3 )
  {
    v6 = *((_DWORD *)this + 4);
    *(_QWORD *)v5 = &Gdiplus::SolidBrush::`vftable';
    *(_DWORD *)(v5 + 16) = v6;
    *(_QWORD *)(v5 + 8) = v4;
  }
  else
  {
    GdipDeleteBrush(v8);
    return 0LL;
  }
  return (struct Gdiplus::Brush *)v5;
}
