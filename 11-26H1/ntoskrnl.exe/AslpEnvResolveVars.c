/*
 * XREFs of AslpEnvResolveVars
 * Callers:
 *     AslEnvExpandStrings2
 * Callees:
 *     _wcsnicmp
 *     AslLogCallPrintf
 *     RtlStringCchCatW
 *     RtlStringCchCopyW
 */

__int64 __fastcall AslpEnvResolveVars(
        NTSTRSAFE_PCWSTR pszSrc,
        unsigned int a2,
        wchar_t *a3,
        unsigned int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        unsigned int *a7)
{
  int v7; // ebx
  size_t v8; // r13
  int v9; // r15d
  unsigned int v10; // esi
  unsigned __int64 v12; // r14
  wchar_t *v13; // rdi
  unsigned int v14; // eax
  unsigned __int64 i; // rdi
  NTSTATUS v16; // eax
  __int64 v17; // r11
  unsigned int v18; // ebx
  const char *v19; // r9
  __int64 v20; // r8
  __int64 v22; // [rsp+20h] [rbp-48h]
  const wchar_t *v23; // [rsp+70h] [rbp+8h]

  v23 = pszSrc;
  v7 = 0;
  v8 = a4;
  v9 = 0;
  v10 = 0;
  v12 = 0LL;
  v13 = a3;
  while ( v12 < 4 )
  {
    if ( v7 )
    {
      goto LABEL_39;
    }
    v14 = dword_140E0A260[6 * v12];
    if ( a2 > v14 )
    {
      if ( !wcsnicmp(pszSrc, off_140E0A250[3 * v12], v14) )
      {
        v10 = a2 + dword_140E0A264[6 * v12] - dword_140E0A260[6 * v12];
        if ( v10 > (unsigned int)v8 )
        {
          v18 = -1073741789;
          goto LABEL_40;
        }
        if ( v12 )
        {
          if ( !v9 )
          {
LABEL_20:
            v16 = RtlStringCchCopyW(v13, v8, (&off_140E0A258)[3 * v12]);
            v18 = v16;
            if ( v16 < 0 )
            {
              v20 = 1094LL;
LABEL_29:
              v19 = "RtlStringCchCopyW failed [%x]";
LABEL_30:
              LODWORD(v22) = v16;
              AslLogCallPrintf(1LL, (__int64)"AslpEnvResolveVars", v20, (__int64)v19, v22);
              return v18;
            }
            v16 = RtlStringCchCatW(v13, v8, &v23[dword_140E0A260[6 * v12]]);
            v18 = v16;
            if ( v16 < 0 )
            {
              v19 = "RtlStringCchCatW failed [%x]";
              v20 = 1100LL;
              goto LABEL_30;
            }
          }
        }
        else
        {
          for ( i = 0LL; i < 8; ++i )
          {
            if ( word_140E0A1D0[8 * i] == a5 && word_140E0A1D2[8 * i] == a6 )
            {
              v16 = RtlStringCchCopyW(a3, v8, L"%systemroot%");
              v18 = v16;
              if ( v16 < 0 )
              {
                v20 = 1054LL;
                goto LABEL_29;
              }
              v16 = RtlStringCchCatW(a3, v8, (&off_140E0A1D8)[v17]);
              v18 = v16;
              if ( v16 < 0 )
              {
                v19 = "RtlStringCchCatW failed [%x]";
                v20 = 1060LL;
                goto LABEL_30;
              }
              v16 = RtlStringCchCatW(a3, v8, &v23[dword_140E0A260[0]]);
              v18 = v16;
              if ( v16 < 0 )
              {
                v19 = "RtlStringCchCatW failed [%x]";
                v20 = 1066LL;
                goto LABEL_30;
              }
              v9 = 1;
            }
          }
          if ( !v9 )
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"AslpEnvResolveVars",
              1077LL,
              (__int64)"Invalid combination of Host/Current processor architectures passed to AslpEnvResolveVars Host: %x4 Current: %x4",
              a5,
              a6);
            v13 = a3;
            goto LABEL_20;
          }
          v13 = a3;
        }
        v7 = 1;
      }
      pszSrc = v23;
    }
    ++v12;
  }
  if ( !v7 )
  {
    if ( a2 > (unsigned int)v8 )
    {
      v18 = -1073741789;
      *a7 = a2;
      return v18;
    }
    v10 = a2;
    v16 = RtlStringCchCopyW(v13, v8, pszSrc);
    v18 = v16;
    if ( v16 < 0 )
    {
      v20 = 1132LL;
      goto LABEL_29;
    }
  }
LABEL_39:
  v18 = 0;
LABEL_40:
  *a7 = v10;
  return v18;
}
