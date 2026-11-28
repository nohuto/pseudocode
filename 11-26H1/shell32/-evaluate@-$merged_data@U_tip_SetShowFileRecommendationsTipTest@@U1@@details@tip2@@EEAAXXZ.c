/*
 * XREFs of ?evaluate@?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@EEAAXXZ @ 0x1804DACE0
 * Callers:
 *     <none>
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

tip2::details *__fastcall tip2::details::merged_data<_tip_SetShowFileRecommendationsTipTest,_tip_SetShowFileRecommendationsTipTest>::evaluate(
        __int64 a1,
        const char *a2)
{
  tip2::details *result; // rax
  __int64 v3; // r8
  __int64 v4; // rcx
  char v5; // r9
  bool v6; // zf

  if ( *(_BYTE *)(a1 + 273) )
  {
    result = *(tip2::details **)(a1 + 264);
    if ( !*((_BYTE *)result + 152) )
    {
      v6 = (*((_DWORD *)result + 14) & 0x200) == 0;
      *((_QWORD *)result + 20) = 0LL;
      if ( v6 )
      {
        *((_BYTE *)result + 152) = 3;
        *((_WORD *)result + 77) = 16385;
      }
      else
      {
        *((_BYTE *)result + 152) = 1;
        *((_WORD *)result + 77) = 0x8000;
      }
    }
  }
  else
  {
    result = tip2::details::reason_string((tip2::details *)"reason::bool_switch_not_successful", a2);
    v4 = *(_QWORD *)(v3 + 264);
    if ( *(_BYTE *)(v4 + 152) == v5 )
    {
      *(_BYTE *)(v4 + 152) = 3;
      *(_WORD *)(v4 + 154) = 1;
      *(_QWORD *)(v4 + 160) = result;
    }
  }
  return result;
}
