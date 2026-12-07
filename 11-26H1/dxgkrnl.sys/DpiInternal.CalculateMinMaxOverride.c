/*
 * XREFs of ?CalculateMinMaxOverride@DpiInternal@@YAXKUtagSIZE@@PEAJ1QEBU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 * Callers:
 *     ?FillOverridesAndAdjustedScaleFactor@DpiInternal@@YAXIHPEBU_DPI_SCALE_FACTOR_COLLECTION@@PEAU_DPI_INFORMATION@@H@Z
 * Callees:
 *     <none>
 */

void __fastcall DpiInternal::CalculateMinMaxOverride(
        DpiInternal *this,
        __int64 a2,
        struct tagSIZE a3,
        int *a4,
        int *a5)
{
  int v5; // r11d
  __int64 v7; // r9
  unsigned int v8; // esi
  __int64 i; // r8
  unsigned int v10; // r11d

  v5 = a2;
  v7 = 0LL;
  *(_DWORD *)a3.cx = 0;
  *a4 = 0;
  if ( (int)a2 >= SHIDWORD(a2) )
  {
    LODWORD(a2) = HIDWORD(a2);
  }
  else
  {
    v5 = HIDWORD(a2);
  }
  while ( (unsigned int)v7 < a5[2] )
  {
    if ( *(_DWORD *)(*((_QWORD *)a5 + 2) + 4 * v7) == (_DWORD)this )
    {
      v8 = 100 * v5;
      *(_DWORD *)a3.cx = -(int)v7;
      for ( i = (unsigned int)(a5[2] - 1); (unsigned int)i > (unsigned int)v7; i = (unsigned int)(i - 1) )
      {
        v10 = *(_DWORD *)(*((_QWORD *)a5 + 2) + 4 * i);
        if ( (int)(v8 / v10) >= *a5 && (int)(100 * (int)a2 / v10) >= a5[1] )
        {
          *a4 = i - v7;
          return;
        }
      }
      return;
    }
    v7 = (unsigned int)(v7 + 1);
  }
}
