/*
 * XREFs of CddEngCreateRectRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0RGNCOREMEMOBJ@@QEAA@XZ
 *     ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CddEngCreateRectRgn(LONG a1, __int64 a2, __int64 a3, LONG a4)
{
  LONG v6; // edi
  LONG v7; // esi
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  _RECTL v10; // [rsp+28h] [rbp-20h] BYREF

  v6 = a3;
  v7 = a2;
  RGNCOREMEMOBJ::RGNCOREMEMOBJ((RGNCOREMEMOBJ *)&v9, a2, a3);
  result = 0LL;
  if ( v9 )
  {
    v10.left = a1;
    v10.top = v7;
    v10.right = v6;
    v10.bottom = a4;
    RGNCOREOBJ::vSet((RGNCOREOBJ *)&v9, &v10);
    return v9;
  }
  return result;
}
