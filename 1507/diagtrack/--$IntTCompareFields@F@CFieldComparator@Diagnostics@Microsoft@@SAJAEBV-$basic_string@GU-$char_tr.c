/*
 * XREFs of ??$IntTCompareFields@F@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@12@_J0012@Z @ 0x1800DC5C4
 * Callers:
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@23@00010W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x1800DB900 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_1800DB900.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CFieldComparator::IntTCompareFields<short>(
        const wchar_t *a1,
        const wchar_t *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  __int16 v11; // ax
  const wchar_t *v12; // rcx
  __int16 v13; // si
  int v14; // ebp
  __int16 v15; // bx
  const wchar_t *v16; // rcx
  int v17; // edi
  int v18; // edi
  int v19; // edi

  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const wchar_t **)a1;
  v11 = _wcstoi64(a1, 0LL, 0);
  v12 = (const wchar_t *)a5;
  v13 = v11;
  if ( *(_QWORD *)(a5 + 24) >= 8uLL )
    v12 = *(const wchar_t **)a5;
  v14 = 0;
  v15 = _wcstoi64(v12, 0LL, 0);
  if ( *((_QWORD *)a2 + 2) )
  {
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      a2 = *(const wchar_t **)a2;
    v13 &= _wcstoi64(a2, 0LL, 0);
  }
  v16 = (const wchar_t *)a6;
  if ( *(_QWORD *)(a6 + 16) )
  {
    if ( *(_QWORD *)(a6 + 24) >= 8uLL )
      v16 = *(const wchar_t **)a6;
    v15 &= _wcstoi64(v16, 0LL, 0);
  }
  if ( a3 )
  {
    v17 = a3 - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          if ( v19 == 1 && a4 )
            v13 /= a4;
        }
        else
        {
          v13 *= (_WORD)a4;
        }
      }
      else
      {
        v13 -= a4;
      }
    }
    else
    {
      v13 += a4;
    }
  }
  if ( a7 )
  {
    switch ( a7 )
    {
      case 1:
        v15 += a8;
        break;
      case 2:
        v15 -= a8;
        break;
      case 3:
        v15 *= (_WORD)a8;
        break;
      default:
        if ( a7 == 4 && a8 )
          v15 /= a8;
        break;
    }
  }
  if ( v13 > v15 )
    return 1LL;
  LOBYTE(v14) = v13 >= v15;
  return (unsigned int)(v14 - 1);
}
