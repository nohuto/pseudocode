/*
 * XREFs of BmlCompareSourceModes
 * Callers:
 *     BmlGetNextBestSourceMode
 * Callees:
 *     ??$BmlCompareValues@I@@YA?AW4BML_COMPARISON_RESULT@@II@Z
 *     BmlCompareSourceModesWithConstraint
 *     BmlCompareSourceModesWithContentRes
 *     BmlCompareSourceModesWithMonitors
 *     BmlGetPixelFormatPreference
 */

__int64 __fastcall BmlCompareSourceModes(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r15
  unsigned int v9; // edi
  __int64 v10; // rbx
  __int64 result; // rax
  unsigned int v12; // ebx
  int PixelFormatPreference; // r12d
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rdx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  unsigned int v19; // eax

  v5 = a3;
  v9 = 1;
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1906;
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1907;
  }
  if ( a4 == a5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1909;
  }
  if ( !a4 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( !a5 )
  {
    return v9;
  }
  v10 = 120 * v5;
  if ( *(_BYTE *)(*(_QWORD *)(120 * v5 + a1 + 16) + 129LL) && (*(_DWORD *)(a1 + 8) & 1) != 0
    || (result = BmlCompareSourceModesWithConstraint(a1, v5, a4, a5), !(_DWORD)result) )
  {
    if ( !*(_BYTE *)(*(_QWORD *)(v10 + a1 + 16) + 129LL)
      || (*(_BYTE *)(v10 + a1 + 124) & 1) == 0
      || (result = BmlCompareSourceModesWithContentRes(a1, v5, a4, a5), !(_DWORD)result) )
    {
      v12 = *(_DWORD *)(v10 + a1 + 120);
      PixelFormatPreference = BmlGetPixelFormatPreference(*(_DWORD *)(a5 + 96), v12);
      v14 = BmlGetPixelFormatPreference(*(_DWORD *)(a4 + 96), v12);
      if ( v14 <= PixelFormatPreference )
      {
        if ( v14 >= PixelFormatPreference )
        {
          v15 = *(unsigned int *)(a4 + 76);
          v16 = *(unsigned int *)(a5 + 76);
          v17 = v15 * *(unsigned int *)(a4 + 80);
          v18 = v16 * *(unsigned int *)(a5 + 80);
          if ( v17 <= v18 )
          {
            if ( v17 >= v18 )
            {
              v9 = BmlCompareValues<unsigned int>(v15, v16);
            }
            else
            {
              v9 = -1;
            }
          }
          if ( v9 )
          {
            v19 = BmlCompareSourceModesWithMonitors(a1, v5, v15, a4, a5);
            if ( v19 )
            {
              return v19;
            }
          }
        }
        else
        {
          return (unsigned int)-1;
        }
      }
      return v9;
    }
  }
  return result;
}
