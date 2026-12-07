/*
 * XREFs of ?vUnmapFontFileInKernel@@YAXPEAX@Z
 * Callers:
 *     ?pchTranslate@RFONTOBJ@@QEAAPEADPEBD@Z
 *     ?vClosePrintKView@@YAXXZ
 *     NtGdiGetFontFileData
 *     UnmapPrintKView
 * Callees:
 *     <none>
 */

void __fastcall vUnmapFontFileInKernel(void *a1)
{
  _QWORD v1[4]; // [rsp+20h] [rbp-38h] BYREF
  int v2; // [rsp+40h] [rbp-18h]

  v1[2] = a1;
  v1[1] = 0LL;
  v1[3] = 0LL;
  v1[0] = 0LL;
  v2 = 3;
  Gre::MapViewOfSectionObj::Unmap((__int64)v1);
  if ( v2 != 6 )
  {
    Gre::MapViewOfSectionObj::Unmap((__int64)v1);
  }
}
