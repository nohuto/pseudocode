/*
 * XREFs of ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x140074290
 * Callers:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x14006E660 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 * Callees:
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     StringCopyWorkerW_0 @ 0x140074374 (StringCopyWorkerW_0.c)
 */

__int64 __fastcall StringCchCopyNExW(
        unsigned __int16 *a1,
        unsigned __int16 **a2,
        const unsigned __int16 *a3,
        unsigned __int64 a4,
        size_t pcchNewDestLength)
{
  HRESULT v8; // ebx
  const wchar_t *v9; // r9
  size_t cchToCopy; // rax
  char *v11; // rdi
  bool v12; // cf

  if ( !a1 && a2 || (unsigned __int64)a2 > 0x7FFFFFFF )
  {
    v8 = -2147024809;
LABEL_7:
    *a1 = 0;
    return (unsigned int)v8;
  }
  if ( a4 < 0x7FFFFFFF )
  {
    v9 = (const wchar_t *)&pPassword;
    if ( a3 )
      v9 = a3;
    cchToCopy = a4 & -(__int64)(a3 != 0LL);
    if ( a2 )
    {
      pcchNewDestLength = 0LL;
      v8 = StringCopyWorkerW_0(a1, (size_t)a2, &pcchNewDestLength, v9, cchToCopy);
      if ( v8 >= 0 )
      {
        v12 = a2 == (unsigned __int16 **)pcchNewDestLength;
        v11 = (char *)a2 - pcchNewDestLength;
        if ( !v12 && v11 != (char *)1 && (unsigned __int64)(2LL * (_QWORD)v11) > 2 )
          memset_0(&a1[pcchNewDestLength + 1], 0, 2LL * (_QWORD)v11 - 2);
      }
    }
    else
    {
      v8 = 0;
      if ( cchToCopy && *v9 )
        return (unsigned int)(a1 != 0LL ? -2147024774 : -2147024809);
    }
  }
  else
  {
    v8 = -2147024809;
    if ( a2 )
      goto LABEL_7;
  }
  return (unsigned int)v8;
}
