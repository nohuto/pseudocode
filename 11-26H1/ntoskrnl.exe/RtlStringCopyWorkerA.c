/*
 * XREFs of RtlStringCopyWorkerA
 * Callers:
 *     InitBootProcessor
 *     RtlStringCbCatExA
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCopyWorkerA(
        NTSTRSAFE_PSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZCH pszSrc,
        size_t cchToCopy)
{
  NTSTATUS v5; // ebx
  size_t v6; // r11
  size_t v7; // r10
  __int64 v8; // rax
  NTSTATUS result; // eax

  v5 = 0;
  v6 = 0LL;
  v7 = cchDest;
  v8 = 2147483646LL;
  if ( cchDest )
  {
    while ( v8 )
    {
      if ( !*pszSrc )
      {
        if ( !v7 )
        {
          goto LABEL_5;
        }
        break;
      }
      *pszDest++ = *pszSrc++;
      --v8;
      ++v6;
      if ( !--v7 )
      {
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    --pszDest;
    v5 = STATUS_BUFFER_OVERFLOW;
    --v6;
  }
  *pszDest = 0;
  result = v5;
  if ( pcchNewDestLength )
  {
    *pcchNewDestLength = v6;
  }
  return result;
}
