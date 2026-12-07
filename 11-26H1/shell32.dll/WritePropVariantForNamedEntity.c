/*
 * XREFs of ?WritePropVariantForNamedEntity@@YAJAEBUtagPROPVARIANT@@PEBG1PEAG_KPEAPEAGPEA_K@Z
 * Callers:
 *     CreateConditionRange
 * Callees:
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 */

__int64 __fastcall WritePropVariantForNamedEntity(
        const struct tagPROPVARIANT *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        size_t a5,
        unsigned __int16 **a6,
        unsigned __int64 *a7)
{
  size_t v7; // rdi
  unsigned __int16 *v8; // rbx
  unsigned int vt; // r9d
  unsigned int v12; // r9d
  unsigned int v13; // r9d
  unsigned int v14; // r9d
  unsigned int v15; // r9d
  HRESULT v16; // ecx
  int v17; // eax
  const wchar_t *v18; // rax
  unsigned int v19; // r9d
  unsigned int v20; // r9d
  unsigned int v21; // r9d
  unsigned int v22; // r9d
  LONGLONG pllRet[3]; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int16 *v25; // [rsp+B8h] [rbp+50h] BYREF

  v7 = a5;
  v8 = a4;
  v25 = a4;
  if ( a5 )
  {
    vt = a1->vt;
    if ( vt > 0x11 )
    {
      v19 = vt - 18;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          v21 = v20 - 1;
          if ( !v21 )
          {
            goto LABEL_9;
          }
          v22 = v21 - 1;
          if ( v22 )
          {
            if ( v22 == 10 )
            {
              v17 = StringCchPrintfExW(v8, a5, &v25, &a5, 0, L"%s", a1->hVal.QuadPart);
              goto LABEL_25;
            }
            goto LABEL_20;
          }
        }
      }
    }
    else if ( vt != 17 )
    {
      v12 = vt - 2;
      if ( !v12 )
      {
        goto LABEL_9;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        goto LABEL_9;
      }
      v14 = v13 - 2;
      if ( !v14 )
      {
        v17 = StringCchPrintfExW(v8, a5, &v25, &a5, 0, L"%s%g%s", a2, a1->hVal.QuadPart, a3);
        goto LABEL_25;
      }
      v15 = v14 - 6;
      if ( !v15 )
      {
        v18 = L"TRUE";
        if ( !a1->iVal )
        {
          v18 = L"FALSE";
        }
        v17 = StringCchPrintfExW(v8, a5, &v25, &a5, 0, L"%s%s", a2, v18);
        goto LABEL_25;
      }
      if ( v15 == 5 )
      {
LABEL_9:
        pllRet[0] = 0LL;
        v16 = PropVariantToInt64(a1, pllRet);
        if ( v16 < 0 )
        {
          goto LABEL_21;
        }
        v17 = StringCchPrintfExW(v8, v7, &v25, &a5, 0, L"%s%I64d%s", a2, pllRet[0], a3);
LABEL_25:
        v16 = v17;
        if ( v17 >= 0 )
        {
          v8 = v25;
          v7 = a5;
          goto LABEL_28;
        }
LABEL_21:
        *v8 = 0;
        goto LABEL_28;
      }
LABEL_20:
      v16 = -2147467259;
      goto LABEL_21;
    }
    pllRet[0] = 0LL;
    v16 = PropVariantToUInt64(a1, (ULONGLONG *)pllRet);
    if ( v16 < 0 )
    {
      goto LABEL_21;
    }
    v17 = StringCchPrintfExW(v8, v7, &v25, &a5, 0, L"%s%I64u%s", a2, pllRet[0], a3);
    goto LABEL_25;
  }
  v16 = -2147024774;
LABEL_28:
  if ( a6 )
  {
    *a6 = v8;
  }
  if ( a7 )
  {
    *a7 = v7;
  }
  return (unsigned int)v16;
}
