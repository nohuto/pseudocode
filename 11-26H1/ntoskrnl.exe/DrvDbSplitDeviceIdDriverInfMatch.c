/*
 * XREFs of DrvDbSplitDeviceIdDriverInfMatch
 * Callers:
 *     DrvDbSetDeviceIdDriverInfMatches
 *     PiDevCfgFindDeviceDriver
 * Callees:
 *     RtlStringCchCopyNExW
 *     wcschr
 *     wcstol
 */

__int64 __fastcall DrvDbSplitDeviceIdDriverInfMatch(STRSAFE_PCNZWCH pszSrc, wchar_t *a2, unsigned int a3, __int64 a4)
{
  NTSTATUS v4; // r12d
  unsigned int v6; // ebp
  char v8; // r13
  wchar_t *v9; // rax
  wchar_t *v10; // rsi
  __int64 v11; // rdi
  const wchar_t *v12; // rbp
  wchar_t *v13; // rax
  wchar_t *v14; // r14
  int v15; // eax
  unsigned int v16; // eax
  __int64 v18; // rax
  unsigned int v19; // eax

  v4 = 0;
  v6 = a3;
  v8 = -1;
  v9 = wcschr(pszSrc, 0x5Cu);
  v10 = v9;
  if ( v9 )
  {
    v11 = v9 - pszSrc;
    if ( !a4 )
    {
      goto LABEL_10;
    }
    v12 = v9 + 1;
    v13 = wcschr(v9 + 1, 0x5Cu);
    v14 = v13;
    if ( v13 )
    {
      *v13 = 0;
      v19 = wcstol(v13 + 1, 0LL, 16);
      if ( v19 > 0xFF )
      {
        LOBYTE(v19) = -1;
      }
      v8 = v19;
    }
    if ( *v12 == 42 )
    {
      *(_BYTE *)a4 = 3;
      if ( v10[2] )
      {
        LOWORD(v16) = wcstol(v10 + 2, 0LL, 16);
LABEL_8:
        *(_WORD *)(a4 + 2) = v16;
        v6 = a3;
        if ( v14 )
        {
          *v14 = 92;
        }
        goto LABEL_10;
      }
    }
    else
    {
      v15 = wcstol(v12, 0LL, 16);
      if ( v15 )
      {
        v16 = v15 - 1;
        *(_BYTE *)a4 = 2;
        if ( v16 > 0xFFFF )
        {
          LOWORD(v16) = -1;
        }
        goto LABEL_8;
      }
      *(_BYTE *)a4 = 1;
    }
    LOWORD(v16) = 0;
    goto LABEL_8;
  }
  v18 = -1LL;
  do
  {
    ++v18;
  }
  while ( pszSrc[v18] );
  LODWORD(v11) = v18;
  if ( a4 )
  {
    *(_BYTE *)a4 = 0;
    *(_WORD *)(a4 + 2) = 0;
  }
LABEL_10:
  if ( !a2 || (v4 = RtlStringCchCopyNExW(a2, v6, pszSrc, (unsigned int)v11, 0LL, 0LL, 0x900u), v4 >= 0) )
  {
    if ( a4 )
    {
      *(_BYTE *)(a4 + 1) = v8;
    }
  }
  return (unsigned int)v4;
}
