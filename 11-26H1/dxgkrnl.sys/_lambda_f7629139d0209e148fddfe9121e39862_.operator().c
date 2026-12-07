/*
 * XREFs of _lambda_f7629139d0209e148fddfe9121e39862_::operator()
 * Callers:
 *     _BmlBuildVirtualRefreshRateListFromTargetModeSet
 * Callees:
 *     ?IsFreqWithinToleranceRange@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DDDI_RATIONAL@@0I@Z
 *     memmove
 */

char __fastcall lambda_f7629139d0209e148fddfe9121e39862_::operator()(
        unsigned __int64 **a1,
        const struct _D3DDDI_RATIONAL *a2)
{
  unsigned __int64 i; // rbx
  __int64 v5; // rdi
  unsigned __int64 v6; // r9
  const struct _D3DDDI_RATIONAL *v7; // rdx
  unsigned __int64 *v8; // rax

  for ( i = 0LL; ; ++i )
  {
    v5 = 8 * i;
    v6 = **a1;
    if ( i >= v6 )
    {
      break;
    }
    v7 = (const struct _D3DDDI_RATIONAL *)(v5 + *a1[1]);
    if ( v7->Numerator * (unsigned __int64)a2->Denominator < a2->Numerator * (unsigned __int64)v7->Denominator )
    {
      break;
    }
    LOBYTE(v8) = DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange(a2, v7, 0);
    if ( (_BYTE)v8 )
    {
      return (char)v8;
    }
  }
  memmove((void *)(v5 + *a1[1] + 8), (const void *)(v5 + *a1[1]), 8 * (v6 - i));
  *(struct _D3DDDI_RATIONAL *)(v5 + *a1[1]) = *a2;
  v8 = *a1;
  ++**a1;
  return (char)v8;
}
