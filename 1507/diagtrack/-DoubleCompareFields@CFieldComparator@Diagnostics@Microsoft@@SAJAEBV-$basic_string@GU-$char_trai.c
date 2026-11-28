/*
 * XREFs of ?DoubleCompareFields@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4FilterMathOperator@23@_J012@Z @ 0x1800DB508
 * Callers:
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@23@00010W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x1800DB900 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_1800DB900.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CFieldComparator::DoubleCompareFields(
        const wchar_t *a1,
        int a2,
        __int64 a3,
        const wchar_t *a4,
        int a5,
        __int64 a6)
{
  double v9; // xmm6_8
  double v10; // xmm0_8
  int v11; // edx
  double v12; // xmm1_8
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  double v16; // xmm0_8
  double v17; // xmm0_8

  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const wchar_t **)a1;
  v9 = _wtof(a1);
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    a4 = *(const wchar_t **)a4;
  v10 = _wtof(a4);
  v11 = 0;
  v12 = v10;
  if ( a2 )
  {
    v13 = a2 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( !v14 )
      {
        v9 = v9 - (double)(int)a3;
        goto LABEL_16;
      }
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 == 1 && a3 )
          v9 = v9 / (double)(int)a3;
        goto LABEL_16;
      }
      v16 = (double)(int)a3 * v9;
    }
    else
    {
      v16 = (double)(int)a3 + v9;
    }
    v9 = v16;
  }
LABEL_16:
  switch ( a5 )
  {
    case 0:
      goto LABEL_27;
    case 1:
      v17 = (double)(int)a6 + v12;
      goto LABEL_26;
    case 2:
      v12 = v12 - (double)(int)a6;
      goto LABEL_27;
    case 3:
      v17 = (double)(int)a6 * v12;
LABEL_26:
      v12 = v17;
      goto LABEL_27;
  }
  if ( a5 == 4 && a6 )
    v12 = v12 / (double)(int)a6;
LABEL_27:
  if ( v9 > v12 )
    return 1LL;
  LOBYTE(v11) = v12 <= v9;
  return (unsigned int)(v11 - 1);
}
