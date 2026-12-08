/*
 * XREFs of PiDrvDbOverlayCopyKeys
 * Callers:
 *     PiDrvDbOverlayCopyKeys
 *     PiDrvDbOverlayNodeHive
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegCreateKey
 *     _PnpCtxRegEnumKey
 *     _PnpCtxRegEnumValue
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryInfoKey
 *     _PnpCtxRegQueryValue
 *     _PnpCtxRegSetValue
 *     _wcsnicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiDrvDbOverlayCopyKeys
 *     ZwClose
 *     ZwQueryKey
 */

__int64 __fastcall PiDrvDbOverlayCopyKeys(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        int a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8)
{
  int v10; // ebx
  ULONG v11; // ebx
  __int64 v12; // rcx
  PVOID Pool2; // rdi
  __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // r12d
  PVOID v17; // r15
  unsigned int v18; // r13d
  unsigned __int64 v19; // r14
  ULONG v20; // esi
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rsi
  unsigned int j; // r14d
  __int64 v25; // rdx
  __int16 v26; // ax
  unsigned int v27; // r13d
  bool v28; // zf
  HANDLE v29; // rdx
  __int64 v30; // rcx
  int v31; // eax
  ULONG v32; // esi
  unsigned int v33; // r13d
  SIZE_T v34; // r14
  unsigned int v36; // [rsp+30h] [rbp-81h]
  ULONG v37; // [rsp+40h] [rbp-71h] BYREF
  ULONG i; // [rsp+44h] [rbp-6Dh] BYREF
  unsigned int NumberOfBytes; // [rsp+48h] [rbp-69h] BYREF
  unsigned int NumberOfBytes_4; // [rsp+4Ch] [rbp-65h]
  ULONG ResultLength; // [rsp+50h] [rbp-61h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-59h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-51h] BYREF
  PVOID P; // [rsp+68h] [rbp-49h]
  unsigned int v45; // [rsp+70h] [rbp-41h]
  int v46; // [rsp+74h] [rbp-3Dh] BYREF
  ULONG v47; // [rsp+78h] [rbp-39h] BYREF
  ULONG v48; // [rsp+7Ch] [rbp-35h] BYREF
  HANDLE v49; // [rsp+80h] [rbp-31h] BYREF
  __int64 v50; // [rsp+88h] [rbp-29h]
  __int64 v51; // [rsp+90h] [rbp-21h]
  __int64 KeyInformation; // [rsp+98h] [rbp-19h] BYREF
  int v53; // [rsp+A0h] [rbp-11h]

  v45 = a7;
  v51 = a8;
  v50 = a6;
  KeyInformation = 0LL;
  v53 = 0;
  KeyHandle = 0LL;
  v49 = 0LL;
  Handle = 0LL;
  v46 = 0;
  v47 = 0;
  i = 0;
  v37 = 0;
  NumberOfBytes = 0;
  v48 = 0;
  ResultLength = 0;
  v10 = PnpCtxRegOpenKey(0LL, a1, a2, 8u, 0x20019u, &KeyHandle);
  if ( v10 >= 0 )
  {
    v11 = 0;
    if ( ZwQueryKey(KeyHandle, KeyFlagsInformation, &KeyInformation, 0xCu, &ResultLength) >= 0 )
    {
      if ( (KeyInformation & 0x200000000LL) != 0 )
      {
        v10 = -2147483603;
        goto LABEL_83;
      }
      v11 = (KeyInformation & 0x100000000LL) != 0;
    }
    v10 = PnpCtxRegCreateKey(0LL, a3, a4, v11, 0x6001Fu, 0LL, &v49, &v47);
    if ( v10 >= 0 )
    {
      Pool2 = 0LL;
      if ( (int)PnpCtxRegQueryInfoKey(v12, KeyHandle, 0LL, &i, 0LL, &v37, &NumberOfBytes) < 0 )
      {
        v16 = 0;
      }
      else
      {
        v15 = v37;
        if ( i > v37 )
        {
          v15 = i;
        }
        v16 = 2 * v15 + 2;
        if ( 2 * v15 != -2 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v16, 'bdpP');
          if ( !Pool2 )
          {
            v10 = -1073741670;
            goto LABEL_83;
          }
        }
      }
      P = 0LL;
      v17 = 0LL;
      if ( NumberOfBytes )
      {
        v18 = 0;
        v17 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'bdpP');
        if ( !v17 )
        {
          goto LABEL_16;
        }
      }
      else
      {
        v18 = 0;
      }
      if ( a6 )
      {
        if ( v45 )
        {
          P = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v45, 'bdpP');
          if ( !P )
          {
LABEL_16:
            v10 = -1073741670;
LABEL_77:
            if ( Pool2 )
            {
              ExFreePoolWithTag(Pool2, 0);
            }
LABEL_79:
            if ( v17 )
            {
              ExFreePoolWithTag(v17, 0);
            }
            if ( P )
            {
              ExFreePoolWithTag(P, 0);
            }
            goto LABEL_83;
          }
        }
      }
      v19 = (unsigned __int64)P;
      v20 = 0;
      for ( i = 0; ; i = v20 )
      {
        v37 = v16 >> 1;
        v21 = PnpCtxRegEnumKey(v14, KeyHandle, v20, (char *)Pool2, &v37);
        if ( v21 == -2147483622 )
        {
          if ( v10 >= 0 )
          {
            v32 = 0;
            v33 = NumberOfBytes;
            while ( 1 )
            {
              v37 = v16 >> 1;
              NumberOfBytes = v33;
              v21 = PnpCtxRegEnumValue(v22, KeyHandle, v32, Pool2, &v37, &v48, v17, &NumberOfBytes);
              if ( v21 == -2147483622 )
              {
                break;
              }
              if ( v21 == -1073741789 )
              {
                if ( v37 > v16 >> 1 )
                {
                  v16 = 2 * v37;
                  if ( Pool2 )
                  {
                    ExFreePoolWithTag(Pool2, 0);
                  }
                  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v16, 'bdpP');
                  if ( !Pool2 )
                  {
                    goto LABEL_57;
                  }
                }
                v34 = NumberOfBytes;
                if ( NumberOfBytes > v33 )
                {
                  v33 = NumberOfBytes;
                  if ( v17 )
                  {
                    ExFreePoolWithTag(v17, 0);
                  }
                  v17 = ExAllocatePool2(POOL_FLAG_PAGED, v34, 'bdpP');
                  if ( !v17 )
                  {
                    goto LABEL_16;
                  }
                }
                --v32;
              }
              else
              {
                if ( v21 < 0 )
                {
                  goto LABEL_76;
                }
                if ( v47 != 2
                  || (ResultLength = 0,
                      PnpCtxRegQueryValue(v22, v49, (const WCHAR *)Pool2, 0LL, 0LL, &ResultLength) != STATUS_BUFFER_TOO_SMALL) )
                {
                  v10 = PnpCtxRegSetValue(v22, v49, (const WCHAR *)Pool2, v48, v17, NumberOfBytes);
                  if ( v10 < 0 )
                  {
                    goto LABEL_77;
                  }
                }
              }
              ++v32;
            }
          }
          goto LABEL_77;
        }
        if ( v21 == -1073741789 )
        {
          v16 = 2 * v37;
          if ( Pool2 )
          {
            ExFreePoolWithTag(Pool2, 0);
          }
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v16, 'bdpP');
          if ( !Pool2 )
          {
LABEL_57:
            v10 = -1073741670;
            goto LABEL_79;
          }
          --v20;
        }
        else
        {
          if ( v21 < 0 )
          {
            goto LABEL_76;
          }
          v14 = v50;
          NumberOfBytes_4 = 0;
          if ( v50 )
          {
            v23 = v37;
            if ( v37 )
            {
              for ( j = 0; j < v45; ++j )
              {
                if ( wcsnicmp(*(const wchar_t **)(v14 + 8LL * j), (const wchar_t *)Pool2, (unsigned int)(v23 - 1)) )
                {
                  goto LABEL_38;
                }
                v25 = *(_QWORD *)(v50 + 8LL * j) + 2 * v23;
                v26 = *(_WORD *)(v25 - 2);
                if ( !v26 )
                {
                  v18 = NumberOfBytes_4;
                  LODWORD(v23) = 0;
                  break;
                }
                if ( v26 == 92 && P )
                {
                  v27 = NumberOfBytes_4;
                  *((_QWORD *)P + NumberOfBytes_4) = v25;
                  v18 = v27 + 1;
                  NumberOfBytes_4 = v18;
                }
                else
                {
LABEL_38:
                  v18 = NumberOfBytes_4;
                }
                v14 = v50;
              }
              v19 = (unsigned __int64)P;
              v28 = (_DWORD)v23 == 0;
              v20 = i;
              if ( v28 )
              {
                v18 = 0;
                goto LABEL_43;
              }
            }
            else
            {
              v20 = i;
            }
          }
          if ( !v51 )
          {
            goto LABEL_52;
          }
          v21 = PnpCtxRegOpenKey(0LL, v51, (const WCHAR *)Pool2, 0, 0x20019u, &Handle);
          if ( v21 == -1073741772 )
          {
            v18 = 0;
            Handle = 0LL;
            goto LABEL_43;
          }
          if ( v21 < 0 )
          {
LABEL_76:
            v10 = v21;
            goto LABEL_77;
          }
          v10 = PnpCtxRegQueryInfoKey(0LL, Handle, &v46, 0LL, 0LL, 0LL, 0LL);
          if ( v10 < 0 )
          {
            goto LABEL_77;
          }
          if ( v46 )
          {
LABEL_52:
            v29 = Handle;
          }
          else
          {
            ZwClose(Handle);
            v29 = 0LL;
            Handle = 0LL;
          }
          v36 = v18;
          v30 = v19 & -(__int64)(v18 != 0);
          v18 = 0;
          v31 = PiDrvDbOverlayCopyKeys(
                  (__int64)KeyHandle,
                  (const WCHAR *)Pool2,
                  (__int64)v49,
                  (const WCHAR *)Pool2,
                  0,
                  v30,
                  v36,
                  (__int64)v29);
          v10 = v31;
          if ( v31 == -2147483603 )
          {
            v10 = 0;
          }
          else if ( v31 < 0 )
          {
            goto LABEL_77;
          }
        }
LABEL_43:
        ++v20;
      }
    }
  }
LABEL_83:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v49 )
  {
    ZwClose(v49);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v10;
}
