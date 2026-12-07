/*
 * XREFs of DrvDbLoadDatabaseNode
 * Callers:
 *     DrvDbAcquireDatabaseNodeBaseKey
 *     DrvDbOpenContext
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbOpenObjectRegKey
 *     DrvDbSetDriverDatabaseMappedProperty
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegCreateTree
 *     _PnpCtxRegOpenKey
 *     DrvDbGetDriverDatabaseMappedProperty
 *     DrvDbGetSecurityDescriptor
 *     DrvDbInitializeDatabaseNodeVersion
 *     DrvDbUnloadDatabaseNode
 *     ExFreePoolWithTag
 */

__int64 __fastcall DrvDbLoadDatabaseNode(__int64 a1, __int64 a2)
{
  int v2; // eax
  void *v3; // r15
  __int64 v6; // r12
  int v7; // eax
  int CachedContextBaseKey; // ebx
  void **v9; // rsi
  int v10; // eax
  int v11; // eax
  PVOID v12; // rax
  int v14; // edx
  int v15; // eax
  int v16; // edx
  void *SecurityDescriptor; // rax
  void *v18; // r8
  int *v19; // r13
  const wchar_t *v20; // rdx
  int DriverDatabaseMappedProperty; // eax
  int v22; // ecx
  unsigned int *v23; // r15
  int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // eax
  __int64 v27; // [rsp+40h] [rbp-10h] BYREF
  PVOID P; // [rsp+48h] [rbp-8h]
  int v29; // [rsp+98h] [rbp+48h] BYREF
  unsigned int v30; // [rsp+A0h] [rbp+50h] BYREF
  void *v31; // [rsp+A8h] [rbp+58h] BYREF

  v2 = *(_DWORD *)(a2 + 64);
  v3 = 0LL;
  v31 = 0LL;
  P = 0LL;
  v27 = 0LL;
  v30 = 0;
  v29 = 1;
  if ( (v2 & 0x21) == 0 )
  {
    v6 = *(_QWORD *)(a2 + 80);
    if ( v6 )
    {
      v27 = a2 + 96;
      v7 = guard_dispatch_icall_no_overrides(a1, *(_QWORD *)(a2 + 24), 1LL, 1LL, &v27, *(_QWORD *)(a2 + 88));
      CachedContextBaseKey = v7;
      if ( v7 == -1073741822 )
      {
        v6 = 0LL;
      }
      else if ( v7 < 0 )
      {
LABEL_9:
        v11 = guard_dispatch_icall_no_overrides(a1, *(_QWORD *)(a2 + 24), 1LL, 2LL, &v27, *(_QWORD *)(a2 + 88));
        if ( (int)(v11 + 0x80000000) >= 0 && v11 != -1073741822 && !CachedContextBaseKey )
        {
          CachedContextBaseKey = v11;
        }
        goto LABEL_10;
      }
    }
    v9 = (void **)(a2 + 96);
    if ( *(_QWORD *)(a2 + 96) )
    {
      CachedContextBaseKey = 0;
    }
    else
    {
      v16 = *(_DWORD *)(a2 + 40);
      if ( v16 )
      {
        CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(*(_QWORD *)a1, v16, &v31);
        if ( CachedContextBaseKey < 0 )
        {
          goto LABEL_8;
        }
        v3 = v31;
      }
      CachedContextBaseKey = PnpCtxRegOpenKey(
                               *(_QWORD *)a1,
                               (__int64)v3,
                               *(const WCHAR **)(a2 + 56),
                               0,
                               0x2000000u,
                               (HANDLE *)(a2 + 96));
      if ( CachedContextBaseKey < 0 )
      {
LABEL_8:
        if ( !v6 )
        {
          goto LABEL_10;
        }
        goto LABEL_9;
      }
    }
LABEL_7:
    v10 = *(_DWORD *)(a2 + 64);
    if ( (v10 & 8) != 0 )
    {
      goto LABEL_8;
    }
    v18 = *v9;
    v19 = (int *)(a2 + 68);
    v20 = *(const wchar_t **)(a2 + 24);
    *(_DWORD *)(a2 + 64) = v10 | 8;
    DriverDatabaseMappedProperty = DrvDbGetDriverDatabaseMappedProperty(
                                     a1,
                                     v20,
                                     v18,
                                     (__int64)DEVPKEY_DriverDatabase_Version,
                                     &v29,
                                     (int *)(a2 + 68),
                                     4u,
                                     &v30);
    if ( DriverDatabaseMappedProperty == -1073741275 )
    {
      v22 = *(_DWORD *)(a1 + 8);
      if ( (unsigned int)(v22 - 1) <= 0xFFFFFFFD )
      {
        *v19 = v22;
        DrvDbInitializeDatabaseNodeVersion((__int64 *)a1, a2);
LABEL_43:
        v23 = (unsigned int *)(a2 + 72);
        CachedContextBaseKey = DrvDbGetDriverDatabaseMappedProperty(
                                 a1,
                                 *(const wchar_t **)(a2 + 24),
                                 *v9,
                                 (__int64)DEVPKEY_DriverDatabase_SchemaVersion,
                                 &v29,
                                 (int *)(a2 + 72),
                                 4u,
                                 &v30);
        if ( CachedContextBaseKey < 0 )
        {
          *v23 = 0;
          CachedContextBaseKey = 0;
        }
        else if ( v29 != 7 || v30 != 4 )
        {
          *v23 = -1;
        }
        v24 = *v19;
        if ( *v19
          && (v24 == -1 || (v25 = v24 & 0xFFFF0000, v25 < 0x6020000) || v25 > (*(_DWORD *)(a1 + 8) & 0xFFFF0000))
          || (v26 = *v23, *v23 == -1)
          || v26 >= 0x10001 && HIWORD(v26) != 1 )
        {
          DrvDbUnloadDatabaseNode(a1, a2);
          *(_DWORD *)(a2 + 64) |= 4u;
          CachedContextBaseKey = -1073740697;
        }
        goto LABEL_8;
      }
    }
    else if ( DriverDatabaseMappedProperty >= 0 )
    {
      if ( v29 != 7 || v30 != 4 )
      {
        *v19 = -1;
      }
      goto LABEL_43;
    }
    *v19 = 0;
    goto LABEL_43;
  }
  v9 = (void **)(a2 + 96);
  if ( *(_QWORD *)(a2 + 96) )
  {
    CachedContextBaseKey = 0;
    goto LABEL_10;
  }
  v14 = *(_DWORD *)(a2 + 40);
  if ( v14 )
  {
    CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(*(_QWORD *)a1, v14, &v31);
    if ( CachedContextBaseKey < 0 )
    {
      goto LABEL_10;
    }
    v3 = v31;
  }
  v6 = 0LL;
  v15 = PnpCtxRegOpenKey(*(_QWORD *)a1, (__int64)v3, *(const WCHAR **)(a2 + 56), 0, 0x2000000u, v9);
  CachedContextBaseKey = v15;
  if ( v15 != -1073741772 )
  {
    if ( v15 < 0 )
    {
      goto LABEL_10;
    }
    goto LABEL_7;
  }
  SecurityDescriptor = DrvDbGetSecurityDescriptor();
  P = SecurityDescriptor;
  if ( !SecurityDescriptor )
  {
    CachedContextBaseKey = -1073741595;
    goto LABEL_10;
  }
  CachedContextBaseKey = PnpCtxRegCreateTree(
                           *(_QWORD *)a1,
                           v3,
                           *(const wchar_t **)(a2 + 56),
                           0,
                           0x2000000u,
                           SecurityDescriptor,
                           v9,
                           0LL);
  if ( CachedContextBaseKey >= 0 )
  {
    DrvDbInitializeDatabaseNodeVersion((__int64 *)a1, a2);
    goto LABEL_7;
  }
LABEL_10:
  v12 = P;
  *(_DWORD *)(a2 + 160) = CachedContextBaseKey;
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  return (unsigned int)CachedContextBaseKey;
}
