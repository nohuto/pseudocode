/*
 * XREFs of ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x140045ED4
 * Callers:
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x140092150 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 * Callees:
 *     StringCopyWorkerW @ 0x140051DD8 (StringCopyWorkerW.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     StringExHandleOtherFlagsW @ 0x140093964 (StringExHandleOtherFlagsW.c)
 */

__int64 __fastcall StringCchCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        DWORD dwFlags)
{
  bool v9; // cc
  unsigned int v10; // ebx
  STRSAFE_LPWSTR v11; // r15
  unsigned __int64 v12; // r14
  const unsigned __int16 *v13; // rax
  HRESULT v15; // eax
  size_t v16; // rcx
  size_t *pcchRemaining; // [rsp+20h] [rbp-68h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-58h] BYREF
  size_t pcchNewDestLength[10]; // [rsp+38h] [rbp-50h] BYREF

  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && a2 )
    {
LABEL_7:
      v10 = -2147024809;
      if ( a2 )
        *pszDest = 0;
      return v10;
    }
    v9 = a2 <= 0x7FFFFFFF;
  }
  else
  {
    v9 = a2 - 1 <= 0x7FFFFFFE;
  }
  if ( !v9 )
    goto LABEL_7;
  ppszDestEnd = pszDest;
  v11 = pszDest;
  pcchNewDestLength[0] = a2;
  v12 = a2;
  if ( (dwFlags & 0x100) != 0 )
  {
    v13 = (const unsigned __int16 *)&pPassword;
    if ( a3 )
      v13 = a3;
    a3 = v13;
  }
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v10 = -2147024809;
    if ( a2 )
      *pszDest = 0;
  }
  else if ( a2 )
  {
    pcchNewDestLength[0] = 0LL;
    v15 = StringCopyWorkerW(pszDest, a2, pcchNewDestLength, a3, (size_t)pcchRemaining);
    v16 = pcchNewDestLength[0];
    v10 = v15;
    v12 = a2 - pcchNewDestLength[0];
    pcchNewDestLength[0] = a2 - pcchNewDestLength[0];
    v11 = &pszDest[v16];
    ppszDestEnd = v11;
    if ( v15 >= 0 )
    {
      if ( (dwFlags & 0x200) != 0 && v12 > 1 && 2 * v12 > 2 )
        memset_0(v11 + 1, (unsigned __int8)dwFlags, 2 * v12 - 2);
      goto LABEL_21;
    }
  }
  else
  {
    v10 = 0;
    if ( !*a3 )
    {
LABEL_21:
      if ( a4 )
        *a4 = v11;
      if ( a5 )
        *a5 = v12;
      return v10;
    }
    v10 = pszDest != 0LL ? -2147024774 : -2147024809;
  }
  if ( (dwFlags & 0x1C00) != 0 && a2 )
  {
    StringExHandleOtherFlagsW(pszDest, 2 * a2, (size_t)a3, &ppszDestEnd, pcchNewDestLength, dwFlags);
    v11 = ppszDestEnd;
    v12 = pcchNewDestLength[0];
  }
  if ( (int)(v10 + 0x80000000) < 0 || v10 == -2147024774 )
    goto LABEL_21;
  return v10;
}
