/*
 * XREFs of ?GetPinResetPolicyFailureState@@YA?AW4_NgcPinResetScenarioState@@XZ @ 0x1803A24A4
 * Callers:
 *     ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x1803A1E18 (-GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 GetPinResetPolicyFailureState()
{
  bool v0; // sf
  __int64 result; // rax
  __m128i si128; // [rsp+20h] [rbp-50h] BYREF
  __m128i v3; // [rsp+30h] [rbp-40h]
  __m128i v4; // [rsp+40h] [rbp-30h]
  __int64 v5; // [rsp+50h] [rbp-20h]
  __int64 v6; // [rsp+58h] [rbp-18h]
  int v7; // [rsp+60h] [rbp-10h]
  int v8; // [rsp+64h] [rbp-Ch]
  int v9; // [rsp+80h] [rbp+10h] BYREF

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v3 = si128;
  v4 = _mm_load_si128((const __m128i *)&_xmm);
  v9 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 3;
  v8 = 3;
  v0 = (int)DsrGetCurrentUserNgcProvisionStatus(&v9, &si128) < 0;
  result = 6LL;
  if ( !v0 )
  {
    if ( v3.m128i_i32[1] == 1 )
    {
      if ( si128.m128i_i32[0] == 1 )
      {
        if ( si128.m128i_i32[1] == 1 )
        {
          if ( v3.m128i_i32[2] == 1 )
          {
            if ( v4.m128i_i32[0] == 1 )
            {
              if ( si128.m128i_i32[3] == 1 )
              {
                if ( (_DWORD)v5 == 2 )
                {
                  if ( si128.m128i_i32[2] == 1 )
                  {
                    if ( v4.m128i_i32[1] == 1 )
                    {
                      if ( v4.m128i_i32[2] != 1 )
                        return 14LL;
                    }
                    else
                    {
                      return 13LL;
                    }
                  }
                  else
                  {
                    return 12LL;
                  }
                }
                else if ( (_DWORD)v5 == 1 && v3.m128i_i32[0] != 1 )
                {
                  return 15LL;
                }
              }
            }
            else
            {
              return 11LL;
            }
          }
          else
          {
            return 10LL;
          }
        }
        else
        {
          return 9LL;
        }
      }
      else
      {
        return 8LL;
      }
    }
    else
    {
      return 7LL;
    }
  }
  return result;
}
