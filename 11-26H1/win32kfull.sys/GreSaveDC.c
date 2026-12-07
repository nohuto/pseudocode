/*
 * XREFs of GreSaveDC
 * Callers:
 *     ?UT_InvertCaret@@YAXXZ
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     xxxClientExtTextOutW
 *     xxxClientGetTextExtentPointW
 *     xxxClientLpkDrawTextEx
 *     xxxClientPSMTextOut
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepSaveDC@@YAHAEAVXDCOBJ@@H@Z
 */

__int64 __fastcall GreSaveDC(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD v3[15]; // [rsp+20h] [rbp-78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v3, a1);
  v1 = 0;
  if ( v3[0] )
  {
    v1 = GrepSaveDC((struct XDCOBJ *)v3, 1);
  }
  else
  {
    EngSetLastError(6u);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v3);
  return v1;
}
