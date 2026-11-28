/*
 * XREFs of ?_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV?$CDSA@URecycleBinEntry@@@@PEAPEAG@Z @ 0x180034E74
 * Callers:
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x180034DA8 (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18004EBF8 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18005252C (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinManager::_GetRegLastEnum(__int64 a1, HKEY a2, struct _DSA **a3, WCHAR **a4)
{
  int *v6; // rax
  int v9; // eax
  unsigned int v10; // edi
  signed int v11; // ebx
  DWORD v12; // eax
  WCHAR *v13; // rdi
  LSTATUS ValueW; // eax
  unsigned int v15; // edx
  void *v16; // rcx
  LSTATUS v17; // eax
  int *v18; // rax
  int v19; // edx
  HDSA v20; // rax
  const WCHAR *i; // rsi
  PWSTR v22; // rax
  const WCHAR *v23; // rbp
  int v24; // eax
  struct _DSA *v25; // rcx
  __int64 v26; // rax
  PCWSTR pszFirst[2]; // [rsp+40h] [rbp-58h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-48h] BYREF

  *a4 = 0LL;
  v6 = *(int **)(a1 + 64);
  if ( v6 )
    v9 = *v6;
  else
    v9 = 0;
  v10 = 42 * v9 + 1;
  v11 = _AllocArray<unsigned short,CTCoAllocPolicy>(a1, 1LL, v10, pszFirst);
  if ( v11 >= 0 )
  {
    v12 = 2 * v10;
    v13 = (WCHAR *)pszFirst[0];
    pcbData = v12;
    ValueW = SHRegGetValueW(a2, 0LL, L"LastEnum", 32, 0LL, (void *)pszFirst[0], &pcbData);
    v11 = ValueW;
    if ( ValueW > 0 )
      v11 = (unsigned __int16)ValueW | 0x80070000;
    if ( v11 == -2147024662 )
    {
      v11 = CTCoAllocPolicy::Realloc(v16, v15, v13, pcbData, (void **)pszFirst);
      if ( v11 < 0 )
      {
LABEL_22:
        CoTaskMemFree(v13);
        return (unsigned int)v11;
      }
      v13 = (WCHAR *)pszFirst[0];
      v17 = SHRegGetValueW(a2, 0LL, L"LastEnum", 32, 0LL, (void *)pszFirst[0], &pcbData);
      v11 = v17;
      if ( v17 > 0 )
        v11 = (unsigned __int16)v17 | 0x80070000;
    }
    if ( v11 >= 0 )
    {
      v18 = *(int **)(a1 + 64);
      if ( v18 )
        v19 = *v18;
      else
        v19 = 0;
      v20 = g_pfn_DSA_Create(16, v19);
      *a3 = v20;
      if ( v20 )
      {
        v11 = 0;
        for ( i = v13; *i; i += v26 + 1 )
        {
          v22 = StrStrW(i, L",");
          if ( v22 )
          {
            v23 = v22 + 1;
            if ( v22[1] )
            {
              v24 = StrToIntW(i);
              v25 = *a3;
              LODWORD(pszFirst[0]) = v24;
              pszFirst[1] = v23;
              DSA_InsertItem(v25, 0x7FFFFFFF, pszFirst);
            }
          }
          v26 = -1LL;
          do
            ++v26;
          while ( i[v26] );
        }
        *a4 = v13;
        v13 = 0LL;
      }
      else
      {
        v11 = -2147024882;
      }
    }
    goto LABEL_22;
  }
  return (unsigned int)v11;
}
