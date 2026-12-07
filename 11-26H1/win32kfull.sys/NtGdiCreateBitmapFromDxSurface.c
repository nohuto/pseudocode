/*
 * XREFs of NtGdiCreateBitmapFromDxSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepCreateBitmapFromDxSurface@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@IIKKHPEAX@Z
 */

__int64 __fastcall NtGdiCreateBitmapFromDxSurface(__int64 a1, unsigned int a2, unsigned int a3, int a4, void *a5)
{
  __int64 BitmapFromDxSurface; // rbx
  _QWORD v10[14]; // [rsp+40h] [rbp-78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v10, a1);
  BitmapFromDxSurface = 0LL;
  if ( v10[0] )
  {
    BitmapFromDxSurface = GrepCreateBitmapFromDxSurface((struct XDCOBJ *)v10, a2, a3, a4, 0, 0, a5);
  }
  else
  {
    EngSetLastError(0x57u);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v10);
  return BitmapFromDxSurface;
}
