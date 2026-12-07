/*
 * XREFs of ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z
 * Callers:
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z
 * Callees:
 *     memset_0
 *     StringExHandleOtherFlagsW
 */

__int64 __fastcall StringCchCopyNExW(
        STRSAFE_LPWSTR pszDest,
        size_t a2,
        const unsigned __int16 *a3,
        unsigned __int64 a4,
        unsigned __int16 **a5,
        unsigned __int64 *a6,
        DWORD dwFlags)
{
  wchar_t *v7; // r14
  STRSAFE_LPWSTR v8; // rsi
  unsigned __int64 v9; // rdi
  size_t v10; // rax
  __int64 v11; // r10
  unsigned int v12; // ebx
  __int64 result; // rax
  int v14; // eax
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-48h] BYREF
  size_t pcchRemaining; // [rsp+38h] [rbp-40h] BYREF

  v7 = pszDest;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( (pszDest || !a2) && a2 <= 0x7FFFFFFF )
    {
LABEL_4:
      v8 = pszDest;
      v9 = a2;
      ppszDestEnd = pszDest;
      pcchRemaining = a2;
      if ( a4 >= 0x7FFFFFFF )
      {
        v12 = -2147024809;
        if ( a2 )
        {
          *pszDest = 0;
        }
      }
      else
      {
        if ( (dwFlags & 0x100) != 0 && !a3 )
        {
          a3 = &pszStart;
          a4 = 0LL;
        }
        if ( (dwFlags & 0xFFFFE000) != 0 )
        {
          v12 = -2147024809;
          if ( a2 )
          {
            *pszDest = 0;
          }
        }
        else
        {
          if ( a2 )
          {
            v10 = a2;
            v11 = 0LL;
            while ( a4 && *a3 )
            {
              *pszDest++ = *a3++;
              --a4;
              ++v11;
              if ( !--v10 )
              {
                *(pszDest - 1) = 0;
                v8 = &v7[v11 - 1];
                v9 = a2 - (v11 - 1);
                ppszDestEnd = v8;
                v12 = -2147024774;
                pcchRemaining = v9;
                goto LABEL_15;
              }
            }
            v9 = a2 - v11;
            *pszDest = 0;
            v8 = &v7[v11];
            v12 = 0;
            if ( (dwFlags & 0x200) != 0 && v9 > 1 && 2 * v9 > 2 )
            {
              memset_0(v8 + 1, (unsigned __int8)dwFlags, 2 * v9 - 2);
            }
            goto LABEL_23;
          }
          v12 = 0;
          if ( !a4 || !*a3 )
          {
LABEL_23:
            if ( a5 )
            {
              *a5 = v8;
            }
            result = v12;
            if ( a6 )
            {
              *a6 = v9;
            }
            return result;
          }
          v14 = -2147024774;
          if ( !pszDest )
          {
            v14 = -2147024809;
          }
          v12 = v14;
        }
      }
LABEL_15:
      if ( (dwFlags & 0x1C00) != 0 && a2 )
      {
        StringExHandleOtherFlagsW(v7, 2 * a2, (size_t)a3, &ppszDestEnd, &pcchRemaining, dwFlags);
        v8 = ppszDestEnd;
        v9 = pcchRemaining;
      }
      if ( v12 != -2147024774 )
      {
        return v12;
      }
      goto LABEL_23;
    }
  }
  else if ( a2 - 1 <= 0x7FFFFFFE )
  {
    goto LABEL_4;
  }
  result = 2147942487LL;
  if ( a2 )
  {
    *pszDest = 0;
  }
  return result;
}
