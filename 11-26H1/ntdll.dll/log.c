/*
 * XREFs of log
 * Callers:
 *     <none>
 * Callees:
 *     _handle_error
 */

double __cdecl log(double X)
{
  double v1; // r8
  double v2; // xmm4_8
  double v3; // xmm1_8
  int v4; // r9d
  __int64 v5; // rdx
  int v6; // r8d
  double v7; // xmm4_8
  __int64 v8; // [rsp+60h] [rbp+8h]

  v1 = X;
  if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
  {
    if ( (*(_QWORD *)&X & 0xFFFFFFFFFFFFFLL) != 0 )
    {
      return handle_error("log", 26, *(_QWORD *)&X | 0x8000000000000LL, 1, 0, 0x21u, X, 0.0, 1);
    }
    if ( X < 0.0 )
    {
      return handle_error("log", 26, 0xFFF8000000000000uLL, 1, 8, 0x21u, X, 0.0, 1);
    }
  }
  else if ( (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFLL) != 0 )
  {
    if ( X < 0.0 )
    {
      return handle_error("log", 26, 0xFFF8000000000000uLL, 1, 8, 0x21u, X, 0.0, 1);
    }
    if ( (unsigned __int64)(*(_QWORD *)&X - 0x3FEE0FAA00000000LL) > 0x2F88200000000LL )
    {
      if ( *(_QWORD *)&X >= 0x10000000000000uLL )
      {
        v4 = 0;
      }
      else
      {
        v4 = 60;
        v1 = COERCE_DOUBLE(*(_QWORD *)&X | 0x3D0000000000000LL) - 2.565335500811485e-290;
      }
      v8 = *(_QWORD *)&v1 & 0xFFFFFFFFFFFFFLL | 0x3FE0000000000000LL;
      v5 = ((*(_QWORD *)&v1 >> 45) & 1) + ((*(_QWORD *)&v1 >> 46) & 0x3F | 0x40);
      v6 = ((*(_QWORD *)&v1 >> 52) & 0x7FF) - v4 - 1023;
      v7 = (*(double *)&v8 - (double)(int)v5 * 0.0078125)
         / ((*(double *)&v8 - (double)(int)v5 * 0.0078125) * 0.5 + (double)(int)v5 * 0.0078125);
      return ((v7 * v7 * 0.002232198107585598 + 0.01249999999781387) * (v7 * v7) + 0.08333333333333336) * (v7 * v7) * v7
           + v7
           + qword_1801885C0[v5]
           + (double)v6 * 0.00000005769999047543285
           + (double)v6 * 0.6931471228599548
           + qword_1801883B0[v5];
    }
    else
    {
      v2 = (X - 1.0) / (X - 1.0 + 2.0);
      v3 = v2 + v2;
      return (((v3 * v3 * 0.0004348877777076146 + 0.002232139987919448) * (v3 * v3) + 0.01250000000377175) * (v3 * v3)
            + 0.08333333333333179)
           * (v3
            * v3
            * v3)
           - v2 * (X - 1.0)
           + X
           - 1.0;
    }
  }
  else
  {
    return handle_error("log", 26, 0xFFF0000000000000uLL, 2, 4, 0x22u, X, 0.0, 1);
  }
  return X;
}
