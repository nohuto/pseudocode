/*
 * XREFs of RtlStringCopyWorkerA
 * Callers:
 *     ?RtlStringCbCatA@@YAJPEAD_KPEBD@Z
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
  NTSTATUS result; // eax
  size_t v6; // r10
  __int64 v7; // r11

  result = 0;
  v6 = 0LL;
  v7 = 2147483646LL;
  if ( cchDest )
  {
    while ( v7 )
    {
      if ( *pszSrc )
      {
        *pszDest++ = *pszSrc++;
        --v7;
        ++v6;
        if ( --cchDest )
        {
          continue;
        }
      }
      if ( cchDest )
      {
        break;
      }
      goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    --pszDest;
    result = STATUS_BUFFER_OVERFLOW;
    --v6;
  }
  *pszDest = 0;
  if ( pcchNewDestLength )
  {
    *pcchNewDestLength = v6;
  }
  return result;
}
