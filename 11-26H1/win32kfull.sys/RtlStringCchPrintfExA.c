/*
 * XREFs of ?RtlStringCchPrintfExA@@YAJPEAD_KPEAPEADPEA_KKPEBDZZ
 * Callers:
 *     ?FormatString@CMonitorTopology@@QEBAXPEAD_K@Z
 * Callees:
 *     memset_0
 *     RtlStringExHandleOtherFlagsA
 *     RtlStringVPrintfWorkerA
 */

__int64 RtlStringCchPrintfExA(
        NTSTRSAFE_PSTR pszDest,
        size_t cchDest,
        char **a3,
        unsigned __int64 *a4,
        ULONG dwFlags,
        const char *a6,
        ...)
{
  int v7; // ebx
  const char *v10; // r9
  NTSTRSAFE_PSTR v11; // r13
  unsigned __int64 v12; // r14
  NTSTATUS v13; // eax
  size_t v14; // rcx
  NTSTRSAFE_PSTR ppszDestEnd; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchNewDestLength[2]; // [rsp+38h] [rbp-10h] BYREF
  va_list argList; // [rsp+C0h] [rbp+78h] BYREF

  va_start(argList, a6);
  v7 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && cchDest || cchDest > 0x7FFFFFFF )
    {
      v7 = -1073741811;
    }
  }
  else if ( cchDest - 1 > 0x7FFFFFFE )
  {
    v7 = -1073741811;
  }
  if ( v7 < 0 )
  {
    if ( cchDest )
    {
      *pszDest = 0;
    }
  }
  else
  {
    v10 = a6;
    v11 = pszDest;
    ppszDestEnd = pszDest;
    v12 = cchDest;
    pcchNewDestLength[0] = cchDest;
    if ( (dwFlags & 0x100) != 0 && !a6 )
    {
      v10 = byte_140368531;
    }
    v7 = 0;
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
      v7 = -1073741811;
      if ( cchDest )
      {
        *pszDest = 0;
      }
    }
    else if ( cchDest )
    {
      pcchNewDestLength[0] = 0LL;
      v13 = RtlStringVPrintfWorkerA(pszDest, cchDest, pcchNewDestLength, v10, argList);
      v14 = pcchNewDestLength[0];
      v7 = v13;
      v12 = cchDest - pcchNewDestLength[0];
      pcchNewDestLength[0] = cchDest - pcchNewDestLength[0];
      v11 = &pszDest[v14];
      ppszDestEnd = &pszDest[v14];
      if ( v13 >= 0 )
      {
        if ( (dwFlags & 0x200) != 0 && v12 > 1 )
        {
          memset_0(v11 + 1, (unsigned __int8)dwFlags, v12 - 1);
        }
        goto LABEL_20;
      }
    }
    else
    {
      if ( !*v10 )
      {
LABEL_20:
        if ( a3 )
        {
          *a3 = v11;
        }
        if ( a4 )
        {
          *a4 = v12;
        }
        return (unsigned int)v7;
      }
      v7 = pszDest != 0LL ? -2147483643 : -1073741811;
    }
    if ( (dwFlags & 0x1C00) != 0 && cchDest )
    {
      RtlStringExHandleOtherFlagsA(pszDest, cchDest, (size_t)a3, &ppszDestEnd, pcchNewDestLength, dwFlags);
      v11 = ppszDestEnd;
      v12 = pcchNewDestLength[0];
    }
    if ( (int)(v7 + 0x80000000) < 0 || v7 == -2147483643 )
    {
      goto LABEL_20;
    }
  }
  return (unsigned int)v7;
}
