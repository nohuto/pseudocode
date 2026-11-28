/*
 * XREFs of _lambda_dcef32f6ad71b452256d2656e1d71a03_::operator() @ 0x1802ED5FC
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_74c5bfc0db20a4c55ea9b9378b7c2eea_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_74c5bfc0db20a4c55ea9b9378b7c2eea_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802ED244 (--$s_EnumAdaptor@V_lambda_74c5bfc0db20a4c55ea9b9378b7c2eea_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetNearestEdgeToPointDistanceSquared@CRect@Geometry@@QEBAJAEBUCPoint@2@@Z @ 0x1802EDE44 (-GetNearestEdgeToPointDistanceSquared@CRect@Geometry@@QEBAJAEBUCPoint@2@@Z.c)
 */

bool __fastcall lambda_dcef32f6ad71b452256d2656e1d71a03_::operator()(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // rax
  int NearestEdgeToPointDistanceSquared; // ecx
  _QWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF

  if ( a3 )
  {
    v5 = *(_QWORD *)(a1 + 8);
    v8[0] = 0LL;
    v8[1] = 0LL;
    **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD *))(**(_QWORD **)(v5 + 200)
                                                                                                  + 32LL))(
                        *(_QWORD *)(v5 + 200),
                        a2,
                        0LL,
                        0LL,
                        0LL,
                        v8);
    if ( **(int **)a1 >= 0 )
    {
      NearestEdgeToPointDistanceSquared = Geometry::CRect::GetNearestEdgeToPointDistanceSquared(
                                            (Geometry::CRect *)v8,
                                            *(const struct Geometry::CPoint **)(a1 + 16));
      if ( NearestEdgeToPointDistanceSquared )
      {
        if ( NearestEdgeToPointDistanceSquared < **(_DWORD **)(a1 + 40) )
        {
          **(_DWORD **)(a1 + 32) = a2;
          **(_DWORD **)(a1 + 40) = NearestEdgeToPointDistanceSquared;
        }
      }
      else
      {
        **(_BYTE **)(a1 + 24) = 1;
        **(_DWORD **)(a1 + 32) = a2;
      }
    }
  }
  return **(_BYTE **)(a1 + 24) == 0;
}
