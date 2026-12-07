/*
 * XREFs of PspHashKeyValue
 * Callers:
 *     PspLookupProcessQuotaBlock
 *     PspRemoveQuotaBlock
 * Callees:
 *     <none>
 */

__int64 __fastcall PspHashKeyValue(__int64 a1, unsigned __int64 a2)
{
  __int64 result; // rax
  __int64 i; // r8
  char v5; // dl

  result = 0LL;
  if ( a1 )
  {
    for ( i = 0LL; (unsigned int)i < a2; LOBYTE(result) = v5 + result )
    {
      v5 = *(_BYTE *)(i + a1);
      i = (unsigned int)(i + 1);
    }
    return result & 0x1F;
  }
  return result;
}
