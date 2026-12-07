/*
 * XREFs of DrvDbCreateDatabaseNode
 * Callers:
 *     DrvDbOpenContext
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbRegisterDatabase
 * Callees:
 *     DrvDbDestroyDatabaseNode
 *     DrvDbOpenObjectRegKey
 *     DrvDbSetDriverDatabaseMappedProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite
 *     RtlCreateUnicodeString
 *     RtlStringCchPrintfExW
 *     ZwClose
 */

__int64 __fastcall DrvDbCreateDatabaseNode(
        __int64 a1,
        const wchar_t *a2,
        __int64 a3,
        int a4,
        PCWSTR SourceString,
        int a6,
        __int64 a7,
        wchar_t *a8,
        UNICODE_STRING **a9)
{
  int v10; // ebx
  int v12; // ebx
  UNICODE_STRING **v13; // r14
  UNICODE_STRING *v14; // rax
  WCHAR *v15; // rbp
  UNICODE_STRING *v16; // rdi
  __int64 v17; // rax
  SIZE_T v18; // rbx
  UNICODE_STRING *Pool2; // rax
  _ERESOURCE *v20; // rax
  UNICODE_STRING **v21; // rax
  __int64 v22; // rdx
  bool v23; // zf
  ULONG v25; // [rsp+50h] [rbp-48h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-40h] BYREF

  Handle = 0LL;
  v10 = a4;
  v25 = 0;
  *a9 = 0LL;
  if ( (a6 & 0x20) != 0 && (a6 & 0x10) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  v13 = (UNICODE_STRING **)(a1 + 32);
  if ( (a6 & 1) != 0 )
  {
    if ( *v13 )
    {
      return (unsigned int)-1073741811;
    }
  }
  if ( (a6 & 0x20) != 0 && (v14 = *(UNICODE_STRING **)(a1 + 40)) != 0LL && v14 != *v13 )
  {
    return (unsigned int)-1073741811;
  }
  if ( SourceString )
  {
    v15 = (WCHAR *)SourceString;
LABEL_17:
    Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0xA8uLL, 'BDDP');
    v16 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)(&Pool2[4].MaximumLength + 1) = *(_DWORD *)(a1 + 8);
      *(_QWORD *)&Pool2[2].Length = a3;
      *(_QWORD *)&Pool2[5].Length = a7;
      Pool2[5].Buffer = a8;
      LODWORD(Pool2[4].Buffer) = 0x10000;
      *(_DWORD *)&Pool2[4].Length = a6;
      LODWORD(Pool2[2].Buffer) = v10;
      if ( RtlCreateUnicodeString(Pool2 + 1, a2)
        && RtlCreateUnicodeString(v16 + 3, v15)
        && (v20 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'BDDP'),
            (v16[9].Buffer = (wchar_t *)v20) != 0LL) )
      {
        v12 = ExInitializeResourceLite(v20);
        if ( v12 >= 0 )
        {
          if ( (a6 & 0x20) == 0 )
          {
            v21 = *(UNICODE_STRING ***)(a1 + 24);
            if ( *v21 != (UNICODE_STRING *)(a1 + 16) )
            {
              __fastfail(3u);
            }
            *(_QWORD *)&v16->Length = a1 + 16;
            v16->Buffer = (wchar_t *)v21;
            *v21 = v16;
            *(_QWORD *)(a1 + 24) = v16;
          }
          if ( (a6 & 0x10) == 0
            || (v22 = *(_QWORD *)(a1 + 40)) == 0
            || (v12 = DrvDbOpenObjectRegKey((__int64 *)a1, v22, 1, (__int64)a2, 0x2000000u, 1, &Handle, &v25, 0LL),
                v12 >= 0)
            && (v25 != 1
             || (v12 = DrvDbSetDriverDatabaseMappedProperty(
                         a1,
                         a2,
                         Handle,
                         (__int64)&DEVPKEY_DriverDatabase_RegistryPath,
                         18,
                         (int *)v16[3].Buffer,
                         (unsigned int)v16[3].Length + 2),
                 v12 >= 0)) )
          {
            if ( (a6 & 0x20) != 0 )
            {
              *(_QWORD *)(a1 + 40) = v16;
            }
            if ( (a6 & 1) != 0 )
            {
              v23 = *(_QWORD *)(a1 + 40) == 0LL;
              *v13 = v16;
              if ( v23 )
              {
                *(_QWORD *)(a1 + 40) = v16;
              }
            }
            *a9 = v16;
            v16 = 0LL;
          }
        }
        else
        {
          ExFreePoolWithTag(v16[9].Buffer, 0);
          v16[9].Buffer = 0LL;
        }
      }
      else
      {
        v12 = -1073741670;
      }
      goto LABEL_39;
    }
    goto LABEL_14;
  }
  v16 = 0LL;
  v17 = -1LL;
  do
  {
    ++v17;
  }
  while ( a2[v17] );
  v18 = (unsigned int)(2 * v17 + 68);
  v15 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v18, 'BDDP');
  if ( v15 )
  {
    v12 = RtlStringCchPrintfExW(
            v15,
            v18 >> 1,
            0LL,
            0LL,
            0x800u,
            L"%ws\\%ws\\%ws",
            L"\\REGISTRY\\MACHINE",
            a2,
            L"DriverDatabase");
    if ( v12 < 0 )
    {
      goto LABEL_39;
    }
    v10 = a4;
    goto LABEL_17;
  }
LABEL_14:
  v12 = -1073741801;
LABEL_39:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v16 )
  {
    *(_QWORD *)&v16[5].Length = 0LL;
    DrvDbDestroyDatabaseNode(a1, v16);
  }
  if ( v15 && v15 != SourceString )
  {
    ExFreePoolWithTag(v15, 0);
  }
  return (unsigned int)v12;
}
