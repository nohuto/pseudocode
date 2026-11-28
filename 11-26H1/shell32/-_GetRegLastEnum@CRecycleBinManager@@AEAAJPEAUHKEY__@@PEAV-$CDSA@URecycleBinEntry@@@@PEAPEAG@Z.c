/*
 * XREFs of ?_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV?$CDSA@URecycleBinEntry@@@@PEAPEAG@Z @ 0x1800A05FC
 * Callers:
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x1800A0418 (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18005B260 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A0828 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinManager::_GetRegLastEnum(__int64 a1, HKEY a2, struct _DSA **a3, WCHAR **a4)
{
  int *v6; // rdi
  int v9; // edi
  int v10; // ebx
  WCHAR *v11; // rsi
  LSTATUS ValueW; // eax
  __int64 v13; // rdx
  void *v14; // rcx
  int *v15; // rax
  int v16; // edx
  HDSA v17; // rax
  const WCHAR *i; // rdi
  PWSTR v19; // rax
  __int64 v20; // rax
  const WCHAR *v22; // r14
  unsigned int v23; // eax
  struct _DSA *v24; // rcx
  LSTATUS v25; // eax
  PCWSTR pszFirst[2]; // [rsp+40h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-18h] BYREF

  *a4 = 0LL;
  v6 = *(int **)(a1 + 120);
  pszFirst[0] = 0LL;
  if ( v6 )
    v9 = *v6;
  else
    v9 = 0;
  v10 = _AllocArray<unsigned short,CTCoAllocPolicy>(a1, 1LL, (42 * v9) | 1u, pszFirst);
  if ( v10 >= 0 )
  {
    v11 = (WCHAR *)pszFirst[0];
    pcbData = (84 * v9) | 2;
    ValueW = SHRegGetValueW(a2, 0LL, L"LastEnum", 32, 0LL, (void *)pszFirst[0], &pcbData);
    v10 = ValueW;
    if ( ValueW > 0 )
      v10 = (unsigned __int16)ValueW | 0x80070000;
    if ( v10 == -2147024662 )
    {
      pszFirst[0] = 0LL;
      v10 = CTCoAllocPolicy::Realloc(v14, v13, v11, pcbData, (void **)pszFirst);
      if ( v10 < 0 )
      {
LABEL_17:
        CoTaskMemFree(v11);
        return (unsigned int)v10;
      }
      v11 = (WCHAR *)pszFirst[0];
      v25 = SHRegGetValueW(a2, 0LL, L"LastEnum", 32, 0LL, (void *)pszFirst[0], &pcbData);
      v10 = v25;
      if ( v25 > 0 )
        v10 = (unsigned __int16)v25 | 0x80070000;
    }
    if ( v10 >= 0 )
    {
      v15 = *(int **)(a1 + 120);
      if ( v15 )
        v16 = *v15;
      else
        v16 = 0;
      v17 = DSA_Create(16, v16);
      *a3 = v17;
      if ( v17 )
      {
        v10 = 0;
        for ( i = v11; *i; i += v20 + 1 )
        {
          v19 = StrStrW(i, L",");
          if ( v19 )
          {
            v22 = v19 + 1;
            if ( v19[1] )
            {
              v23 = StrToIntW(i);
              v24 = *a3;
              pszFirst[0] = (PCWSTR)v23;
              pszFirst[1] = v22;
              DSA_InsertItem(v24, 0x7FFFFFFF, pszFirst);
            }
          }
          v20 = -1LL;
          do
            ++v20;
          while ( i[v20] );
        }
        *a4 = v11;
        v11 = 0LL;
      }
      else
      {
        v10 = -2147024882;
      }
    }
    goto LABEL_17;
  }
  return (unsigned int)v10;
}
