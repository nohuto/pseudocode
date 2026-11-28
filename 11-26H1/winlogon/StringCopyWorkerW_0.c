/*
 * XREFs of StringCopyWorkerW_0 @ 0x140074374
 * Callers:
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x140053CD8 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x140074290 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerW_0(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  HRESULT v6; // ebx
  size_t v7; // r11

  v6 = 0;
  v7 = 0LL;
  if ( cchDest )
  {
    while ( cchToCopy )
    {
      if ( *pszSrc )
      {
        *pszDest++ = *pszSrc++;
        --cchToCopy;
        ++v7;
        if ( --cchDest )
          continue;
      }
      if ( cchDest )
        break;
      goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    --pszDest;
    v6 = -2147024774;
    --v7;
  }
  *pszDest = 0;
  if ( pcchNewDestLength )
    *pcchNewDestLength = v7;
  return v6;
}
