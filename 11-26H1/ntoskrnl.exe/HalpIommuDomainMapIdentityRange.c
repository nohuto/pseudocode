/*
 * XREFs of HalpIommuDomainMapIdentityRange
 * Callers:
 *     IommuMapIdentityRange
 *     IommuMapIdentityRangeEx
 * Callees:
 *     HalpIommuFlushDomainTbs
 *     HalpIommuMapLogicalRange
 *     HalpIommuUnmapLogicalRange
 *     IommupHvMapDeviceIdentityRange
 */

__int64 __fastcall HalpIommuDomainMapIdentityRange(ULONG_PTR a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned int v6; // esi
  __int64 i; // rax
  unsigned __int64 v10; // rbx
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  int v13; // r13d
  unsigned __int64 v14; // rbp
  __int64 j; // rax
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r12
  __int64 v18; // rbx
  __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  __int64 v21; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v22[10]; // [rsp+38h] [rbp-50h] BYREF

  v6 = a2;
  if ( !HalpHvIommu || *(_BYTE *)(a1 + 52) )
  {
    v13 = 0;
    v14 = 0LL;
    if ( a4 )
    {
      while ( 1 )
      {
        v10 = v14 + 1;
        for ( i = *(_QWORD *)(a3 + 8 * v14); v10 < a4 && *(_QWORD *)(a3 + 8 * v10) == i + 1; i = *(_QWORD *)(a3 + 8 * v10++) )
        {
          ;
        }
        v11 = *(_QWORD *)(a1 + 40);
        v12 = *(_QWORD *)(a3 + 8 * v14) << 12;
        v21 = v10 - v14;
        v13 = HalpIommuMapLogicalRange(0LL, v11, v6, v12, (v10 - v14) << 12, v12);
        if ( v13 < 0 )
        {
          break;
        }
        v14 = v10;
        if ( v10 >= a4 )
        {
          return (unsigned int)v13;
        }
      }
      v20 = 0LL;
      if ( v14 )
      {
        do
        {
          v16 = v20 + 1;
          for ( j = *(_QWORD *)(a3 + 8 * v20);
                v16 < a4 && *(_QWORD *)(a3 + 8 * v16) == j + 1;
                j = *(_QWORD *)(a3 + 8 * v16++) )
          {
            ;
          }
          v17 = *(_QWORD *)(a3 + 8 * v20) << 12;
          v18 = v16 - v20;
          v19 = *(_QWORD *)(a1 + 40);
          v21 = v18;
          v18 <<= 12;
          v22[0] = v18;
          HalpIommuUnmapLogicalRange(v19, v22, v17);
          HalpIommuFlushDomainTbs(a1, v17, v18);
          v20 = v16;
        }
        while ( v16 < v14 );
      }
    }
    return (unsigned int)v13;
  }
  else
  {
    v21 = a4;
    return IommupHvMapDeviceIdentityRange(a1, a2, a3, &v21);
  }
}
