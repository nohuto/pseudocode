/*
 * XREFs of RtlpCaptureCetContext
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetEnabledExtendedFeatures
 *     RtlLocateExtendedFeature
 */

ULONG64 __fastcall RtlpCaptureCetContext(__int64 a1, __int64 a2)
{
  ULONG64 result; // rax
  __int64 v5; // rsi

  result = RtlGetEnabledExtendedFeatures(0x800uLL);
  if ( result )
  {
    result = *(_DWORD *)(a1 + 48) & 0x100040;
    if ( (_DWORD)result == 1048640 )
    {
      v5 = *(int *)(a1 + 1248);
      result = (ULONG64)RtlLocateExtendedFeature((PCONTEXT_EX)(a1 + 1232), 0xBu, 0LL);
      if ( result )
      {
        if ( a2 )
        {
          *(_QWORD *)(v5 + a1 + 1232) |= 0x800uLL;
          *(_QWORD *)result = 1LL;
          *(_QWORD *)(result + 8) = a2;
        }
        else
        {
          *(_QWORD *)result = 0LL;
          *(_QWORD *)(result + 8) = 0LL;
        }
      }
    }
  }
  return result;
}
