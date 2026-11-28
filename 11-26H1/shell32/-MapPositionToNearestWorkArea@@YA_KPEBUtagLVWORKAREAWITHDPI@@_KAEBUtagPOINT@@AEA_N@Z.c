/*
 * XREFs of ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x1800EFB80
 * Callers:
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x1800EFA4C (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MapPositionToNearestWorkArea(
        const struct tagLVWORKAREAWITHDPI *a1,
        unsigned __int64 a2,
        const struct tagPOINT *a3,
        bool *a4)
{
  int v4; // ebx
  int v6; // r13d
  unsigned __int64 i; // rdi
  const RECT *v11; // r14
  LONG x; // edx
  int v14; // r8d
  LONG y; // r9d
  LONG top; // edx
  int v17; // edx
  unsigned __int64 v18; // [rsp+78h] [rbp+20h]

  v4 = 0;
  *a4 = 0;
  v6 = 0;
  v18 = 0LL;
  for ( i = 0LL; i < a2; ++i )
  {
    v11 = (const RECT *)((char *)a1 + 20 * i);
    if ( PtInRect(v11, *a3) )
    {
      *a4 = 1;
      return i;
    }
    x = a3->x;
    if ( a3->x < v11->left )
    {
      v14 = v11->left - x;
    }
    else
    {
      v14 = 0;
      if ( x > v11->right )
        v14 = v11->right - x;
    }
    y = a3->y;
    top = v11->top;
    if ( y < top )
    {
      v17 = top - y;
    }
    else
    {
      v17 = 0;
      if ( y > v11->bottom )
        v17 = v11->bottom - y;
    }
    if ( !i || v17 * v17 + v14 * v14 < v4 * v4 + v6 * v6 )
    {
      v4 = v14;
      v6 = v17;
      v18 = i;
    }
  }
  return v18;
}
