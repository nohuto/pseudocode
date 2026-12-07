/*
 * XREFs of DrvDbGetConfigurationSubKeyCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegCloseKey
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryValue
 *     memmove
 *     RtlStringCchPrintfW
 */

__int64 __fastcall DrvDbGetConfigurationSubKeyCallback(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4)
{
  unsigned int v6; // r15d
  unsigned int v7; // r13d
  __int64 v8; // rcx
  int v9; // ebx
  NTSTATUS v10; // eax
  __int64 v11; // rsi
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v17; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-44h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-40h] BYREF
  HANDLE v20; // [rsp+40h] [rbp-38h] BYREF
  int v21; // [rsp+48h] [rbp-30h] BYREF
  wchar_t pszDest[12]; // [rsp+50h] [rbp-28h] BYREF

  v20 = 0LL;
  v19 = 0;
  v6 = 0;
  v21 = 0;
  v17 = 0;
  if ( !a4 )
  {
    return 3;
  }
  v7 = 0;
  v9 = PnpCtxRegOpenKey(a1, a2, a3, 0, 1u, &v20);
  if ( v9 >= 0 )
  {
    v18 = 4;
    if ( *(_BYTE *)(a4 + 16) )
    {
      v10 = PnpCtxRegQueryValue(v8, v20, L"ConfigScope", &v17, &v19, &v18);
      v9 = v10;
      if ( v10 < 0 )
      {
        goto LABEL_8;
      }
      if ( v17 != 4 )
      {
        goto LABEL_33;
      }
      if ( v18 != 4 )
      {
LABEL_8:
        if ( v10 == STATUS_OBJECT_NAME_NOT_FOUND )
        {
          v9 = 0;
        }
        goto LABEL_33;
      }
      v6 = v19;
    }
    else
    {
      v9 = PnpCtxRegQueryValue(v8, v20, L"ConfigFlags", &v17, &v21, &v18);
      if ( v9 < 0 )
      {
        if ( v9 == -1073741772 )
        {
          v9 = 0;
        }
        goto LABEL_33;
      }
      if ( v17 != 4 || v18 != 4 )
      {
        goto LABEL_33;
      }
    }
    v11 = -1LL;
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( a3[v12] );
    v13 = *(unsigned int *)(a4 + 12);
    if ( *(_DWORD *)(a4 + 8) < (unsigned int)(v13 + v12) )
    {
      v9 = -1073741789;
    }
    else
    {
      memmove((void *)(*(_QWORD *)a4 + 2 * v13), a3, 2LL * (unsigned int)v12);
    }
    *(_DWORD *)(a4 + 12) += v12;
    v8 = *(unsigned int *)(a4 + 12);
    if ( !*(_BYTE *)(a4 + 16) )
    {
LABEL_27:
      if ( *(_DWORD *)(a4 + 8) < (unsigned int)(v8 + 1) )
      {
        v9 = -1073741789;
      }
      else
      {
        v15 = (unsigned int)v8;
        v8 = *(_QWORD *)a4;
        *(_WORD *)(*(_QWORD *)a4 + 2 * v15) = 0;
      }
      ++*(_DWORD *)(a4 + 12);
      goto LABEL_33;
    }
    if ( *(_DWORD *)(a4 + 8) >= (unsigned int)(v8 + 1) )
    {
      *(_WORD *)(*(_QWORD *)a4 + 2 * v8) = 58;
    }
    ++*(_DWORD *)(a4 + 12);
    v9 = RtlStringCchPrintfW(pszDest, 9uLL, L"%X", v6);
    if ( v9 >= 0 )
    {
      do
      {
        ++v11;
      }
      while ( pszDest[v11] );
      v14 = *(unsigned int *)(a4 + 12);
      if ( *(_DWORD *)(a4 + 8) < (unsigned int)(v14 + v11) )
      {
        v9 = -1073741789;
      }
      else
      {
        memmove((void *)(*(_QWORD *)a4 + 2 * v14), pszDest, 2LL * (unsigned int)v11);
      }
      *(_DWORD *)(a4 + 12) += v11;
      v8 = *(unsigned int *)(a4 + 12);
      goto LABEL_27;
    }
  }
LABEL_33:
  if ( v20 )
  {
    PnpCtxRegCloseKey(v8, v20);
  }
  if ( v9 < 0 )
  {
    *(_DWORD *)(a4 + 20) = v9;
    if ( v9 != -1073741789 )
    {
      return 3;
    }
  }
  return v7;
}
