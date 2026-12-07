/*
 * XREFs of GreRestoreDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     EngSetLastError
 */

__int64 __fastcall GreRestoreDC(HDC a1, int a2)
{
  __int64 v3; // r8
  unsigned int v4; // ebx
  _QWORD v6[15]; // [rsp+20h] [rbp-78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v6, a1);
  v4 = 0;
  if ( v6[0] )
  {
    v4 = GrepRestoreDCOBJ((struct XDCOBJ *)v6, a2, v3);
  }
  else
  {
    EngSetLastError(6u);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v6);
  return v4;
}
