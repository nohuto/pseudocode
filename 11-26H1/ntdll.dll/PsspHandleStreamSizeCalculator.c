/*
 * XREFs of PsspHandleStreamSizeCalculator
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall PsspHandleStreamSizeCalculator(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        unsigned __int16 *a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  int v10; // ecx
  int v11; // eax
  int v12; // ecx
  int v13; // r8d

  v10 = *a1;
  v11 = v10 + 16;
  *a1 = v10 + 16;
  if ( a5 && *a5 )
  {
    v12 = (unsigned __int16)*a5 + v10;
    v11 = v12 + 20;
    *a1 = v12 + 20;
    v13 = v12 + 24;
  }
  else
  {
    v13 = v10 + 20;
  }
  if ( a6 && *((_QWORD *)a6 + 1) )
  {
    v11 = v13 + *a6;
    *a1 = v11;
  }
  if ( a7 )
  {
    v11 += 56;
    *a1 = v11;
  }
  if ( a8 && a9 )
  {
    *a1 = a9 + v11 + 2;
  }
  return 1;
}
