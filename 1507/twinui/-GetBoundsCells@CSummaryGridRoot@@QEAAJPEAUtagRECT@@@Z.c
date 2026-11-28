/*
 * XREFs of ?GetBoundsCells@CSummaryGridRoot@@QEAAJPEAUtagRECT@@@Z @ 0x1802EDC50
 * Callers:
 *     ?DoMethod@CSummaryGridRootGridProxy@@UEAAJHPEAD@Z @ 0x1803035B0 (-DoMethod@CSummaryGridRootGridProxy@@UEAAJHPEAD@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSummaryGridRoot::GetBoundsCells(CSummaryGridRoot *this, struct tagRECT *a2)
{
  __int64 v2; // rsi
  __int64 result; // rax
  LONG v5; // ecx
  LONG v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+34h] [rbp+Ch]
  LONG v8; // [rsp+40h] [rbp+18h] BYREF
  int v9; // [rsp+44h] [rbp+1Ch]

  v2 = *((_QWORD *)this + 25);
  result = 2147500037LL;
  if ( v2 )
  {
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    result = (*(__int64 (__fastcall **)(__int64, LONG *, LONG *))(*(_QWORD *)v2 + 240LL))(v2, &v6, &v8);
    if ( (int)result >= 0 )
    {
      v5 = v6;
      a2->left = 0;
      a2->top = 0;
      a2->right = v5;
      a2->bottom = v8;
    }
  }
  return result;
}
