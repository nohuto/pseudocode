/*
 * XREFs of RtlStringCbPrintfExA
 * Callers:
 *     KiDisplayBlueScreen
 *     Phase1InitializationDiscard
 * Callees:
 *     RtlStringExHandleFillBehindNullA
 *     RtlStringExHandleOtherFlagsA
 *     RtlStringExValidateDestA
 *     RtlStringVPrintfWorkerA
 */

NTSTATUS RtlStringCbPrintfExA(
        NTSTRSAFE_PSTR pszDest,
        size_t cbDest,
        NTSTRSAFE_PSTR *ppszDestEnd,
        size_t *pcbRemaining,
        ULONG dwFlags,
        NTSTRSAFE_PCSTR pszFormat,
        ...)
{
  size_t v9; // rdx
  char *v10; // rcx
  int v11; // ebx
  const char *v12; // r9
  char *v13; // r12
  size_t v14; // r14
  NTSTATUS v15; // eax
  size_t v16; // rcx
  NTSTRSAFE_PSTR ppszDestEnda; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchNewDestLength[2]; // [rsp+38h] [rbp-10h] BYREF
  va_list argList; // [rsp+C0h] [rbp+78h] BYREF

  va_start(argList, pszFormat);
  v11 = RtlStringExValidateDestA(pszDest, cbDest, (const size_t)ppszDestEnd, dwFlags);
  if ( v11 < 0 )
  {
    if ( cbDest )
    {
      *v10 = 0;
    }
  }
  else
  {
    v12 = pszFormat;
    v13 = v10;
    ppszDestEnda = v10;
    v14 = v9;
    pcchNewDestLength[0] = v9;
    if ( (dwFlags & 0x100) != 0 && !pszFormat )
    {
      v12 = &File;
    }
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
      v11 = -1073741811;
      if ( cbDest )
      {
        *v10 = 0;
      }
    }
    else if ( cbDest )
    {
      pcchNewDestLength[0] = 0LL;
      v15 = RtlStringVPrintfWorkerA(v10, v9, pcchNewDestLength, v12, argList);
      v16 = pcchNewDestLength[0];
      v11 = v15;
      v14 -= pcchNewDestLength[0];
      pcchNewDestLength[0] = v14;
      v13 = &pszDest[v16];
      ppszDestEnda = &pszDest[v16];
      if ( v15 >= 0 )
      {
        if ( (dwFlags & 0x200) != 0 && v14 > 1 )
        {
          RtlStringExHandleFillBehindNullA(&pszDest[v16], v14, dwFlags);
        }
        goto LABEL_13;
      }
    }
    else
    {
      if ( !*v12 )
      {
        v11 = 0;
LABEL_13:
        if ( ppszDestEnd )
        {
          *ppszDestEnd = v13;
        }
        if ( pcbRemaining )
        {
          *pcbRemaining = v14;
        }
        return v11;
      }
      v11 = pszDest != 0LL ? -2147483643 : -1073741811;
    }
    if ( (dwFlags & 0x1C00) != 0 && cbDest )
    {
      RtlStringExHandleOtherFlagsA(pszDest, cbDest, 0LL, &ppszDestEnda, pcchNewDestLength, dwFlags);
      v13 = ppszDestEnda;
      v14 = pcchNewDestLength[0];
    }
    if ( (int)(v11 + 0x80000000) < 0 || v11 == -2147483643 )
    {
      goto LABEL_13;
    }
  }
  return v11;
}
