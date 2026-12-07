/*
 * XREFs of PipUpdateDeviceProducts
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegCloseKey
 *     _PnpCtxRegCreateKey
 *     _PnpCtxRegCreateTree
 *     _PnpCtxRegDeleteValue
 *     _PnpCtxRegEnumKey
 *     _PnpCtxRegEnumValue
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryInfoKey
 *     _PnpCtxRegQueryValue
 *     _PnpCtxRegSetValue
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeQueryBootTimeValues
 *     RtlGetPersistedStateLocation
 */

void __fastcall PipUpdateDeviceProducts(PVOID P)
{
  ULONG v1; // esi
  PVOID v2; // rbx
  PVOID v3; // rdi
  wchar_t *v4; // r15
  char *v5; // r12
  __int64 v6; // rcx
  ULONG BufferLengthIn; // ebx
  __int64 v8; // rcx
  ULONG v9; // r14d
  unsigned int v10; // r13d
  NTSTATUS v11; // eax
  ULONG v12; // ebx
  __int64 v13; // rcx
  ULONG v14; // esi
  int v15; // r14d
  PVOID Pool2; // r13
  ULONG v17; // ebx
  __int64 v18; // rcx
  __int64 BufferLengthOut; // [rsp+40h] [rbp-79h] BYREF
  int v20; // [rsp+48h] [rbp-71h] BYREF
  void *v21; // [rsp+50h] [rbp-69h]
  PVOID v22; // [rsp+58h] [rbp-61h]
  HANDLE v23; // [rsp+60h] [rbp-59h] BYREF
  unsigned int v24; // [rsp+68h] [rbp-51h] BYREF
  int v25; // [rsp+6Ch] [rbp-4Dh] BYREF
  HANDLE v26; // [rsp+70h] [rbp-49h] BYREF
  LARGE_INTEGER v27; // [rsp+78h] [rbp-41h] BYREF
  HANDLE v28; // [rsp+80h] [rbp-39h] BYREF
  ULONG v29; // [rsp+88h] [rbp-31h] BYREF
  ULONG v30; // [rsp+8Ch] [rbp-2Dh] BYREF
  ULONG v31; // [rsp+90h] [rbp-29h] BYREF
  HANDLE v32; // [rsp+98h] [rbp-21h] BYREF
  PWCHAR TargetPath; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-11h] BYREF
  wchar_t Str1[8]; // [rsp+B0h] [rbp-9h] BYREF

  v1 = 0;
  v22 = P;
  v2 = P;
  v27.QuadPart = 0LL;
  v34 = 0LL;
  v3 = 0LL;
  v28 = 0LL;
  v4 = 0LL;
  v23 = 0LL;
  TargetPath = 0LL;
  v5 = 0LL;
  v26 = 0LL;
  v32 = 0LL;
  LODWORD(BufferLengthOut) = 0;
  v24 = 0;
  v25 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v20 = 0;
  v21 = 0LL;
  if ( (int)PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 15, &TargetPath) < 0
    || (unsigned int)PnpCtxRegOpenKey(0LL, (__int64)TargetPath, L"Current\\ProductIds", 0, 0x20019u, &v32) == -1073741772
    || RtlGetPersistedStateLocation(
         L"DynamicInstalledProducts",
         0LL,
         L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Update\\TargetingInfo\\DynamicInstalled",
         LocationTypeRegistry,
         0LL,
         0,
         (PULONG)&BufferLengthOut) != STATUS_BUFFER_OVERFLOW )
  {
    Pool2 = 0LL;
    goto LABEL_54;
  }
  BufferLengthIn = BufferLengthOut;
  TargetPath = (PWCHAR)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)BufferLengthOut, 'nipP');
  v4 = TargetPath;
  if ( TargetPath )
  {
    if ( RtlGetPersistedStateLocation(
           L"DynamicInstalledProducts",
           0LL,
           L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Update\\TargetingInfo\\DynamicInstalled",
           LocationTypeRegistry,
           TargetPath,
           BufferLengthIn,
           (PULONG)&BufferLengthOut) >= 0
      && !(unsigned int)PnpCtxRegCreateTree(0LL, 0LL, v4, 0, 0x2001Fu, 0LL, &v28, 0LL) )
    {
      KeQueryBootTimeValues(&BufferLengthOut, &v27, &v34);
      v27.QuadPart -= v34;
      if ( !(unsigned int)PnpCtxRegQueryInfoKey(v8, v28, &v29, &v24, 0LL, 0LL, 0LL) )
      {
        v9 = v29;
        if ( !v29 )
        {
LABEL_35:
          if ( (unsigned int)PnpCtxRegQueryInfoKey(v6, v32, 0LL, 0LL, &v30, &v25, 0LL) || (v14 = v30) == 0 )
          {
            Pool2 = v21;
          }
          else
          {
            v15 = v25 + 1;
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (unsigned int)(v25 + 1), 'nipP');
            if ( Pool2 )
            {
              v17 = 0;
              if ( v14 )
              {
                do
                {
                  v25 = v15;
                  if ( v26 )
                  {
                    PnpCtxRegCloseKey(v6, v26);
                    v26 = 0LL;
                  }
                  if ( (int)PnpCtxRegEnumValue(v6, v32, v17, Pool2, &v25, 0LL, 0LL, 0LL) >= 0
                    && (int)PnpCtxRegCreateKey(0LL, (__int64)v28, (const WCHAR *)Pool2, 0, 0x20006u, 0LL, &v26, &v31) >= 0 )
                  {
                    if ( v31 == 1 )
                    {
                      PnpCtxRegSetValue(v6, v26, L"CreationTime", 3u, &v27, 8u);
                    }
                    LODWORD(BufferLengthOut) = 0;
                    if ( PnpCtxRegQueryValue(v6, v26, L"Version", 0LL, 0LL, (unsigned int *)&BufferLengthOut) == STATUS_OBJECT_NAME_NOT_FOUND
                      && PnpCtxRegSetValue(v6, v26, L"Version", 1u, L"0.0.0.0", 0x10u) >= 0 )
                    {
                      PnpCtxRegSetValue(v6, v26, L"ActivationTime", 3u, &v27, 8u);
                      PnpCtxRegSetValue(v18, v26, L"Source", 1u, (void *)L"SMBIOS", 0xEu);
                    }
                  }
                  ++v17;
                }
                while ( v17 < v14 );
                v4 = TargetPath;
              }
            }
          }
          goto LABEL_53;
        }
        v10 = v24 + 1;
        v5 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (v24 + 1), 'nipP');
        if ( v5 )
        {
          if ( v9 )
          {
            while ( 1 )
            {
              v24 = v10;
              if ( v23 )
              {
                PnpCtxRegCloseKey(v6, v23);
                v23 = 0LL;
              }
              if ( (int)PnpCtxRegEnumKey(v6, v28, v1, v5, &v24) < 0 )
              {
                goto LABEL_34;
              }
              if ( (int)PnpCtxRegOpenKey(0LL, (__int64)v28, (const WCHAR *)v5, 0, 0x2001Fu, &v23) < 0 )
              {
                goto LABEL_34;
              }
              LODWORD(BufferLengthOut) = 14;
              if ( PnpCtxRegQueryValue(v6, v23, L"Source", &v20, Str1, (unsigned int *)&BufferLengthOut) < 0 )
              {
                goto LABEL_34;
              }
              if ( v20 != 1 )
              {
                goto LABEL_34;
              }
              if ( (_DWORD)BufferLengthOut != 14 )
              {
                goto LABEL_34;
              }
              if ( wcsicmp(Str1, L"SMBIOS") )
              {
                goto LABEL_34;
              }
              LODWORD(BufferLengthOut) = 0;
              if ( PnpCtxRegQueryValue(v6, v32, (const WCHAR *)v5, 0LL, 0LL, (unsigned int *)&BufferLengthOut) != STATUS_OBJECT_NAME_NOT_FOUND )
              {
                goto LABEL_34;
              }
              if ( v3 )
              {
                ExFreePoolWithTag(v3, 0);
                v3 = 0LL;
              }
              LODWORD(BufferLengthOut) = 0;
              v11 = PnpCtxRegQueryValue(v6, v23, L"Version", &v20, v3, (unsigned int *)&BufferLengthOut);
              if ( v11 == STATUS_BUFFER_TOO_SMALL )
              {
                v12 = BufferLengthOut;
                v3 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)BufferLengthOut, 'nipP');
                if ( !v3 )
                {
                  goto LABEL_31;
                }
                v11 = PnpCtxRegQueryValue(v6, v23, L"Version", &v20, v3, (unsigned int *)&BufferLengthOut);
              }
              if ( v11 != STATUS_OBJECT_NAME_NOT_FOUND )
              {
                v12 = BufferLengthOut;
                if ( (v11 < 0 || v20 != 1 || (unsigned int)BufferLengthOut < 2) && v3 )
                {
                  ExFreePoolWithTag(v3, 0);
                  v3 = 0LL;
                }
LABEL_31:
                PnpCtxRegSetValue(v6, v23, L"DeactivationTime", 3u, &v27, 8u);
                if ( v3 )
                {
                  PnpCtxRegSetValue(v13, v23, L"DeactivationVersion", 1u, v3, v12);
                }
                PnpCtxRegDeleteValue(v13, v23, L"Version");
              }
LABEL_34:
              if ( ++v1 >= v9 )
              {
                goto LABEL_35;
              }
            }
          }
          goto LABEL_35;
        }
      }
    }
  }
  Pool2 = 0LL;
LABEL_53:
  v2 = v22;
LABEL_54:
  if ( v26 )
  {
    PnpCtxRegCloseKey(v6, v26);
  }
  if ( v32 )
  {
    PnpCtxRegCloseKey(v6, v32);
  }
  if ( v23 )
  {
    PnpCtxRegCloseKey(v6, v23);
  }
  if ( v28 )
  {
    PnpCtxRegCloseKey(v6, v28);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
}
