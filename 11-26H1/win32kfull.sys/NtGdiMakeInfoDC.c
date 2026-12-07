/*
 * XREFs of NtGdiMakeInfoDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 */

__int64 __fastcall NtGdiMakeInfoDC(__int64 a1, unsigned int a2)
{
  unsigned int InfoDC; // ebx
  __int64 v5[15]; // [rsp+20h] [rbp-78h] BYREF

  InfoDC = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  if ( v5[0] )
  {
    InfoDC = DC::bMakeInfoDC(v5[0], a2);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
  return InfoDC;
}
