/*
 * XREFs of ?AreTypesComparable@Utils@Diagnostics@Microsoft@@SA_NW4_TDH_IN_TYPE@@0AEAW44@@Z @ 0x180014CC0
 * Callers:
 *     ?IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800B2760 (-IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::Utils::AreTypesComparable(
        unsigned int a1,
        unsigned int a2,
        enum _TDH_IN_TYPE *a3)
{
  int v3; // r10d
  int v4; // eax
  int v5; // eax
  int v6; // eax

  v3 = 843782;
  if ( (a1 > 0x13 || !_bittest(&v3, a1)) && a1 - 300 > 7 || (a2 > 0x13 || !_bittest(&v3, a2)) && a2 - 300 > 7 )
  {
    if ( a1 == 9 || a1 == 17 || a1 == 308 )
    {
      if ( a2 <= 0x11 && (v4 = 131752, _bittest(&v4, a2)) || a2 == 308 )
      {
        *a3 = TDH_INTYPE_INT64;
        return 1;
      }
    }
    if ( a1 == 7 )
    {
      if ( ((a2 - 3) & 0xFFFFFFF9) == 0 && a2 != 9 )
      {
        *a3 = TDH_INTYPE_INT32;
        return 1;
      }
    }
    else if ( a1 == 5 )
    {
      if ( ((a2 - 3) & 0xFFFFFFFD) == 0 )
      {
        *a3 = TDH_INTYPE_INT16;
        return 1;
      }
    }
    else
    {
      if ( a1 <= 0x15 )
      {
        v5 = 2163712;
        if ( _bittest(&v5, a1) )
        {
          if ( a2 <= 0x15 )
          {
            v6 = 2164048;
            if ( _bittest(&v6, a2) )
            {
              *a3 = TDH_INTYPE_UINT64;
              return 1;
            }
          }
        }
      }
      if ( (a1 == 8 || a1 == 20) && (((a2 - 4) & 0xFFFFFFF9) == 0 && a2 != 10 || a1 == 20) )
      {
        *a3 = TDH_INTYPE_UINT32;
        return 1;
      }
      if ( a1 == 6 )
      {
        if ( ((a2 - 4) & 0xFFFFFFFD) == 0 )
        {
          *a3 = TDH_INTYPE_UINT16;
          return 1;
        }
      }
      else if ( a1 - 11 <= 1 && a2 - 11 <= 1 )
      {
        *a3 = TDH_INTYPE_DOUBLE;
        return 1;
      }
    }
    return 0;
  }
  *a3 = TDH_INTYPE_UNICODESTRING;
  return 1;
}
