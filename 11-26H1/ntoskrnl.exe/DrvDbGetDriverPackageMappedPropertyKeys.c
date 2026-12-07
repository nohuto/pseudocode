/*
 * XREFs of DrvDbGetDriverPackageMappedPropertyKeys
 * Callers:
 *     DrvDbDispatchDriverPackage
 * Callees:
 *     _PnpCtxRegQueryValue
 *     DrvDbGetCompositeMappedPropertyKeys
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetDriverPackageSignerScore
 *     DrvDbOpenDriverPackageRegKey
 *     ZwClose
 */

__int64 __fastcall DrvDbGetDriverPackageMappedPropertyKeys(
        __int64 *a1,
        const wchar_t *a2,
        void *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned int *v6; // rdi
  unsigned int v7; // r13d
  __int64 v9; // rsi
  int CompositeMappedPropertyKeys; // ebx
  __int64 v12; // r9
  __int64 v13; // rax
  unsigned int v14; // r14d
  void *v15; // rax
  __int64 v16; // r12
  __int64 i; // r15
  HANDLE v18; // r8
  int DriverPackageMappedProperty; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int v22; // ecx
  __int64 j; // r15
  HANDLE v24; // rdx
  const WCHAR *v25; // r8
  NTSTATUS v26; // eax
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rax
  int v30; // r8d
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned int v33; // ecx
  unsigned int *pszDest; // [rsp+28h] [rbp-38h]
  int v36; // [rsp+40h] [rbp-20h] BYREF
  __int64 v37; // [rsp+44h] [rbp-1Ch] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-10h] BYREF

  v6 = (unsigned int *)a6;
  v7 = a5;
  pszDest = (unsigned int *)a6;
  v9 = a4;
  Handle = 0LL;
  v37 = 0LL;
  v36 = 0;
  *(_DWORD *)a6 = 0;
  CompositeMappedPropertyKeys = DrvDbGetCompositeMappedPropertyKeys(
                                  (__int64)a1,
                                  (__int64)&off_140E0A480,
                                  0x10u,
                                  a4,
                                  v7,
                                  pszDest);
  if ( CompositeMappedPropertyKeys < 0 )
  {
    return (unsigned int)CompositeMappedPropertyKeys;
  }
  v13 = *v6;
  if ( (_DWORD)v13 )
  {
    if ( v12 )
    {
      v9 = v12 + 20 * v13;
    }
    if ( (unsigned int)v13 <= v7 )
    {
      v14 = v7 - v13;
    }
    else
    {
      v14 = 0;
    }
  }
  else
  {
    v14 = v7;
  }
  v15 = a3;
  if ( !a3 )
  {
    CompositeMappedPropertyKeys = DrvDbOpenDriverPackageRegKey(a1, (__int64)a2, 1u, 0, &Handle, 0LL);
    if ( CompositeMappedPropertyKeys < 0 )
    {
      goto LABEL_53;
    }
    v15 = 0LL;
  }
  v16 = 0LL;
  for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
  {
    v18 = Handle;
    if ( v15 )
    {
      v18 = v15;
    }
    DriverPackageMappedProperty = DrvDbGetDriverPackageMappedProperty(
                                    a1,
                                    a2,
                                    v18,
                                    off_140010670[i],
                                    (__int64 (**)[3])((char *)&v37 + 4),
                                    0LL,
                                    0,
                                    (__int64)&v37);
    CompositeMappedPropertyKeys = DriverPackageMappedProperty;
    if ( DriverPackageMappedProperty != -1073741275 )
    {
      if ( DriverPackageMappedProperty && DriverPackageMappedProperty != -1073741789 )
      {
        break;
      }
      if ( v9 && (unsigned int)v16 < v14 )
      {
        v20 = off_140010670[i];
        v21 = 5 * v16;
        v16 = (unsigned int)(v16 + 1);
        *(_OWORD *)(v9 + 4 * v21) = *(_OWORD *)v20;
        *(_DWORD *)(v9 + 4 * v21 + 16) = *(_DWORD *)(v20 + 16);
      }
      v22 = *v6 + 1;
      if ( v22 < *v6 )
      {
        CompositeMappedPropertyKeys = -1073741675;
        *v6 = 0;
        break;
      }
      *v6 = v22;
      CompositeMappedPropertyKeys = 0;
    }
    v15 = a3;
  }
  for ( j = 0LL; (unsigned int)j < 0x2A; j = (unsigned int)(j + 1) )
  {
    v24 = Handle;
    v25 = (const WCHAR *)(&off_1400019E0)[5 * j];
    if ( a3 )
    {
      v24 = a3;
    }
    a6 = 5 * j;
    a5 = 0;
    v26 = PnpCtxRegQueryValue((__int64)&a5, v24, v25, 0LL, 0LL, &a5);
    CompositeMappedPropertyKeys = v26;
    if ( v26 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      v27 = a6;
      v28 = (__int64)*(&off_1400019D0 + a6);
      if ( *(_DWORD *)(v28 + 16) != 7 )
      {
        goto LABEL_48;
      }
      v29 = *(_QWORD *)v28 - *(_QWORD *)&DEVPKEY_DriverPackage_SignerName;
      if ( *(_QWORD *)v28 == *(_QWORD *)&DEVPKEY_DriverPackage_SignerName )
      {
        v29 = *(_QWORD *)(v28 + 8) + 0x4524B8338B5D1E6CLL;
      }
      if ( v29 )
      {
        goto LABEL_48;
      }
      v30 = (int)Handle;
      if ( a3 )
      {
        v30 = (int)a3;
      }
      if ( (int)DrvDbGetDriverPackageSignerScore((int)a1, (int)a2, v30, (wchar_t *)&v36) < 0 || v36 != 218103811 )
      {
        goto LABEL_48;
      }
    }
    else
    {
      if ( v26 && v26 != STATUS_BUFFER_TOO_SMALL )
      {
        break;
      }
      v27 = a6;
    }
    if ( v9 && (unsigned int)v16 < v14 )
    {
      v31 = (__int64)*(&off_1400019D0 + v27);
      v32 = 5 * v16;
      v16 = (unsigned int)(v16 + 1);
      *(_OWORD *)(v9 + 4 * v32) = *(_OWORD *)v31;
      *(_DWORD *)(v9 + 4 * v32 + 16) = *(_DWORD *)(v31 + 16);
    }
    v33 = *v6 + 1;
    if ( v33 < *v6 )
    {
      *v6 = 0;
      CompositeMappedPropertyKeys = -1073741675;
      goto LABEL_53;
    }
    *v6 = v33;
LABEL_48:
    CompositeMappedPropertyKeys = 0;
  }
  if ( CompositeMappedPropertyKeys >= 0 && v7 < *v6 )
  {
    CompositeMappedPropertyKeys = -1073741789;
  }
LABEL_53:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)CompositeMappedPropertyKeys;
}
