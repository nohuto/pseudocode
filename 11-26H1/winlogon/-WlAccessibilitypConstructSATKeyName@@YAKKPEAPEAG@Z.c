/*
 * XREFs of ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x140016850
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140014640 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z @ 0x1400166FC (-WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x1400167A8 (-WlAccessibilitypDeleteSATKey@@YAKK@Z.c)
 *     ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140016B60 (-WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14005E3FC (-WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

__int64 __fastcall WlAccessibilitypConstructSATKeyName(unsigned int Value, unsigned __int16 **a2)
{
  __int64 v2; // rsi
  const wchar_t *v4; // r9
  __int64 v5; // rax
  wchar_t *v6; // r8
  __int64 v8; // rcx
  __int64 result; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v14; // rax
  unsigned __int16 *v15; // rbx
  unsigned __int64 v16; // rdi
  __int64 v17; // rcx
  const WCHAR *v18; // rdx
  unsigned __int64 v19; // r8
  unsigned __int16 *v20; // r9
  unsigned __int16 *v21; // rax
  int v22; // r11d
  int v23; // r10d
  unsigned __int64 v24; // rcx
  unsigned __int16 *v25; // rax
  unsigned __int64 v26; // rax
  int v27; // edx
  const wchar_t *v28; // r8
  __int64 v29; // rdx
  unsigned __int16 *v30; // r9
  unsigned __int16 *v31; // rax
  unsigned __int64 v32; // rcx
  unsigned __int16 *v33; // rax
  unsigned __int64 v34; // rax
  unsigned __int16 *v35; // rcx
  unsigned __int16 *v36; // rdx
  unsigned __int16 *v37; // rax
  wchar_t v38[56]; // [rsp+20h] [rbp-98h] BYREF

  v2 = 2147483646LL;
  v4 = L"Session";
  v5 = 2147483646LL;
  v6 = v38;
  v8 = 50LL;
  while ( v5 && *v4 )
  {
    *v6++ = *v4++;
    --v5;
    if ( !--v8 )
      return 122LL;
  }
  v10 = -1LL;
  *v6 = 0;
  v11 = -1LL;
  while ( v38[++v11] != 0 )
    ;
  _ultow(Value, &v38[v11], 10);
  do
    ++v10;
  while ( v38[v10] );
  ProcessHeap = GetProcessHeap();
  v14 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, 2 * v10 + 120);
  v15 = v14;
  if ( !v14 )
    return 14LL;
  v16 = v10 + 60;
  if ( !v16 )
  {
    v23 = -2147024809;
    goto LABEL_22;
  }
  if ( v16 > 0x7FFFFFFF )
  {
    v23 = -2147024809;
    *v14 = 0;
    goto LABEL_22;
  }
  v17 = 2147483646LL;
  v18 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility";
  v19 = v16;
  v20 = v14;
  do
  {
    if ( !v17 )
      break;
    if ( !*v18 )
      break;
    *v20++ = *v18++;
    --v17;
    --v19;
  }
  while ( v19 );
  v21 = v20 - 1;
  v22 = -2147024774;
  if ( v19 )
    v21 = v20;
  v23 = -2147024774;
  if ( v19 )
    v23 = 0;
  *v21 = 0;
  if ( !v19 )
    goto LABEL_22;
  v24 = v16;
  v25 = v15;
  while ( *v25 )
  {
    ++v25;
    if ( !--v24 )
    {
      v23 = -2147024809;
      v26 = 0LL;
      v27 = -2147024809;
      v24 = v16;
      goto LABEL_30;
    }
  }
  v27 = 0;
  v26 = v16 - v24;
  v23 = -2147024809;
LABEL_30:
  if ( v27 >= 0 )
  {
    v28 = L"\\";
    v29 = 2147483646LL;
    v30 = &v15[v26];
    do
    {
      if ( !v29 )
        break;
      if ( !*v28 )
        break;
      *v30++ = *v28++;
      --v29;
      --v24;
    }
    while ( v24 );
    v31 = v30 - 1;
    v27 = -2147024774;
    if ( v24 )
    {
      v31 = v30;
      v27 = 0;
    }
    *v31 = 0;
    if ( v24 )
    {
      v32 = v16;
      v33 = v15;
      while ( *v33 )
      {
        ++v33;
        if ( !--v32 )
        {
          v34 = 0LL;
          goto LABEL_43;
        }
      }
      v23 = 0;
      v34 = v16 - v32;
      v16 = v32;
LABEL_43:
      if ( v23 >= 0 )
      {
        v35 = v38;
        v36 = &v15[v34];
        do
        {
          if ( !v2 )
            break;
          if ( !*v35 )
            break;
          *v36++ = *v35++;
          --v2;
          --v16;
        }
        while ( v16 );
        v37 = v36 - 1;
        if ( v16 )
        {
          v37 = v36;
          v22 = 0;
        }
        *v37 = 0;
LABEL_23:
        if ( v22 >= 0 )
        {
          *a2 = v15;
          return 0LL;
        }
        goto LABEL_52;
      }
LABEL_22:
      v22 = v23;
      goto LABEL_23;
    }
  }
  v22 = v27;
LABEL_52:
  result = (unsigned __int16)v22;
  if ( (v22 & 0x1FFF0000) != 0x70000 )
    return (unsigned int)v22;
  return result;
}
