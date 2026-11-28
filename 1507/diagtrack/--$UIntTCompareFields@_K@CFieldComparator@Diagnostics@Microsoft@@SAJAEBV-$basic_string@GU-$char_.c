/*
 * XREFs of ??$UIntTCompareFields@_K@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@12@_J0012@Z @ 0x1800DC320
 * Callers:
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@23@00010W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x1800DB900 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_1800DB900.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CFieldComparator::UIntTCompareFields<unsigned __int64>(
        const wchar_t *a1,
        const wchar_t *a2,
        int a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned __int64 a8)
{
  unsigned __int64 v11; // rax
  const wchar_t *v12; // rcx
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rbx
  const wchar_t *v15; // rcx
  int v16; // esi
  int v17; // esi
  int v18; // esi

  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const wchar_t **)a1;
  v11 = _wcstoui64(a1, 0LL, 0);
  v12 = (const wchar_t *)a5;
  v13 = v11;
  if ( *(_QWORD *)(a5 + 24) >= 8uLL )
    v12 = *(const wchar_t **)a5;
  v14 = _wcstoui64(v12, 0LL, 0);
  if ( *((_QWORD *)a2 + 2) )
  {
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      a2 = *(const wchar_t **)a2;
    v13 &= _wcstoui64(a2, 0LL, 0);
  }
  v15 = (const wchar_t *)a6;
  if ( *(_QWORD *)(a6 + 16) )
  {
    if ( *(_QWORD *)(a6 + 24) >= 8uLL )
      v15 = *(const wchar_t **)a6;
    v14 &= _wcstoui64(v15, 0LL, 0);
  }
  if ( a3 )
  {
    v16 = a3 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          if ( v18 == 1 && a4 )
            v13 /= a4;
        }
        else
        {
          v13 *= a4;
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
        v14 += a8;
        break;
      case 2:
        v14 -= a8;
        break;
      case 3:
        v14 *= a8;
        break;
      default:
        if ( a7 == 4 && a8 )
          v14 /= a8;
        break;
    }
  }
  if ( v13 <= v14 )
    return (unsigned int)-(v13 < v14);
  else
    return 1LL;
}
