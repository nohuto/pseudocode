/*
 * XREFs of DrvDbSetDriverDatabaseMappedProperty
 * Callers:
 *     DrvDbCreateDatabaseNode
 *     DrvDbDispatchDriverDatabase
 *     DrvDbInitializeDatabaseNodeVersion
 * Callees:
 *     _wcsicmp
 *     DrvDbFindDatabaseNode
 *     DrvDbLoadDatabaseNode
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbOpenObjectRegKey
 *     DrvDbSetRegValueMappedProperty
 *     DrvDbUnloadDatabaseNode
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     ZwClose
 */

__int64 __fastcall DrvDbSetDriverDatabaseMappedProperty(
        __int64 a1,
        const wchar_t *a2,
        void *a3,
        __int64 a4,
        int a5,
        int *SourceString,
        ULONG a7)
{
  const wchar_t *v7; // rdi
  const UNICODE_STRING *v10; // r13
  int v11; // eax
  int v12; // r8d
  int v13; // edi
  __int64 v14; // rax
  bool v15; // zf
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // rax
  unsigned int i; // edx
  __int64 *v21; // r9
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rax
  const UNICODE_STRING *v25; // rbx
  struct _KTHREAD *v26; // rax
  int v27; // eax
  _ERESOURCE *Buffer; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned int j; // ecx
  __int64 v33; // r10
  __int64 (**v34)[3]; // r12
  __int64 *v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 *v38; // rax
  unsigned int k; // ecx
  __int64 v40; // r15
  __int64 (**v41)[3]; // r12
  __int64 *v42; // r9
  __int64 v43; // rdx
  int DatabaseNode; // eax
  int v45; // eax
  void *v46; // rdx
  __int64 v47; // rax
  struct _KTHREAD *CurrentThread; // rax
  UNICODE_STRING v49; // xmm0
  const UNICODE_STRING *v51; // [rsp+50h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-28h] BYREF
  __int64 (**v53)[3]; // [rsp+60h] [rbp-20h]
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-18h] BYREF

  v7 = a2;
  Handle = 0LL;
  v51 = 0LL;
  v10 = 0LL;
  DestinationString = 0LL;
  v11 = wcsicmp(a2, L"*");
  v12 = *(_DWORD *)(a4 + 16);
  if ( v11 )
  {
    if ( v12 == 2 )
    {
      v19 = *(_QWORD *)a4 - DEVPKEY_NODE;
      if ( *(_QWORD *)a4 == DEVPKEY_NODE )
      {
        v19 = *(_QWORD *)(a4 + 8) + 0x5008C7D4C8250077LL;
      }
      if ( !v19 )
      {
LABEL_28:
        v13 = -1073741790;
        goto LABEL_123;
      }
    }
    for ( i = 0; ; ++i )
    {
      if ( i >= 8 )
      {
        for ( j = 0; j < 0xC; ++j )
        {
          v33 = 5LL * j;
          v34 = &off_140010730 + 5 * j;
          v35 = (__int64 *)*v34;
          v53 = v34;
          if ( *((_DWORD *)v35 + 4) == v12 )
          {
            v36 = *v35 - *(_QWORD *)a4;
            if ( *v35 == *(_QWORD *)a4 )
            {
              v36 = v35[1] - *(_QWORD *)(a4 + 8);
            }
            if ( !v36 )
            {
              if ( v34 )
              {
                v37 = 0LL;
                v38 = &qword_140010738[v33];
                goto LABEL_98;
              }
              break;
            }
          }
        }
        for ( k = 0; ; ++k )
        {
          if ( k >= 4 )
          {
            goto LABEL_122;
          }
          v40 = 5LL * k;
          v41 = &off_140010690 + 5 * k;
          v42 = (__int64 *)*v41;
          v53 = v41;
          if ( *((_DWORD *)v42 + 4) == v12 )
          {
            v43 = *v42 - *(_QWORD *)a4;
            if ( *v42 == *(_QWORD *)a4 )
            {
              v43 = v42[1] - *(_QWORD *)(a4 + 8);
            }
            if ( !v43 )
            {
              break;
            }
          }
        }
        if ( !v41 )
        {
LABEL_122:
          v13 = -1073741802;
          goto LABEL_123;
        }
        DatabaseNode = DrvDbFindDatabaseNode(a1, v7, &v51);
        v37 = 0LL;
        v13 = DatabaseNode;
        if ( DatabaseNode < 0 )
        {
          goto LABEL_123;
        }
        v10 = v51;
        v7 = a2;
        v38 = &qword_140010698[v40];
LABEL_98:
        if ( a5 == *(_DWORD *)v38 || !a5 )
        {
          if ( !a3 )
          {
            v45 = v10
                ? DrvDbOpenObjectRegKey((__int64 *)a1, *(_QWORD *)(a1 + 40), 1, (__int64)v7, 2u, 1, &Handle, 0LL, 0LL)
                : DrvDbOpenDriverDatabaseRegKey((__int64 *)a1, v7, 2u, 0, &Handle, 0LL);
            v13 = v45;
            if ( v45 < 0 )
            {
              goto LABEL_123;
            }
          }
          v46 = a3;
          if ( Handle )
          {
            v46 = Handle;
          }
          v13 = DrvDbSetRegValueMappedProperty(v37, v46, (__int64)v53, a5, SourceString, a7);
          if ( v13 < 0 || !v10 || (*(_DWORD *)&v10[4].Length & 0x10) == 0 || *(_DWORD *)(a4 + 16) != 14 )
          {
            goto LABEL_123;
          }
          v47 = *(_QWORD *)a4 - DEVPKEY_DriverDatabase_RegistryPath;
          if ( *(_QWORD *)a4 == DEVPKEY_DriverDatabase_RegistryPath )
          {
            v47 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
          }
          if ( v47 || !a5 )
          {
            goto LABEL_123;
          }
          if ( a7 >= 2 && SourceString && !*((_WORD *)SourceString + ((unsigned __int64)a7 >> 1) - 1) )
          {
            if ( !RtlCreateUnicodeString(&DestinationString, (PCWSTR)SourceString) )
            {
              v13 = -1073741670;
              goto LABEL_123;
            }
            CurrentThread = KeGetCurrentThread();
            --CurrentThread->KernelApcDisable;
            ExAcquireResourceExclusiveLite((PERESOURCE)v10[9].Buffer, 1u);
            RtlFreeAnsiString((PUNICODE_STRING)&v10[3]);
            v49 = DestinationString;
            LODWORD(v10[2].Buffer) = 0;
            v10[3] = v49;
            Buffer = (_ERESOURCE *)v10[9].Buffer;
            goto LABEL_121;
          }
        }
        goto LABEL_12;
      }
      v21 = off_140E0A560[i];
      if ( *((_DWORD *)v21 + 4) == v12 )
      {
        v22 = *v21 - *(_QWORD *)a4;
        if ( *v21 == *(_QWORD *)a4 )
        {
          v22 = v21[1] - *(_QWORD *)(a4 + 8);
        }
        if ( !v22 )
        {
          break;
        }
      }
    }
    v13 = DrvDbFindDatabaseNode(a1, v7, &v51);
    if ( v13 < 0 )
    {
      goto LABEL_123;
    }
    v23 = *(_DWORD *)(a4 + 16);
    switch ( v23 )
    {
      case 5:
        v24 = *(_QWORD *)a4 - DEVPKEY_DriverDatabase_Loaded;
        if ( *(_QWORD *)a4 == DEVPKEY_DriverDatabase_Loaded )
        {
          v24 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
        }
        if ( v24 )
        {
          goto LABEL_123;
        }
        if ( a5 == 17 && a7 == 1 && SourceString )
        {
          v25 = v51;
          if ( (*(_DWORD *)&v51[4].Length & 1) != 0 )
          {
            goto LABEL_28;
          }
          v26 = KeGetCurrentThread();
          --v26->KernelApcDisable;
          ExAcquireResourceExclusiveLite((PERESOURCE)v25[9].Buffer, 1u);
          if ( *(_BYTE *)SourceString == 0xFF )
          {
            v27 = DrvDbLoadDatabaseNode(a1, (__int64)v25);
          }
          else
          {
            v27 = DrvDbUnloadDatabaseNode(a1, (__int64)v25);
          }
          Buffer = (_ERESOURCE *)v25[9].Buffer;
          v13 = v27;
LABEL_121:
          ExReleaseResourceLite(Buffer);
          KeLeaveCriticalRegion();
          goto LABEL_123;
        }
        goto LABEL_12;
      case 6:
        v29 = *(_QWORD *)a4 - DEVPKEY_DriverDatabase_Selected;
        if ( *(_QWORD *)a4 == DEVPKEY_DriverDatabase_Selected )
        {
          v29 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
        }
        if ( v29 )
        {
          goto LABEL_123;
        }
        if ( a5 != 17 || a7 != 1 || !SourceString )
        {
          goto LABEL_12;
        }
        if ( *(_BYTE *)SourceString == 0xFF )
        {
          *(_QWORD *)(a1 + 48) = v51;
          goto LABEL_123;
        }
        if ( v51 != *(const UNICODE_STRING **)(a1 + 48) )
        {
          v15 = v51 == 0LL;
          goto LABEL_10;
        }
        goto LABEL_11;
      case 7:
        v30 = *(_QWORD *)a4 - DEVPKEY_DriverDatabase_Disabled;
        if ( *(_QWORD *)a4 == DEVPKEY_DriverDatabase_Disabled )
        {
          v30 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
        }
        if ( v30 )
        {
          goto LABEL_123;
        }
        if ( a5 == 17 && a7 == 1 && SourceString )
        {
          if ( *(_BYTE *)SourceString == 0xFF )
          {
            *(_DWORD *)&v51[4].Length |= 4u;
          }
          else
          {
            *(_DWORD *)&v51[4].Length &= ~4u;
          }
          goto LABEL_123;
        }
        goto LABEL_12;
    }
    if ( v23 != 11 )
    {
      goto LABEL_123;
    }
    v31 = *(_QWORD *)a4 - DEVPKEY_DriverDatabase_AccessMask;
    if ( *(_QWORD *)a4 == DEVPKEY_DriverDatabase_AccessMask )
    {
      v31 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
    }
    if ( v31 )
    {
      goto LABEL_123;
    }
    if ( a5 != 7 || a7 != 4 || !SourceString )
    {
      goto LABEL_12;
    }
    if ( v51 != *(const UNICODE_STRING **)(a1 + 32) )
    {
      goto LABEL_28;
    }
    v17 = *SourceString;
    goto LABEL_21;
  }
  v13 = 0;
  if ( v12 != 6 )
  {
    if ( v12 != 11 )
    {
      goto LABEL_23;
    }
    v16 = *(_QWORD *)a4 - DEVPKEY_DriverDatabase_AccessMask;
    if ( *(_QWORD *)a4 == DEVPKEY_DriverDatabase_AccessMask )
    {
      v16 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
    }
    if ( v16 )
    {
      goto LABEL_23;
    }
    if ( a5 != 7 || a7 != 4 || !SourceString )
    {
      goto LABEL_12;
    }
    v17 = *SourceString;
LABEL_21:
    v18 = v17 & 0xD0000000;
    *(_DWORD *)(a1 + 12) = v18;
    if ( v18 == 0x10000000 )
    {
      *(_DWORD *)(a1 + 12) = -805306368;
    }
    goto LABEL_123;
  }
  v14 = *(_QWORD *)a4 - DEVPKEY_DriverDatabase_Selected;
  if ( *(_QWORD *)a4 == DEVPKEY_DriverDatabase_Selected )
  {
    v14 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
  }
  if ( v14 )
  {
LABEL_23:
    v13 = -1073741637;
    goto LABEL_123;
  }
  if ( a5 != 17 || a7 != 1 || !SourceString )
  {
LABEL_12:
    v13 = -1073741811;
    goto LABEL_123;
  }
  v15 = *(_BYTE *)SourceString == 0xFF;
LABEL_10:
  if ( v15 )
  {
LABEL_11:
    *(_QWORD *)(a1 + 48) = 0LL;
  }
LABEL_123:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v13;
}
