/*
 * XREFs of GreCleanDC
 * Callers:
 *     UserThreadCallout
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bCleanDC@XDCOBJ@@QEAAH_N@Z
 */

_BOOL8 __fastcall GreCleanDC(HDC a1)
{
  __int64 v1; // r8
  BOOL v2; // ebx
  DC *v4[15]; // [rsp+20h] [rbp-78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v4, a1);
  v2 = 0;
  if ( v4[0] )
  {
    v2 = XDCOBJ::bCleanDC(v4, 0, v1) != 0;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v4);
  return v2;
}
