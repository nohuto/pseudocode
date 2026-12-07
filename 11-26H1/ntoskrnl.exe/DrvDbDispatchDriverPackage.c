/*
 * XREFs of DrvDbDispatchDriverPackage
 * Callers:
 *     <none>
 * Callees:
 *     DrvDbDeleteObjectRegKey
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetDriverPackageMappedPropertyKeys
 *     DrvDbGetObjectList
 *     DrvDbOpenDriverPackageRegKey
 *     DrvDbOpenObjectRegKey
 *     DrvDbSetDriverPackageMappedProperty
 *     DrvDbValidateDriverInfFileName
 */

__int64 __fastcall DrvDbDispatchDriverPackage(__int64 a1, wchar_t *a2, int a3, int a4, __int64 a5)
{
  __int64 v5; // r10
  int v6; // r8d
  int v7; // r9d
  int v8; // r9d
  int v9; // r9d
  int v10; // r9d
  int v11; // r9d
  int v12; // r9d
  int v13; // r9d
  int v15; // ecx
  __int64 v17; // rbx
  ULONG v18; // [rsp+70h] [rbp+18h] BYREF

  if ( (unsigned int)(a3 - 1) > 0xA )
  {
    return (unsigned int)-1073741811;
  }
  _mm_lfence();
  v5 = *(_QWORD *)(a1 + 8LL * a3 + 392);
  v6 = *(_DWORD *)(v5 + 12);
  if ( (v6 & 0x10000000) == 0 )
  {
    if ( !v6 )
    {
      return (unsigned int)-1073740697;
    }
    if ( a4 == 2 )
    {
      if ( *(_BYTE *)(a5 + 4) )
      {
        if ( (v6 & 0x40000000) == 0 )
        {
          return (unsigned int)-1073741790;
        }
      }
      else if ( v6 >= 0 )
      {
        return (unsigned int)-1073741790;
      }
      return (unsigned int)DrvDbOpenObjectRegKey(
                             (__int64 *)v5,
                             0LL,
                             2,
                             (__int64)a2,
                             *(_DWORD *)a5,
                             *(_BYTE *)(a5 + 4),
                             *(HANDLE **)(a5 + 8),
                             (ULONG *)(a5 + 16),
                             0LL);
    }
    a1 = (unsigned int)(a4 - 3);
    if ( a4 != 3 )
    {
      a1 = (unsigned int)(a4 - 4);
      if ( a4 != 4 )
      {
        a1 = (unsigned int)(a4 - 5);
        if ( a4 == 5 || (a1 = (unsigned int)(a4 - 6), a4 == 6) || (a1 = (unsigned int)(a4 - 8), a4 == 8) )
        {
          if ( v6 < 0 )
          {
            goto LABEL_3;
          }
          return (unsigned int)-1073741790;
        }
        if ( a4 != 9 )
        {
          goto LABEL_3;
        }
      }
    }
    if ( (v6 & 0x40000000) != 0 )
    {
      goto LABEL_3;
    }
    return (unsigned int)-1073741790;
  }
LABEL_3:
  v7 = a4 - 1;
  if ( !v7 )
  {
    return (unsigned int)DrvDbValidateDriverInfFileName(a1, a2);
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    return (unsigned int)DrvDbOpenObjectRegKey(
                           (__int64 *)v5,
                           0LL,
                           2,
                           (__int64)a2,
                           *(_DWORD *)a5,
                           *(_BYTE *)(a5 + 4),
                           *(HANDLE **)(a5 + 8),
                           (ULONG *)(a5 + 16),
                           0LL);
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( !v10 )
    {
      return (unsigned int)DrvDbDeleteObjectRegKey((__int64 *)v5, 2, a2, 0);
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      return (unsigned int)DrvDbGetObjectList(
                             (__int64 *)v5,
                             2,
                             *(_QWORD *)a5,
                             *(_QWORD *)(a5 + 8),
                             *(_WORD **)(a5 + 16),
                             *(_DWORD *)(a5 + 24),
                             *(unsigned int **)(a5 + 32),
                             0);
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      return (unsigned int)DrvDbGetDriverPackageMappedPropertyKeys(
                             (__int64 *)v5,
                             a2,
                             *(void **)a5,
                             *(_QWORD *)(a5 + 24),
                             *(_DWORD *)(a5 + 32),
                             *(_QWORD *)(a5 + 40));
    }
    v13 = v12 - 2;
    if ( !v13 )
    {
      return (unsigned int)DrvDbGetDriverPackageMappedProperty(
                             (__int64 *)v5,
                             a2,
                             *(void **)a5,
                             *(_QWORD *)(a5 + 16),
                             *(__int64 (***)[3])(a5 + 24),
                             *(NTSTRSAFE_PWSTR *)(a5 + 32),
                             *(_DWORD *)(a5 + 40),
                             *(_QWORD *)(a5 + 48));
    }
    if ( v13 == 1 )
    {
      return (unsigned int)DrvDbSetDriverPackageMappedProperty(
                             (__int64 *)v5,
                             (__int64)a2,
                             *(void **)a5,
                             *(_QWORD *)(a5 + 16),
                             *(_DWORD *)(a5 + 24),
                             *(_DWORD **)(a5 + 32),
                             *(_DWORD *)(a5 + 40));
    }
    return (unsigned int)-1073741811;
  }
  v17 = a5;
  v18 = 0;
  v15 = DrvDbOpenDriverPackageRegKey((__int64 *)v5, (__int64)a2, *(_DWORD *)a5, 1, (HANDLE *)(a5 + 8), &v18);
  if ( v15 >= 0 )
  {
    *(_BYTE *)(v17 + 16) = v18 == 1;
  }
  return (unsigned int)v15;
}
