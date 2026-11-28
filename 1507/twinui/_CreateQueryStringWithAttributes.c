/*
 * XREFs of _CreateQueryStringWithAttributes @ 0x180325DC8
 * Callers:
 *     ?CreateCloudImageUriWithAttributes@@YAJPEBGW4DEVICE_SCALE_FACTOR@@W4TILE_DUI_TEMPLATE@@W4TILE_THEME_SELECTOR@@0PEAPEAG@Z @ 0x180325A58 (-CreateCloudImageUriWithAttributes@@YAJPEBGW4DEVICE_SCALE_FACTOR@@W4TILE_DUI_TEMPLATE@@W4TILE_TH.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18021B02C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     _AddQueryStringArgument @ 0x180325D4C (_AddQueryStringArgument.c)
 */

__int64 __fastcall CreateQueryStringWithAttributes(
        char *a1,
        char *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  unsigned __int64 v7; // rsi
  int StringArgument; // edi
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int16 *v11; // rbx
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  char v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // r14
  unsigned __int16 *v22; // rax
  __int64 v23; // [rsp+20h] [rbp-48h]
  unsigned __int16 *v24; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int16 *v25; // [rsp+80h] [rbp+18h]
  unsigned __int16 *v26; // [rsp+88h] [rbp+20h]

  v26 = a4;
  v25 = a3;
  v7 = 0LL;
  StringArgument = 0;
  *a5 = 0LL;
  if ( a1 && *(_WORD *)a1 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&a1[2 * v7] );
  }
  if ( a2 )
  {
    if ( *(_WORD *)a2 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( *(_WORD *)&a2[2 * v9] );
      v10 = v7 + 10;
      if ( v7 + 10 < v7 )
        goto LABEL_11;
      v7 = v9 + v10;
      if ( v9 + v10 < v10 )
        goto LABEL_11;
    }
  }
  if ( a3 && *a3 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a3[v13] );
    v14 = v7 + 13;
    if ( v7 + 13 < v7 )
      goto LABEL_11;
    v7 = v13 + v14;
    if ( v13 + v14 < v14 )
    {
      v7 = -1LL;
      StringArgument = -2147024362;
    }
    else
    {
      StringArgument = 0;
    }
  }
  if ( StringArgument >= 0 && a4 && *a4 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a4[v15] );
    v16 = v7 + 9;
    if ( v7 + 9 >= v7 )
    {
      v7 = v15 + v16;
      if ( v15 + v16 < v16 )
      {
        v7 = -1LL;
        StringArgument = -2147024362;
      }
      else
      {
        StringArgument = 0;
      }
      goto LABEL_31;
    }
LABEL_11:
    v11 = 0LL;
LABEL_12:
    StringArgument = -2147024362;
    goto LABEL_13;
  }
LABEL_31:
  v11 = 0LL;
  v24 = 0LL;
  if ( StringArgument >= 0 )
  {
    if ( v7 )
    {
      v17 = 1;
      CoTaskMemFree(0LL);
      v20 = _AllocStringWorker<CTCoAllocPolicy>(v19, v18, 0LL, v7, v23, &v24);
      v11 = v24;
      StringArgument = v20;
      if ( v20 >= 0 )
      {
        v21 = v7 + 1;
        if ( v7 + 1 < v7 )
          goto LABEL_12;
        StringArgument = 0;
        if ( a1 && *(_WORD *)a1 )
        {
          StringArgument = StringCchCatW(v24, v21, a1);
          v17 = 0;
        }
        if ( StringArgument >= 0 )
        {
          if ( a2 && *(_WORD *)a2 )
          {
            StringArgument = AddQueryStringArgument(v11, v21, (char *)L"ms-scale=", a2, v17);
            v17 = 0;
          }
          if ( StringArgument >= 0 )
          {
            if ( v25 && *v25 )
            {
              StringArgument = AddQueryStringArgument(v11, v21, (char *)L"ms-contrast=", (char *)v25, v17);
              v17 = 0;
            }
            if ( StringArgument >= 0 )
            {
              if ( v26 && *v26 )
                StringArgument = AddQueryStringArgument(v11, v21, (char *)L"ms-lang=", (char *)v26, v17);
              if ( StringArgument >= 0 )
              {
                v22 = v11;
                v11 = 0LL;
                *a5 = v22;
              }
            }
          }
        }
      }
    }
  }
LABEL_13:
  CoTaskMemFree(v11);
  return (unsigned int)StringArgument;
}
