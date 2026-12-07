/*
 * XREFs of ?GrepTransformPoints@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@1HH@Z
 * Callers:
 *     GreDPtoLP
 *     GreLPtoDP
 *     NtGdiTransformPoints
 * Callees:
 *     <none>
 */

__int64 __fastcall GrepTransformPoints(struct XDCOBJ *a1, struct tagPOINT *a2, struct tagPOINT *a3, int a4, int a5)
{
  __int64 v5; // rsi
  unsigned int v6; // edi
  int v9; // ebx
  __int64 v10; // r8
  int v11; // ebx
  _QWORD v14[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = a4;
  v6 = 0;
  if ( a4 <= 0 )
  {
    return 1;
  }
  else
  {
    v9 = a5 & 0x7FFFFFFF;
    v10 = (a5 & 0x7FFFFFFF) != 0 ? 516 : 1026;
    LODWORD(v10) = v10 | 0x80000000;
    if ( a5 < 0 )
    {
      v10 = (a5 & 0x7FFFFFFF) != 0 ? 516 : 1026;
    }
    DC::QuickInitXform(*(_QWORD *)a1, (__int64)v14, v10);
    if ( v14[0] )
    {
      if ( v9 && (v11 = v9 - 1) != 0 )
      {
        if ( v11 != 1 )
        {
          return v6;
        }
        return (unsigned __int8)EXFORMOBJ::bXform((__int64)v14, (__int64)a2, (__int64)a3, v5);
      }
      else
      {
        return (unsigned __int8)EXFORMOBJ::bXform((__int64)v14, (__int64)a2, (__int64)a3, v5);
      }
    }
  }
  return v6;
}
