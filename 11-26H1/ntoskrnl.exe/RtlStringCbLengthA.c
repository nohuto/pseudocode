/*
 * XREFs of RtlStringCbLengthA
 * Callers:
 *     IopLiveDumpCallRemovePagesCallbacks
 *     KiValidateComponentName
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbLengthA(STRSAFE_PCNZCH psz, size_t cbMax, size_t *pcbLength)
{
  size_t i; // r9
  NTSTATUS result; // eax
  size_t v6; // r8
  size_t v7; // rcx

  if ( psz && cbMax <= 0x7FFFFFFF )
  {
    for ( i = cbMax; i; --i )
    {
      if ( !*psz )
      {
        break;
      }
      ++psz;
    }
    result = i == 0 ? 0xC000000D : 0;
    v6 = (cbMax - i) & -(__int64)(i != 0);
  }
  else
  {
    v6 = 0LL;
    result = STATUS_INVALID_PARAMETER;
  }
  if ( pcbLength )
  {
    v7 = 0LL;
    if ( result >= 0 )
    {
      v7 = v6;
    }
    *pcbLength = v7;
  }
  return result;
}
