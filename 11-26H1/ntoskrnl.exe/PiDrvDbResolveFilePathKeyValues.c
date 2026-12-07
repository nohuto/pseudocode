/*
 * XREFs of PiDrvDbResolveFilePathKeyValues
 * Callers:
 *     PiDrvDbResolveKeyFilePaths
 *     PiDrvDbResolveNodeFilePaths
 * Callees:
 *     _PnpCtxRegEnumValue
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryInfoKey
 *     _PnpCtxRegSetValue
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     PiDevCfgAppendMultiSz
 *     PiDrvDbQuerySystemPathWin32
 *     PiDrvDbResolveSystemFilePath
 *     RtlEqualUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall PiDrvDbResolveFilePathKeyValues(__int64 a1, char a2, UNICODE_STRING *a3, const UNICODE_STRING *a4)
{
  ULONG v4; // r12d
  int v9; // eax
  int appended; // ebx
  __int64 v11; // rcx
  void *v12; // r15
  _WORD *v13; // rdi
  __int64 v14; // rcx
  unsigned int v15; // r14d
  SIZE_T v16; // r13
  int v17; // eax
  unsigned __int64 v18; // rax
  const wchar_t *v19; // rsi
  const WCHAR *v20; // r14
  ULONG *v21; // rsi
  __int64 v22; // rcx
  const WCHAR *v23; // r14
  unsigned __int64 v24; // rax
  unsigned __int16 v25; // ax
  int v26; // r12d
  int v27; // eax
  unsigned __int16 Length; // ax
  const void **p_UnicodeString; // rdx
  int v30; // eax
  unsigned int v31; // ecx
  const WCHAR *v32; // rdx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rax
  SIZE_T NumberOfBytes; // [rsp+48h] [rbp-79h] BYREF
  SIZE_T v38; // [rsp+50h] [rbp-71h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-69h] BYREF
  const wchar_t *v40; // [rsp+68h] [rbp-59h] BYREF
  int v41; // [rsp+70h] [rbp-51h] BYREF
  ULONG v42; // [rsp+74h] [rbp-4Dh]
  HANDLE Handle; // [rsp+78h] [rbp-49h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+80h] [rbp-41h] BYREF
  HANDLE v45; // [rsp+90h] [rbp-31h] BYREF
  _WORD *v46; // [rsp+98h] [rbp-29h]
  PVOID Pool2; // [rsp+A0h] [rbp-21h]
  UNICODE_STRING v48; // [rsp+A8h] [rbp-19h] BYREF
  UNICODE_STRING v49; // [rsp+B8h] [rbp-9h] BYREF
  PVOID P[10]; // [rsp+C8h] [rbp+7h] BYREF

  v4 = 0;
  v45 = 0LL;
  NumberOfBytes = 0LL;
  Handle = 0LL;
  P[0] = 0LL;
  DestinationString = 0LL;
  v41 = 0;
  v48 = 0LL;
  UnicodeString = 0LL;
  v49 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  RtlInitUnicodeString(&UnicodeString, 0LL);
  RtlInitUnicodeString(&v49, 0LL);
  v9 = PnpCtxRegOpenKey(0LL, a1, L"Setup\\ResolveFilePaths", 0, 0x20019u, &v45);
  appended = v9;
  if ( v9 == -1073741772 )
  {
    goto LABEL_85;
  }
  if ( v9 < 0 )
  {
    goto LABEL_86;
  }
  appended = PiDrvDbQuerySystemPathWin32(a3, &DestinationString);
  if ( appended < 0 )
  {
    appended = 0;
    RtlInitUnicodeString(&DestinationString, 0LL);
  }
  if ( ((a2 & 2) == 0
     || (!a3 || RtlEqualUnicodeString(a3, &PiDrvDbSystemRootNt, 1u))
     && (!DestinationString.Buffer || RtlEqualUnicodeString(&DestinationString, &PiDrvDbSystemRootWin32, 1u)))
    && ((a2 & 1) == 0 || !a4 || !DestinationString.Buffer || RtlEqualUnicodeString(a4, &DestinationString, 1u)) )
  {
LABEL_85:
    appended = 0;
    goto LABEL_86;
  }
  Pool2 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v46 = 0LL;
  if ( (int)PnpCtxRegQueryInfoKey(v11, v45, 0LL, 0LL, 0LL, (_DWORD *)&NumberOfBytes + 1, &NumberOfBytes) < 0 )
  {
    v15 = 0;
    LODWORD(v16) = 0;
    NumberOfBytes = 0LL;
    goto LABEL_22;
  }
  v15 = 2 * HIDWORD(NumberOfBytes) + 2;
  HIDWORD(NumberOfBytes) = v15;
  if ( v15 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v15, 'bdpP');
    v12 = Pool2;
    if ( !Pool2 )
    {
      appended = -1073741670;
      goto LABEL_86;
    }
  }
  LODWORD(v16) = NumberOfBytes;
  if ( (_DWORD)NumberOfBytes )
  {
    v46 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'bdpP');
    v13 = v46;
    if ( !v46 )
    {
LABEL_20:
      appended = -1073741670;
      goto LABEL_81;
    }
  }
LABEL_22:
  while ( 2 )
  {
    v42 = v4;
    LODWORD(v40) = v15 >> 1;
    LODWORD(v38) = v16;
    v17 = PnpCtxRegEnumValue(v14, v45, v4, v12, &v40, &v41, v13, (unsigned int *)&v38);
    if ( v17 == -2147483622 )
    {
      break;
    }
    if ( v17 == -1073741789 )
    {
      if ( (unsigned int)v40 > v15 >> 1 )
      {
        v15 = 2 * (_DWORD)v40;
        HIDWORD(NumberOfBytes) = 2 * (_DWORD)v40;
        if ( v12 )
        {
          ExFreePoolWithTag(v12, 0);
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v15, 'bdpP');
        v12 = Pool2;
        if ( !Pool2 )
        {
          appended = -1073741670;
          goto LABEL_83;
        }
      }
      if ( (unsigned int)v38 <= (unsigned int)v16 )
      {
        goto LABEL_32;
      }
      v16 = (unsigned int)v38;
      LODWORD(NumberOfBytes) = v38;
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 0);
      }
      v46 = ExAllocatePool2(POOL_FLAG_PAGED, v16, 'bdpP');
      v13 = v46;
      if ( v46 )
      {
LABEL_32:
        --v4;
        goto LABEL_78;
      }
      goto LABEL_20;
    }
    v14 = 0LL;
    if ( v17 < 0 )
    {
      goto LABEL_80;
    }
    if ( v41 != 7 )
    {
      goto LABEL_78;
    }
    if ( (unsigned int)v38 < 4 )
    {
      goto LABEL_78;
    }
    v18 = (unsigned __int64)(unsigned int)v38 >> 1;
    if ( v13[v18 - 1] )
    {
      goto LABEL_78;
    }
    if ( v13[v18 - 2] )
    {
      goto LABEL_78;
    }
    v17 = PnpCtxRegOpenKey(0LL, a1, (const WCHAR *)v12, 0, 0x2001Fu, &Handle);
    if ( v17 == -1073741772 )
    {
      goto LABEL_78;
    }
    if ( v17 < 0 )
    {
LABEL_80:
      appended = v17;
      break;
    }
    v19 = v13;
    v40 = v13;
    if ( !*v13 )
    {
      goto LABEL_77;
    }
    do
    {
      v20 = &word_140B9AE10;
      if ( wcsicmp(v19, L" ") )
      {
        v20 = v19;
      }
      v38 = (SIZE_T)v20;
      if ( IopGetRegistryValue(Handle, v20, 0, P) < 0 )
      {
        goto LABEL_73;
      }
      v21 = (ULONG *)P[0];
      if ( *((_DWORD *)P[0] + 1) == 1 || *((_DWORD *)P[0] + 1) == 2 )
      {
        v31 = *((_DWORD *)P[0] + 3);
        if ( v31 - 3 > 0xFFFB )
        {
          goto LABEL_71;
        }
        v32 = (const WCHAR *)((char *)P[0] + *((unsigned int *)P[0] + 2));
        if ( v32[((unsigned __int64)v31 >> 1) - 1] )
        {
          goto LABEL_71;
        }
        RtlInitUnicodeString(&v48, v32);
        UnicodeString.Length = 0;
        v33 = PiDrvDbResolveSystemFilePath(
                (__int16 *)&v48,
                a2,
                a3,
                (const UNICODE_STRING *)((unsigned __int64)&DestinationString & -(__int64)(DestinationString.Buffer != 0LL)),
                a4,
                &UnicodeString);
        appended = v33;
        if ( v33 == -1073741275 || v33 == -1073741637 )
        {
          appended = 0;
          goto LABEL_71;
        }
        if ( v33 >= 0 )
        {
          v30 = PnpCtxRegSetValue(v34, Handle, v20, v21[1], UnicodeString.Buffer, UnicodeString.Length + 2);
          goto LABEL_69;
        }
      }
      else if ( *((_DWORD *)P[0] + 1) == 7 )
      {
        v22 = *((unsigned int *)P[0] + 3);
        if ( (unsigned int)(v22 - 4) <= 0xFFFA )
        {
          v23 = (const WCHAR *)((char *)P[0] + *((unsigned int *)P[0] + 2));
          v24 = (unsigned __int64)(unsigned int)v22 >> 1;
          if ( !v23[v24 - 1] && !v23[v24 - 2] )
          {
            v25 = 0;
            v26 = 0;
            v49.Length = 0;
            if ( *v23 )
            {
              while ( 1 )
              {
                RtlInitUnicodeString(&v48, v23);
                UnicodeString.Length = 0;
                v27 = PiDrvDbResolveSystemFilePath(
                        (__int16 *)&v48,
                        a2,
                        a3,
                        (const UNICODE_STRING *)((unsigned __int64)&DestinationString & -(__int64)(DestinationString.Buffer != 0LL)),
                        a4,
                        &UnicodeString);
                appended = v27;
                if ( v27 == -1073741275 || v27 == -1073741637 )
                {
                  Length = 0;
                  UnicodeString.Length = 0;
                }
                else
                {
                  if ( v27 < 0 )
                  {
                    goto LABEL_71;
                  }
                  Length = UnicodeString.Length;
                  ++v26;
                }
                p_UnicodeString = (const void **)&UnicodeString;
                if ( !Length )
                {
                  p_UnicodeString = (const void **)&v48;
                }
                appended = PiDevCfgAppendMultiSz(&v49, p_UnicodeString, 0LL, 1);
                if ( appended < 0 )
                {
                  goto LABEL_71;
                }
                v23 += ((unsigned __int64)v48.Length >> 1) + 1;
                if ( !*v23 )
                {
                  v25 = v49.Length;
                  break;
                }
              }
            }
            if ( v26 )
            {
              v30 = PnpCtxRegSetValue(v22, Handle, (const WCHAR *)v38, v21[1], v49.Buffer, v25);
LABEL_69:
              appended = v30;
            }
          }
        }
      }
LABEL_71:
      ExFreePoolWithTag(v21, 0);
      if ( appended < 0 )
      {
        break;
      }
      v19 = v40;
LABEL_73:
      v35 = -1LL;
      do
      {
        ++v35;
      }
      while ( v19[v35] );
      v19 += v35 + 1;
      v40 = v19;
    }
    while ( *v19 );
    v13 = v46;
    v12 = Pool2;
    LODWORD(v16) = NumberOfBytes;
    v15 = HIDWORD(NumberOfBytes);
    v4 = v42;
LABEL_77:
    ZwClose(Handle);
    if ( appended >= 0 )
    {
LABEL_78:
      ++v4;
      continue;
    }
    break;
  }
LABEL_81:
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
LABEL_83:
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
LABEL_86:
  RtlFreeAnsiString(&DestinationString);
  RtlFreeAnsiString(&UnicodeString);
  RtlFreeAnsiString(&v49);
  if ( v45 )
  {
    ZwClose(v45);
  }
  return (unsigned int)appended;
}
