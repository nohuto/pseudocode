/*
 * XREFs of DrvDbGetDriverDatabaseMappedProperty
 * Callers:
 *     DrvDbDispatchDriverDatabase
 *     DrvDbGetDriverDatabaseCompositeMappedPropertyKeys
 *     DrvDbLoadDatabaseNode
 * Callees:
 *     _wcsicmp
 *     DrvDbFindDatabaseNode
 *     DrvDbGetRegValueMappedProperty
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbOpenObjectRegKey
 *     memmove
 *     ZwClose
 */

__int64 __fastcall DrvDbGetDriverDatabaseMappedProperty(
        __int64 a1,
        const wchar_t *a2,
        void *a3,
        __int64 a4,
        _DWORD *a5,
        int *a6,
        unsigned int a7,
        unsigned int *a8)
{
  const UNICODE_STRING *v10; // rbx
  int v12; // r9d
  unsigned int i; // edx
  __int64 *v14; // r8
  unsigned int j; // edx
  __int64 (**v16)[3]; // r15
  __int64 *v17; // r8
  __int64 v18; // rcx
  HANDLE v19; // rdi
  __int64 k; // rdx
  int v22; // eax
  __int64 v23; // rax
  __int64 *v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // rax
  int *v30; // rcx
  unsigned int v31; // eax
  size_t v32; // r8
  const wchar_t *v33; // rdx
  int *v34; // rdx
  bool v35; // cf
  __int64 v36; // rax
  __int64 v37; // rax
  char v38; // cl
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  const UNICODE_STRING *v43; // rdx
  unsigned int v44; // ecx
  const UNICODE_STRING *v45; // [rsp+50h] [rbp-18h] BYREF
  HANDLE Handle[2]; // [rsp+58h] [rbp-10h] BYREF

  Handle[0] = 0LL;
  v10 = 0LL;
  *a5 = 0;
  *a8 = 0;
  v45 = 0LL;
  if ( !wcsicmp(a2, L"*") )
  {
    LODWORD(v10) = -1073741637;
    goto LABEL_20;
  }
  v12 = *(_DWORD *)(a4 + 16);
  if ( v12 == 2 )
  {
    v26 = *(_QWORD *)a4 - DEVPKEY_NODE;
    if ( *(_QWORD *)a4 == DEVPKEY_NODE )
    {
      v26 = *(_QWORD *)(a4 + 8) + 0x5008C7D4C8250077LL;
    }
    if ( !v26 )
    {
      *a5 = 18;
      v29 = -1LL;
      do
      {
        ++v29;
      }
      while ( a2[v29] );
      v30 = a6;
      v31 = 2 * v29 + 2;
      *a8 = v31;
      if ( !a6 || a7 < v31 )
      {
        goto LABEL_54;
      }
      v32 = v31;
      v33 = a2;
      goto LABEL_53;
    }
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= 8 )
    {
      for ( j = 0; ; ++j )
      {
        if ( j >= 0xC )
        {
          goto LABEL_23;
        }
        v16 = &off_140010730 + 5 * j;
        v17 = (__int64 *)*v16;
        if ( LODWORD((**v16)[2]) == v12 )
        {
          v18 = *v17 - *(_QWORD *)a4;
          if ( *v17 == *(_QWORD *)a4 )
          {
            v18 = v17[1] - *(_QWORD *)(a4 + 8);
          }
          if ( !v18 )
          {
            break;
          }
        }
      }
      if ( !v16 )
      {
LABEL_23:
        for ( k = 0LL; ; k = (unsigned int)(k + 1) )
        {
          if ( (unsigned int)k >= 4 )
          {
            goto LABEL_25;
          }
          v16 = &off_140010690 + 5 * k;
          v24 = (__int64 *)*v16;
          if ( LODWORD((**v16)[2]) == v12 )
          {
            v25 = *v24 - *(_QWORD *)a4;
            if ( *v24 == *(_QWORD *)a4 )
            {
              v25 = v24[1] - *(_QWORD *)(a4 + 8);
            }
            if ( !v25 )
            {
              break;
            }
          }
        }
        if ( !v16 )
        {
LABEL_25:
          LODWORD(v10) = -1073741802;
          goto LABEL_20;
        }
        LODWORD(v10) = DrvDbFindDatabaseNode(a1, a2, &v45);
        if ( (int)v10 < 0 )
        {
          goto LABEL_20;
        }
        v10 = v45;
      }
      v19 = a3;
      if ( a3 && (!v10 || (*(_DWORD *)&v10[4].Length & 0x10) == 0)
        || (!v10 || (*(_DWORD *)&v10[4].Length & 0x10) == 0
          ? (v28 = DrvDbOpenDriverDatabaseRegKey((__int64 *)a1, a2, 1u, 0, Handle, 0LL))
          : (v28 = DrvDbOpenObjectRegKey(a1, *(_QWORD *)(a1 + 40), 1, (_DWORD)a2, 1, 0, (__int64)Handle, 0LL, 0LL)),
            LODWORD(v10) = v28,
            v28 >= 0) )
      {
        if ( Handle[0] )
        {
          v19 = Handle[0];
        }
        LODWORD(v10) = DrvDbGetRegValueMappedProperty(v18, v19, (__int64)v16, a5, a6, a7, a8);
      }
      goto LABEL_20;
    }
    v14 = off_140E0A560[i];
    if ( *((_DWORD *)v14 + 4) == v12 )
    {
      v27 = *v14 - *(_QWORD *)a4;
      if ( *v14 == *(_QWORD *)a4 )
      {
        v27 = v14[1] - *(_QWORD *)(a4 + 8);
      }
      if ( !v27 )
      {
        break;
      }
    }
  }
  LODWORD(v10) = DrvDbFindDatabaseNode(a1, a2, &v45);
  if ( (int)v10 < 0 )
  {
    goto LABEL_20;
  }
  v22 = *(_DWORD *)(a4 + 16);
  if ( v22 != 5 )
  {
    switch ( v22 )
    {
      case 6:
        v36 = *(_QWORD *)a4 - DEVPKEY_DriverDatabase_Selected;
        if ( *(_QWORD *)a4 == DEVPKEY_DriverDatabase_Selected )
        {
          v36 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
        }
        if ( !v36 )
        {
          *a5 = 17;
          *a8 = 1;
          if ( !a6 || !a7 )
          {
            goto LABEL_54;
          }
          *(_BYTE *)a6 = (*(_QWORD *)(a1 + 48) != (_QWORD)v45) - 1;
        }
        goto LABEL_20;
      case 7:
        v37 = *(_QWORD *)a4 - DEVPKEY_DriverDatabase_Disabled;
        if ( *(_QWORD *)a4 == DEVPKEY_DriverDatabase_Disabled )
        {
          v37 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
        }
        if ( v37 )
        {
          goto LABEL_20;
        }
        v34 = a6;
        *a5 = 17;
        *a8 = 1;
        if ( !a6 || !a7 )
        {
          goto LABEL_54;
        }
        v38 = *(_DWORD *)&v45[4].Length & 4;
        break;
      case 11:
        v39 = *(_QWORD *)a4 - DEVPKEY_DriverDatabase_AccessMask;
        if ( *(_QWORD *)a4 == DEVPKEY_DriverDatabase_AccessMask )
        {
          v39 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
        }
        if ( !v39 )
        {
          *a5 = 7;
          *a8 = 4;
          if ( !a6 || a7 < 4 )
          {
            goto LABEL_54;
          }
          *a6 = *(_DWORD *)(a1 + 12);
        }
        goto LABEL_20;
      case 15:
        v40 = *(_QWORD *)a4 - DEVPKEY_DriverDatabase_LoadStatus;
        if ( *(_QWORD *)a4 == DEVPKEY_DriverDatabase_LoadStatus )
        {
          v40 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
        }
        if ( !v40 )
        {
          *a5 = 24;
          *a8 = 4;
          if ( !a6 || a7 < 4 )
          {
            goto LABEL_54;
          }
          *a6 = *(_DWORD *)&v45[10].Length;
        }
        goto LABEL_20;
      case 23:
        v41 = *(_QWORD *)a4 - DEVPKEY_DriverDatabase_Extended;
        if ( *(_QWORD *)a4 == DEVPKEY_DriverDatabase_Extended )
        {
          v41 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
        }
        if ( v41 )
        {
          goto LABEL_20;
        }
        v34 = a6;
        *a5 = 17;
        *a8 = 1;
        if ( !a6 || !a7 )
        {
          goto LABEL_54;
        }
        v38 = *(_DWORD *)&v45[4].Length & 0x10;
        break;
      case 24:
        v42 = *(_QWORD *)a4 - DEVPKEY_DriverDatabase_ParentNode;
        if ( *(_QWORD *)a4 == DEVPKEY_DriverDatabase_ParentNode )
        {
          v42 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
        }
        if ( v42 )
        {
          goto LABEL_20;
        }
        v43 = v45;
        if ( !*(_QWORD *)&v45[2].Length )
        {
          LODWORD(v10) = -1073741772;
          goto LABEL_20;
        }
        *a5 = 18;
        v44 = *(unsigned __int16 *)(*(_QWORD *)&v43[2].Length + 16LL) + 2;
        *a8 = v44;
        if ( !a6 || a7 < v44 )
        {
          goto LABEL_54;
        }
        v32 = v44;
        v30 = a6;
        v33 = *(const wchar_t **)(*(_QWORD *)&v43[2].Length + 24LL);
LABEL_53:
        memmove(v30, v33, v32);
        goto LABEL_20;
      default:
        goto LABEL_20;
    }
    v35 = v38 != 0;
LABEL_97:
    *(_BYTE *)v34 = -v35;
    goto LABEL_20;
  }
  v23 = *(_QWORD *)a4 - DEVPKEY_DriverDatabase_Loaded;
  if ( *(_QWORD *)a4 == DEVPKEY_DriverDatabase_Loaded )
  {
    v23 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
  }
  if ( !v23 )
  {
    v34 = a6;
    *a5 = 17;
    *a8 = 1;
    if ( a6 && a7 )
    {
      v35 = *(_QWORD *)&v45[6].Length != 0LL;
      goto LABEL_97;
    }
LABEL_54:
    LODWORD(v10) = -1073741789;
  }
LABEL_20:
  if ( Handle[0] )
  {
    ZwClose(Handle[0]);
  }
  return (unsigned int)v10;
}
