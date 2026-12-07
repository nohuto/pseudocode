/*
 * XREFs of ?IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z
 * Callers:
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     __security_check_cookie
 *     WPP_SF_
 */

__int64 __fastcall IsSessionConfigEmpty(struct _WLSM_GLOBAL_CONTEXT *a1, int *a2)
{
  const wchar_t *v2; // r8
  __int64 v3; // rsi
  WCHAR *v5; // rbp
  __int64 v6; // rax
  wchar_t *v7; // rdx
  __int64 v8; // r9
  LSTATUS v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rax
  HANDLE ProcessHeap; // rax
  _WORD *v15; // rax
  _WORD *v16; // r11
  unsigned __int64 v17; // rdi
  __int64 v18; // rcx
  const WCHAR *v19; // rdx
  unsigned __int64 v20; // r8
  _WORD *v21; // r9
  _WORD *v22; // rcx
  int v23; // r10d
  HANDLE v24; // rax
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rax
  int v28; // ecx
  const wchar_t *v29; // r8
  __int64 v30; // rcx
  _WORD *v31; // r9
  _WORD *v32; // rcx
  int v33; // r8d
  unsigned __int64 v34; // rcx
  _WORD *v35; // rax
  unsigned __int64 v36; // rax
  wchar_t *v37; // rcx
  _WORD *v38; // rdx
  _WORD *v39; // rcx
  LSTATUS v40; // eax
  DWORD cbData; // [rsp+30h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-B0h] BYREF
  wchar_t v43[56]; // [rsp+40h] [rbp-A8h] BYREF

  v2 = L"Session";
  v3 = 2147483646LL;
  *a2 = 1;
  v5 = 0LL;
  hKey = 0LL;
  v6 = 2147483646LL;
  v7 = v43;
  v8 = 50LL;
  while ( v6 && *v2 )
  {
    *v7++ = *v2++;
    --v6;
    if ( !--v8 )
    {
      *(v7 - 1) = 0;
      v9 = 122;
      goto LABEL_27;
    }
  }
  v10 = *((_QWORD *)a1 + 2);
  v11 = -1LL;
  *v7 = 0;
  v12 = -1LL;
  while ( v43[++v12] != 0 )
  {
    ;
  }
  _ultow(*(_DWORD *)(v10 + 88), &v43[v12], 10);
  do
  {
    ++v11;
  }
  while ( v43[v11] );
  ProcessHeap = GetProcessHeap();
  v15 = HeapAlloc(ProcessHeap, 8u, 2 * v11 + 120);
  v16 = v15;
  if ( !v15 )
  {
    v9 = 14;
    goto LABEL_27;
  }
  v17 = v11 + 60;
  if ( !v17 )
  {
    v23 = -2147024809;
    goto LABEL_22;
  }
  if ( v17 > 0x7FFFFFFF )
  {
    v23 = -2147024809;
    *v15 = 0;
LABEL_22:
    v9 = v23;
    goto LABEL_23;
  }
  v18 = 2147483646LL;
  v19 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility";
  v20 = v17;
  v21 = v15;
  do
  {
    if ( !v18 )
    {
      break;
    }
    if ( !*v19 )
    {
      break;
    }
    *v21++ = *v19++;
    --v18;
    --v20;
  }
  while ( v20 );
  v22 = v21 - 1;
  v9 = -2147024774;
  if ( v20 )
  {
    v22 = v21;
  }
  v23 = -2147024774;
  if ( v20 )
  {
    v23 = 0;
  }
  *v22 = 0;
  if ( !v20 )
  {
    goto LABEL_22;
  }
  v26 = v17;
  while ( *v15 )
  {
    ++v15;
    if ( !--v26 )
    {
      v23 = -2147024809;
      v27 = 0LL;
      v28 = -2147024809;
      v26 = v17;
      goto LABEL_37;
    }
  }
  v28 = 0;
  v27 = v17 - v26;
  v23 = -2147024809;
LABEL_37:
  if ( v28 < 0 )
  {
    v9 = v28;
    goto LABEL_24;
  }
  v29 = L"\\";
  v30 = 2147483646LL;
  v31 = &v16[v27];
  do
  {
    if ( !v30 )
    {
      break;
    }
    if ( !*v29 )
    {
      break;
    }
    *v31++ = *v29++;
    --v30;
    --v26;
  }
  while ( v26 );
  v32 = v31 - 1;
  v33 = -2147024774;
  if ( v26 )
  {
    v32 = v31;
    v33 = 0;
  }
  *v32 = 0;
  if ( !v26 )
  {
    v9 = v33;
    goto LABEL_24;
  }
  v34 = v17;
  v35 = v16;
  while ( *v35 )
  {
    ++v35;
    if ( !--v34 )
    {
      v36 = 0LL;
      goto LABEL_50;
    }
  }
  v23 = 0;
  v36 = v17 - v34;
  v17 = v34;
LABEL_50:
  if ( v23 < 0 )
  {
    goto LABEL_22;
  }
  v37 = v43;
  v38 = &v16[v36];
  do
  {
    if ( !v3 )
    {
      break;
    }
    if ( !*v37 )
    {
      break;
    }
    *v38++ = *v37++;
    --v3;
    --v17;
  }
  while ( v17 );
  v39 = v38 - 1;
  if ( v17 )
  {
    v39 = v38;
    v9 = 0;
  }
  *v39 = 0;
LABEL_23:
  if ( v9 >= 0 )
  {
    v5 = v16;
LABEL_59:
    v9 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v5, 0, 0xF003Fu, &hKey);
    if ( !v9 )
    {
      cbData = 0;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Bu, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids);
      }
      v40 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &cbData);
      v9 = v40;
      if ( cbData && !v40 )
      {
        *a2 = 0;
      }
    }
    goto LABEL_27;
  }
LABEL_24:
  if ( (v9 & 0x1FFF0000) == 0x70000 )
  {
    v9 = (unsigned __int16)v9;
  }
  if ( !v9 )
  {
    goto LABEL_59;
  }
LABEL_27:
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  if ( v5 )
  {
    v24 = GetProcessHeap();
    HeapFree(v24, 0, v5);
  }
  return (unsigned int)v9;
}
