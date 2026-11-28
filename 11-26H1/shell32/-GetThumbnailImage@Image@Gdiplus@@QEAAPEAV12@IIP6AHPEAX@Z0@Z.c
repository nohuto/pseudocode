/*
 * XREFs of ?GetThumbnailImage@Image@Gdiplus@@QEAAPEAV12@IIP6AHPEAX@Z0@Z @ 0x180455E24
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180117B50 (-Decode@CImageData@@UEAAJKKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

struct Image *__fastcall Gdiplus::Image::GetThumbnailImage(
        Gdiplus::Image *this,
        __int64 a2,
        __int64 a3,
        int (*a4)(void *),
        void *a5)
{
  __int64 v6; // rcx
  int ImageThumbnail; // eax
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // ecx
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF

  v6 = *((_QWORD *)this + 1);
  v12 = 0LL;
  ImageThumbnail = GdipGetImageThumbnail(v6, a2, a3, &v12, CImageData::QueryAbort, a5);
  if ( ImageThumbnail )
    *((_DWORD *)this + 4) = ImageThumbnail;
  v8 = GdipAlloc(24LL);
  if ( v8 )
  {
    v9 = v12;
    v10 = *((_DWORD *)this + 4);
    *(_QWORD *)v8 = &Gdiplus::Image::`vftable';
    *(_QWORD *)(v8 + 8) = v9;
    *(_DWORD *)(v8 + 16) = v10;
  }
  else
  {
    GdipDisposeImage(v12);
    return 0LL;
  }
  return (struct Image *)v8;
}
