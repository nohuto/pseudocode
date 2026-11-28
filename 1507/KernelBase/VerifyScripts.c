/*
 * XREFs of VerifyScripts @ 0x1800A5B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall VerifyScripts(
        DWORD dwFlags,
        LPCWSTR lpLocaleScripts,
        int cchLocaleScripts,
        LPCWSTR lpTestScripts,
        int cchTestScripts)
{
  __int64 v6; // r10
  DWORD v8; // r9d
  ULONG v9; // ecx
  __int64 v10; // rax
  int v11; // ebx
  int v12; // edx
  LPCWSTR v13; // rcx
  int v14; // edx
  __int64 v15; // r8
  LPCWSTR v16; // rcx
  LPCWSTR v18; // rcx

  LODWORD(v6) = cchLocaleScripts;
  v8 = dwFlags & 1;
  if ( dwFlags < 2 )
  {
    if ( lpLocaleScripts )
    {
      v10 = -1LL;
      if ( cchLocaleScripts >= -1 )
      {
        if ( lpTestScripts )
        {
          v11 = cchTestScripts;
          if ( cchTestScripts >= -1 )
          {
            if ( cchLocaleScripts == -1 )
            {
              v6 = -1LL;
              do
                ++v6;
              while ( lpLocaleScripts[v6] );
            }
            if ( cchTestScripts == -1 )
            {
              do
                ++v10;
              while ( lpTestScripts[v10] );
              v11 = v10;
            }
            if ( (int)v6 > 0 && !lpLocaleScripts[(int)v6 - 1] )
              LODWORD(v6) = v6 - 1;
            if ( v11 > 0 && !lpTestScripts[v11 - 1] )
              --v11;
            v12 = 0;
            if ( (int)v6 - 4 <= 0 )
            {
LABEL_27:
              if ( v12 >= (int)v6 )
              {
                if ( v11 < 5 )
                {
LABEL_45:
                  if ( v11 <= 0 )
                    return 1;
                }
                else
                {
                  while ( 1 )
                  {
                    if ( !v8
                      || *lpTestScripts != 76
                      || lpTestScripts[1] != 97
                      || lpTestScripts[2] != 116
                      || lpTestScripts[3] != 110
                      || lpTestScripts[4] != 59 )
                    {
                      v14 = 0;
                      v15 = 0LL;
                      if ( (int)v6 > 0 )
                      {
                        v16 = lpLocaleScripts + 2;
                        do
                        {
                          if ( *lpTestScripts == *(v16 - 2)
                            && lpTestScripts[1] == *(v16 - 1)
                            && lpTestScripts[2] == *v16
                            && lpTestScripts[3] == v16[1]
                            && lpTestScripts[4] == v16[2] )
                          {
                            break;
                          }
                          v14 += 5;
                          v15 += 5LL;
                          v16 += 5;
                        }
                        while ( v15 < (int)v6 );
                      }
                      if ( v14 >= (int)v6 )
                        break;
                    }
                    v11 -= 5;
                    lpTestScripts += 5;
                    if ( v11 < 5 )
                      goto LABEL_45;
                  }
                  RtlSetLastWin32Error(0);
                  v18 = lpTestScripts + 2;
                  while ( (unsigned __int16)(*(v18 - 2) - 65) <= 0x19u
                       && (unsigned __int16)(*(v18 - 1) - 97) <= 0x19u
                       && (unsigned __int16)(*v18 - 97) <= 0x19u
                       && (unsigned __int16)(v18[1] - 97) <= 0x19u
                       && v18[2] == 59 )
                  {
                    v11 -= 5;
                    v18 += 5;
                    if ( v11 < 5 )
                    {
                      if ( v11 <= 0 )
                        return 0;
                      break;
                    }
                  }
                }
              }
            }
            else
            {
              v13 = lpLocaleScripts + 2;
              while ( (unsigned __int16)(*(v13 - 2) - 65) <= 0x19u
                   && (unsigned __int16)(*(v13 - 1) - 97) <= 0x19u
                   && (unsigned __int16)(*v13 - 97) <= 0x19u
                   && (unsigned __int16)(v13[1] - 97) <= 0x19u
                   && v13[2] == 59 )
              {
                v12 += 5;
                v13 += 5;
                if ( v12 >= (int)v6 - 4 )
                  goto LABEL_27;
              }
            }
          }
        }
      }
    }
    v9 = 87;
  }
  else
  {
    v9 = 1004;
  }
  RtlSetLastWin32Error(v9);
  return 0;
}
