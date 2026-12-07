/*
 * XREFs of CmpKeyEnumStackVerifyResumeContext
 * Callers:
 *     CmpEnumerateLayeredKey
 * Callees:
 *     CmpGetKcbAtLayerHeight
 */

__int64 __fastcall CmpKeyEnumStackVerifyResumeContext(__int64 a1)
{
  __int16 v1; // r11
  __int64 v2; // r10
  __int16 i; // r8
  __int64 KcbAtLayerHeight; // rax
  __int16 v5; // r8
  __int64 v6; // r9

  v1 = *(_WORD *)(a1 + 2);
  v2 = a1;
  for ( i = 0; ; i = v5 + 1 )
  {
    if ( i > v1 )
    {
      return 0LL;
    }
    KcbAtLayerHeight = CmpGetKcbAtLayerHeight(v2, i);
    if ( KcbAtLayerHeight != *(_QWORD *)(v6 + 24LL * v5 + 16)
      || *(_QWORD *)(KcbAtLayerHeight + 304) != *(_QWORD *)(v6 + 24LL * v5 + 8) )
    {
      break;
    }
  }
  return 3221225561LL;
}
