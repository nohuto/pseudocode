/*
 * XREFs of GreSelectPalette
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 */

HPALETTE __fastcall GreSelectPalette(HDC a1, _ERESOURCE *a2, int a3)
{
  HPALETTE v5; // rbx
  _QWORD v7[14]; // [rsp+20h] [rbp-78h] BYREF

  v5 = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v7, a1);
  if ( v7[0] )
  {
    v5 = GrepSelectPalette((struct XDCOBJ *)v7, a2, a3);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v7);
  return v5;
}
