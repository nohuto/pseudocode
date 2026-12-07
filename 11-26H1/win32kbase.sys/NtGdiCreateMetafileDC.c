/*
 * XREFs of NtGdiCreateMetafileDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     GreCreateDisplayDC
 *     UserGetDesktopDC
 */

__int64 __fastcall NtGdiCreateMetafileDC(HDC a1)
{
  __int64 DisplayDC; // rbx
  _QWORD v3[15]; // [rsp+20h] [rbp-78h] BYREF

  DisplayDC = 0LL;
  if ( !a1 )
  {
    return UserGetDesktopDC(2u, 1, 0);
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v3, a1);
  if ( v3[0] )
  {
    DisplayDC = GreCreateDisplayDC(*(HDEV *)(v3[0] + 48LL), 2u, 1);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v3);
  return DisplayDC;
}
