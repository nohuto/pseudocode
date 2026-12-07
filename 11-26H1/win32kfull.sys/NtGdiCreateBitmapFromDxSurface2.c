/*
 * XREFs of NtGdiCreateBitmapFromDxSurface2
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepCreateBitmapFromDxSurface@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@IIKKHPEAX@Z
 */

__int64 __fastcall NtGdiCreateBitmapFromDxSurface2(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        int a6,
        void *a7)
{
  __int64 BitmapFromDxSurface; // rbx
  _QWORD v12[14]; // [rsp+40h] [rbp-78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v12, a1);
  BitmapFromDxSurface = 0LL;
  if ( v12[0] )
  {
    BitmapFromDxSurface = GrepCreateBitmapFromDxSurface((struct XDCOBJ *)v12, a2, a3, a4, a5, a6, a7);
  }
  else
  {
    EngSetLastError(0x57u);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v12);
  return BitmapFromDxSurface;
}
