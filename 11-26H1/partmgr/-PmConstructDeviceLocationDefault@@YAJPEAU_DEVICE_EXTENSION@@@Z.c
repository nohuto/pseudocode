/*
 * XREFs of ?PmConstructDeviceLocationDefault@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140027340
 * Callers:
 *     ?PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x14002509C (-PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x140003D24 (RtlStringCbPrintfW.c)
 *     RtlStringCbCopyW @ 0x140004040 (RtlStringCbCopyW.c)
 *     RtlStringCbCatW @ 0x1400064CC (RtlStringCbCatW.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     memset @ 0x140012200 (memset.c)
 */

__int64 __fastcall PmConstructDeviceLocationDefault(struct _DEVICE_EXTENSION *a1)
{
  wchar_t *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r14
  wchar_t *v5; // r9
  __int64 v6; // rcx
  wchar_t *v7; // r8
  wchar_t *v8; // rcx
  size_t v9; // rdx
  __int64 v10; // rdx
  wchar_t *v11; // rax
  wchar_t *v12; // r9
  __int64 v13; // rcx
  wchar_t *v14; // r8
  wchar_t *v15; // rcx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  __int64 v23; // rax
  wchar_t *v24; // rcx
  wchar_t *v25; // rcx
  wchar_t *v26; // rdx
  wchar_t *v27; // rcx
  __int64 v28; // rax
  size_t v29; // rsi
  wchar_t *Pool2; // rax
  unsigned int v31; // ebx
  PCWSTR v32; // r11
  wchar_t pszDest[128]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t pszSrc[128]; // [rsp+130h] [rbp+30h] BYREF

  memset(pszDest, 0, sizeof(pszDest));
  memset(pszSrc, 0, sizeof(pszSrc));
  if ( *((_DWORD *)a1 + 103) == -1 )
    RtlStringCbPrintfW(pszDest, 0x100uLL, L"Integrated");
  else
    RtlStringCbPrintfW(pszDest, 0x100uLL, L"PCI Slot %u");
  v2 = pszSrc;
  v3 = 128LL;
  while ( 1 )
  {
    v4 = 2147483646LL;
    if ( !*v2 )
      break;
    ++v2;
    if ( !--v3 )
      goto LABEL_15;
  }
  v5 = pszDest;
  v6 = 2147483646LL;
  v7 = &pszSrc[128 - v3];
  do
  {
    if ( !v6 )
      break;
    if ( !*v5 )
      break;
    *v7++ = *v5++;
    --v6;
    --v3;
  }
  while ( v3 );
  v8 = v7 - 1;
  if ( v3 )
    v8 = v7;
  *v8 = 0;
LABEL_15:
  if ( *((_DWORD *)a1 + 108) != -1 && *((_DWORD *)a1 + 109) != -1 && *((_DWORD *)a1 + 110) != -1 )
  {
    RtlStringCbPrintfW(pszDest, 0x100uLL, L" : Bus %u : Device %u : Function %u");
    RtlStringCbCatW(pszSrc, v9, pszDest);
  }
  RtlStringCbPrintfW(pszDest, 0x100uLL, L" : Adapter %u", *((unsigned int *)a1 + 104));
  v10 = 128LL;
  v11 = pszSrc;
  while ( *v11 )
  {
    ++v11;
    if ( !--v10 )
      goto LABEL_30;
  }
  v12 = pszDest;
  v13 = 2147483646LL;
  v14 = &pszSrc[128 - v10];
  do
  {
    if ( !v13 )
      break;
    if ( !*v12 )
      break;
    *v14++ = *v12++;
    --v13;
    --v10;
  }
  while ( v10 );
  v15 = v14 - 1;
  if ( v10 )
    v15 = v14;
  *v15 = 0;
LABEL_30:
  v16 = *(_DWORD *)(*((_QWORD *)a1 + 29) + 28LL);
  if ( v16 > 6 )
  {
    v20 = v16 - 7;
    if ( !v20 )
      goto LABEL_43;
    v21 = v20 - 1;
    if ( !v21 )
      goto LABEL_36;
    v22 = v21 - 2;
    if ( !v22 )
      goto LABEL_36;
    if ( v22 == 1 )
    {
LABEL_43:
      RtlStringCbPrintfW(pszDest, 0x100uLL, L" : Port %u", *((unsigned int *)a1 + 105));
      goto LABEL_44;
    }
LABEL_42:
    pszDest[0] = 0;
    goto LABEL_44;
  }
  if ( v16 != 6 )
  {
    v17 = v16 - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( !v18 || (v19 = v18 - 1) == 0 )
      {
        RtlStringCbPrintfW(
          pszDest,
          0x100uLL,
          L" : Channel %u : Device %u",
          *((unsigned int *)a1 + 106),
          *((_DWORD *)a1 + 107));
        goto LABEL_44;
      }
      if ( (unsigned int)(v19 - 1) > 1 )
        goto LABEL_42;
    }
  }
LABEL_36:
  RtlStringCbPrintfW(
    pszDest,
    0x100uLL,
    L" : Port %u : Target %u : LUN %u",
    *((unsigned int *)a1 + 105),
    *((_DWORD *)a1 + 106),
    *((_DWORD *)a1 + 107));
LABEL_44:
  v23 = 128LL;
  v24 = pszSrc;
  while ( *v24 )
  {
    ++v24;
    if ( !--v23 )
      goto LABEL_55;
  }
  v25 = pszDest;
  v26 = &pszSrc[128 - v23];
  do
  {
    if ( !v4 )
      break;
    if ( !*v25 )
      break;
    *v26++ = *v25++;
    --v4;
    --v23;
  }
  while ( v23 );
  v27 = v26 - 1;
  if ( v23 )
    v27 = v26;
  *v27 = 0;
LABEL_55:
  v28 = -1LL;
  do
    ++v28;
  while ( pszSrc[v28] );
  v29 = (unsigned int)(2 * v28 + 2);
  Pool2 = (wchar_t *)ExAllocatePool2(66LL, v29, 1112108368LL);
  if ( Pool2 )
  {
    v31 = 0;
    RtlStringCbCopyW(Pool2, v29, pszSrc);
    RtlInitUnicodeString((PUNICODE_STRING)a1 + 28, v32);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v31;
}
