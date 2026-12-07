/*
 * XREFs of RtlStringCbCopyA
 * Callers:
 *     EtwpLogRefSetAutoMark
 *     IopStoreArcInformation
 *     ObpInitializeObjectRefInfo
 *     ObpInitializeObjectRefsByStack
 *     Phase1InitializationDiscard
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbCopyA(NTSTRSAFE_PSTR pszDest, size_t cbDest, NTSTRSAFE_PCSTR pszSrc)
{
  __int64 v3; // rax
  NTSTRSAFE_PSTR v4; // rax
  NTSTATUS result; // eax

  if ( !cbDest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( cbDest > 0x7FFFFFFF )
  {
    result = STATUS_INVALID_PARAMETER;
    *pszDest = 0;
  }
  else
  {
    v3 = 2147483646LL;
    do
    {
      if ( !v3 )
      {
        break;
      }
      if ( !*pszSrc )
      {
        break;
      }
      *pszDest++ = *pszSrc++;
      --v3;
      --cbDest;
    }
    while ( cbDest );
    v4 = pszDest - 1;
    if ( cbDest )
    {
      v4 = pszDest;
    }
    *v4 = 0;
    return cbDest == 0 ? 0x80000005 : 0;
  }
  return result;
}
