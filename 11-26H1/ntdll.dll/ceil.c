/*
 * XREFs of ceil
 * Callers:
 *     <none>
 * Callees:
 *     _handle_error
 */

double __cdecl ceil(double X)
{
  double v1; // r8
  unsigned __int64 v2; // rdx
  double v3; // rax

  v1 = X;
  v2 = *(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFLL;
  if ( (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFuLL) < 0x4340000000000000LL )
  {
    if ( v2 >= 0x3FF0000000000000LL )
    {
      *(_QWORD *)&v3 = *(_QWORD *)&X & ~((1LL << (51 - (unsigned __int8)(*(_QWORD *)&X >> 52))) - 1);
      X = v3;
      if ( *(_QWORD *)&v1 == v2 && *(_QWORD *)&v3 != *(_QWORD *)&v1 )
      {
        return v3 + 1.0;
      }
    }
    else if ( v2 )
    {
      if ( *(_QWORD *)&X == v2 )
      {
        return DOUBLE_1_0;
      }
      else
      {
        return -0.0;
      }
    }
  }
  else if ( v2 > 0x7FF0000000000000LL )
  {
    return handle_error("ceil", 12, *(_QWORD *)&X | 0x8000000000000LL, 1, 0, 0x21u, X, 0.0, 1);
  }
  return X;
}
