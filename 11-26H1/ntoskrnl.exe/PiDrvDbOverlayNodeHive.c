/*
 * XREFs of PiDrvDbOverlayNodeHive
 * Callers:
 *     PiDrvDbSetupNodeHive
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegCreateKey
 *     _PnpCtxRegEnumKey
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryValue
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     PiDrvDbOverlayCopyKeys
 *     ZwClose
 */

__int64 __fastcall PiDrvDbOverlayNodeHive(__int64 a1, const wchar_t *a2, __int64 a3)
{
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  char *Pool2; // r14
  ULONG v14; // r12d
  ULONG i; // r8d
  __int64 v16; // rcx
  int v17; // edi
  int v18; // esi
  HANDLE v19; // r8
  int v20; // eax
  int v22; // [rsp+20h] [rbp-89h]
  int v23; // [rsp+20h] [rbp-89h]
  unsigned int v24; // [rsp+40h] [rbp-69h] BYREF
  int v25; // [rsp+44h] [rbp-65h] BYREF
  int v26; // [rsp+48h] [rbp-61h] BYREF
  int v27; // [rsp+4Ch] [rbp-5Dh] BYREF
  HANDLE v28; // [rsp+50h] [rbp-59h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-51h] BYREF
  HANDLE v30; // [rsp+60h] [rbp-49h] BYREF
  HANDLE v31; // [rsp+68h] [rbp-41h] BYREF
  HANDLE v32; // [rsp+70h] [rbp-39h] BYREF
  HANDLE v33; // [rsp+78h] [rbp-31h] BYREF
  _OWORD v34[2]; // [rsp+80h] [rbp-29h] BYREF
  const wchar_t *v35; // [rsp+A0h] [rbp-9h]

  v33 = 0LL;
  memset_0(v34, 0, 0x40uLL);
  v31 = 0LL;
  v30 = 0LL;
  v28 = 0LL;
  v32 = 0LL;
  Handle = 0LL;
  v26 = 0;
  v27 = 0;
  v25 = 0;
  if ( wcsicmp(a2, L"SYSTEM") )
  {
    v9 = 0;
    if ( !wcsicmp(a2, L"SOFTWARE") && (*(_DWORD *)(a1 + 492) & 0x20) == 0 )
    {
      goto LABEL_3;
    }
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 492);
    if ( (v6 & 0x10) == 0 )
    {
LABEL_3:
      v7 = 0;
      goto LABEL_48;
    }
    v34[0] = *(_OWORD *)off_140BE61B8;
    v34[1] = *(_OWORD *)off_140BE61C8;
    if ( (v6 & 0xC0) != 0 )
    {
      v8 = PnpCtxRegOpenKey(0LL, a3, L"ControlSet001\\Services", 0, 0x20019u, &v28);
      v7 = v8;
      if ( v8 == -1073741772 )
      {
        v28 = 0LL;
      }
      else if ( v8 < 0 )
      {
        goto LABEL_48;
      }
    }
    v35 = L"ControlSet001\\Services";
    v9 = 5;
  }
  *((_QWORD *)v34 + v9) = L"Setup\\ResolveFilePaths";
  v10 = PnpCtxRegOpenKey(
          0LL,
          2147483650LL,
          L"System\\CurrentControlSet\\Control\\StateSeparation\\PnP\\DriverHiveOverlays",
          0,
          0x20019u,
          &v31);
  v7 = v10;
  if ( v10 == -1073741772 )
  {
    v31 = 0LL;
  }
  else
  {
    if ( v10 < 0 )
    {
      goto LABEL_48;
    }
    v11 = PnpCtxRegOpenKey(0LL, (__int64)v31, a2, 0, 0x20019u, &v30);
    v7 = v11;
    if ( v11 == -1073741772 )
    {
      v30 = 0LL;
    }
    else if ( v11 < 0 )
    {
      goto LABEL_48;
    }
  }
  v7 = PnpCtxRegOpenKey(0LL, 2147483650LL, a2, 0, 0x2001Fu, &v33);
  if ( v7 >= 0 )
  {
    v7 = PiDrvDbOverlayCopyKeys(a3, 0LL, (__int64)v33, 0LL, v22, (__int64)v34, v9 + 1, (__int64)v30);
    if ( v7 >= 0 )
    {
      if ( v28 )
      {
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x208uLL, 'bdpP');
        if ( !Pool2 )
        {
          v7 = -1073741670;
          goto LABEL_48;
        }
        v14 = 0;
        for ( i = 0; ; i = v14 )
        {
          v24 = 260;
          v20 = PnpCtxRegEnumKey(v12, v28, i, Pool2, &v24);
          if ( v20 == -2147483622 )
          {
LABEL_47:
            ExFreePoolWithTag(Pool2, 0);
            goto LABEL_48;
          }
          if ( v20 < 0 || (int)PnpCtxRegOpenKey(0LL, (__int64)v28, (const WCHAR *)Pool2, 0, 0x20019u, &Handle) < 0 )
          {
            goto LABEL_45;
          }
          v24 = 4;
          if ( PnpCtxRegQueryValue(v12, Handle, L"Type", &v25, &v26, &v24) < 0 || v25 != 4 || v24 != 4 )
          {
            break;
          }
          v24 = 4;
          if ( PnpCtxRegQueryValue(v16, Handle, L"Start", &v25, &v27, &v24) < 0 || v25 != 4 || v24 != 4 )
          {
            v17 = v26;
LABEL_34:
            v27 = 0;
            v18 = 0;
            goto LABEL_35;
          }
          v17 = v26;
          v18 = v27;
LABEL_35:
          ZwClose(Handle);
          if ( !v17 )
          {
            goto LABEL_45;
          }
          if ( (v17 & 0xB) == 0 || v18 == 2 )
          {
            if ( (*(_DWORD *)(a1 + 492) & 0x80u) == 0 )
            {
              goto LABEL_45;
            }
          }
          else if ( (*(_DWORD *)(a1 + 492) & 0x40) == 0 )
          {
            goto LABEL_45;
          }
          v19 = v32;
          if ( !v32 )
          {
            v7 = PnpCtxRegCreateKey(0LL, (__int64)v33, L"ControlSet001\\Services", 0, 0x2001Fu, 0LL, &v32, 0LL);
            if ( v7 < 0 )
            {
              goto LABEL_47;
            }
            v19 = v32;
          }
          v7 = PiDrvDbOverlayCopyKeys(
                 (__int64)v28,
                 (const WCHAR *)Pool2,
                 (__int64)v19,
                 (const WCHAR *)Pool2,
                 v23,
                 0LL,
                 0,
                 0LL);
          if ( v7 < 0 )
          {
            goto LABEL_47;
          }
LABEL_45:
          ++v14;
        }
        v17 = 0;
        v26 = 0;
        goto LABEL_34;
      }
    }
  }
LABEL_48:
  if ( v30 )
  {
    ZwClose(v30);
  }
  if ( v31 )
  {
    ZwClose(v31);
  }
  if ( v28 )
  {
    ZwClose(v28);
  }
  if ( v32 )
  {
    ZwClose(v32);
  }
  if ( v33 )
  {
    ZwClose(v33);
  }
  return (unsigned int)v7;
}
