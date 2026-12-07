/*
 * XREFs of ?CalculateMinMaxOverride@Win81@@YAXKUtagSIZE@@PEAJ1QEBUDPI_SCALE_FACTOR_COLLECTION@1@@Z
 * Callers:
 *     ?FillOverridesAndAdjustedScaleFactor@Win81@@YAXIHPEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     ??PWin81@@YA_NAEBUtagSIZE@@0@Z
 */

void __fastcall Win81::CalculateMinMaxOverride(Win81 *this, __int64 a2, struct tagSIZE a3, int *a4)
{
  _DWORD *v4; // r11
  __int64 v5; // r10
  unsigned int v6; // ebx
  unsigned int i; // r8d
  unsigned int v8; // ecx
  int v9; // r8d
  _DWORD *v10; // r9
  int v11; // [rsp+3Ch] [rbp+14h]
  int v12; // [rsp+40h] [rbp+18h] BYREF
  unsigned int v13; // [rsp+44h] [rbp+1Ch]

  v11 = HIDWORD(a2);
  v4 = dword_14010D178;
  v5 = 0LL;
  *(_DWORD *)a3.cx = 0;
  *a4 = 0;
  while ( (unsigned int)v5 < 5 )
  {
    if ( dword_14010D178[v5] == (_DWORD)this )
    {
      v6 = 100 * a2;
      *(_DWORD *)a3.cx = -(int)v5;
      for ( i = 4; i > (unsigned int)v5; i = v9 - 1 )
      {
        v8 = v4[i];
        v12 = v6 / v8;
        v13 = 100 * v11 / v8;
        if ( Win81::operator>=(&v12, dword_1400AD6A0) )
        {
          *v10 = v9 - v5;
          return;
        }
      }
      return;
    }
    v5 = (unsigned int)(v5 + 1);
  }
}
