/*
 * XREFs of StringCopyWorkerW @ 0x140051DD8
 * Callers:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x140045ED4 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     EasGetOSVolume @ 0x140051D30 (EasGetOSVolume.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  __int64 v6; // rcx
  HRESULT result; // eax
  size_t v8; // r11

  v6 = 2147483646LL;
  result = 0;
  v8 = 0LL;
  if ( cchDest )
  {
    while ( v6 )
    {
      if ( *pszSrc )
      {
        *pszDest++ = *pszSrc++;
        --v6;
        ++v8;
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
    result = -2147024774;
    --v8;
  }
  *pszDest = 0;
  if ( pcchNewDestLength )
    *pcchNewDestLength = v8;
  return result;
}
