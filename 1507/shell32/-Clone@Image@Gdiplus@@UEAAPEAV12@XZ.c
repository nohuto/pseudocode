/*
 * XREFs of ?Clone@Image@Gdiplus@@UEAAPEAV12@XZ @ 0x1802DD760
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

struct Image *__fastcall Gdiplus::Image::Clone(Gdiplus::Image *this)
{
  int v2; // eax
  struct Image *result; // rax
  __int64 v4; // rcx
  int v5; // edx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v2 = GdipCloneImage(*((_QWORD *)this + 1), &v6);
  if ( v2 )
    *((_DWORD *)this + 4) = v2;
  result = (struct Image *)GdipAlloc(24LL);
  if ( result )
  {
    v4 = v6;
    v5 = *((_DWORD *)this + 4);
    *(_QWORD *)result = &Gdiplus::Image::`vftable';
    *((_QWORD *)result + 1) = v4;
    *((_DWORD *)result + 4) = v5;
  }
  return result;
}
