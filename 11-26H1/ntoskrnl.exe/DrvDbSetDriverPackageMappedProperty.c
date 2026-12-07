/*
 * XREFs of DrvDbSetDriverPackageMappedProperty
 * Callers:
 *     DrvDbDispatchDriverPackage
 *     DrvDbSetDriverPackageMappedProperty
 * Callees:
 *     _PnpCtxRegQueryValue
 *     _PnpCtxRegSetValue
 *     _wcsicmp
 *     DrvDbGetDriverPackageSignerName
 *     DrvDbGetDriverPackageSignerScore
 *     DrvDbOpenDriverPackageRegKey
 *     DrvDbSetDriverPackageMappedProperty
 *     DrvDbSetRegValueMappedProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     ZwClose
 */

__int64 __fastcall DrvDbSetDriverPackageMappedProperty(
        __int64 *a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        int a5,
        _DWORD *Src,
        ULONG a7)
{
  unsigned int v8; // r8d
  __int64 v10; // rbx
  __int64 *v12; // rdx
  __int64 v13; // rcx
  int v14; // ebx
  unsigned int i; // ecx
  __int64 v16; // r14
  int v17; // eax
  __int64 (**v18)[3]; // r9
  __int64 *v19; // r8
  __int64 v20; // rdx
  int v21; // eax
  PVOID v22; // r12
  bool v23; // zf
  __int64 v24; // rcx
  _OWORD *Pool2; // rsi
  HANDLE v26; // rdx
  NTSTATUS v27; // eax
  size_t v28; // r8
  char *v29; // rcx
  __int64 v30; // rcx
  HANDLE v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // eax
  int v35; // r8d
  HANDLE v36; // rdx
  __int64 v37; // rax
  HANDLE v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  HANDLE v41; // r8
  int v42; // r8d
  HANDLE v43; // rdx
  int v44; // r8d
  HANDLE v45; // r8
  HANDLE v46; // rdx
  int v47; // r8d
  unsigned int v49; // [rsp+40h] [rbp-20h] BYREF
  int v50; // [rsp+44h] [rbp-1Ch] BYREF
  int v51; // [rsp+48h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-10h] BYREF
  __int64 (**v53)[3]; // [rsp+58h] [rbp-8h]
  int v54; // [rsp+A0h] [rbp+40h]
  int v55; // [rsp+A8h] [rbp+48h]

  v55 = a2;
  v54 = (int)a1;
  Handle = 0LL;
  v51 = 0;
  v8 = 0;
  v50 = 0;
  v49 = 0;
  v10 = a2;
  while ( v8 < 0xC )
  {
    v12 = off_140E0A500[v8];
    if ( *((_DWORD *)v12 + 4) == *(_DWORD *)(a4 + 16) )
    {
      v13 = *v12 - *(_QWORD *)a4;
      if ( *v12 == *(_QWORD *)a4 )
      {
        v13 = v12[1] - *(_QWORD *)(a4 + 8);
      }
      if ( !v13 )
      {
        return (unsigned int)-1073741790;
      }
    }
    ++v8;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= 0x2A )
    {
      return (unsigned int)-1073741802;
    }
    v16 = 5LL * i;
    v17 = *(_DWORD *)(a4 + 16);
    v18 = &off_1400019D0 + 5 * i;
    v19 = (__int64 *)*v18;
    v53 = v18;
    if ( *((_DWORD *)v19 + 4) == v17 )
    {
      v20 = *v19 - *(_QWORD *)a4;
      if ( *v19 == *(_QWORD *)a4 )
      {
        v20 = v19[1] - *(_QWORD *)(a4 + 8);
      }
      if ( !v20 )
      {
        break;
      }
    }
  }
  if ( !v18 )
  {
    return (unsigned int)-1073741802;
  }
  if ( a5 != dword_1400019D8[10 * i] && a5 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a3 )
  {
    v14 = DrvDbOpenDriverPackageRegKey(a1, v10, 3u, 0, &Handle, 0LL);
    if ( v14 < 0 )
    {
      goto LABEL_93;
    }
    LODWORD(v10) = v55;
  }
  v21 = dword_1400019F0[2 * v16];
  v22 = 0LL;
  if ( v21 )
  {
    if ( a5 )
    {
      v23 = a7 == v21;
    }
    else
    {
      v23 = a7 == 0;
    }
    if ( !v23 )
    {
      v14 = -1073741823;
      goto LABEL_93;
    }
    v49 = 48;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'BDDP');
    if ( !Pool2 )
    {
      goto LABEL_30;
    }
    v26 = Handle;
    if ( a3 )
    {
      v26 = a3;
    }
    v27 = PnpCtxRegQueryValue(v24, v26, L"Version", &v51, Pool2, &v49);
    v14 = v27;
    if ( v27 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      *Pool2 = 0LL;
      Pool2[1] = 0LL;
      Pool2[2] = 0LL;
      goto LABEL_40;
    }
    if ( v27 == STATUS_BUFFER_TOO_SMALL )
    {
      v14 = -1073741595;
    }
    else if ( v27 >= 0 )
    {
      if ( v51 == 3 && v49 == 48 )
      {
LABEL_40:
        v28 = (unsigned int)dword_1400019F0[2 * v16];
        v29 = (char *)Pool2 + (unsigned int)dword_1400019EC[2 * v16];
        if ( a5 )
        {
          memmove(v29, Src, v28);
        }
        else
        {
          memset_0(v29, 0, v28);
        }
        v31 = Handle;
        if ( a3 )
        {
          v31 = a3;
        }
        v14 = PnpCtxRegSetValue(v30, v31, L"Version", 3u, Pool2, 0x30u);
        goto LABEL_47;
      }
      v14 = -1073741823;
    }
LABEL_47:
    ExFreePoolWithTag(Pool2, 0);
LABEL_91:
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
    }
    goto LABEL_93;
  }
  if ( *(_DWORD *)(a4 + 16) == 7 )
  {
    v32 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DriverPackage_SignerName;
    if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DriverPackage_SignerName )
    {
      v32 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
    }
    v33 = 0LL;
    if ( !v32 && a5 == 18 && a7 > 2 )
    {
      if ( Src )
      {
        if ( !*((_WORD *)Src + ((unsigned __int64)a7 >> 1) - 1) )
        {
          v34 = wcsicmp((const wchar_t *)Src, L"Microsoft Windows");
          v33 = 0LL;
          if ( !v34 )
          {
            v35 = (int)Handle;
            if ( a3 )
            {
              v35 = (int)a3;
            }
            if ( (int)DrvDbGetDriverPackageSignerScore(v54, v10, v35, (wchar_t *)&v50) >= 0 && v50 == 218103811 )
            {
              v36 = Handle;
              if ( a3 )
              {
                v36 = a3;
              }
              v14 = DrvDbSetRegValueMappedProperty(v33, v36, (__int64)v53, 0, 0LL, 0);
              if ( v14 != -1073741275 )
              {
                goto LABEL_93;
              }
              goto LABEL_64;
            }
LABEL_88:
            v43 = Handle;
            if ( a3 )
            {
              v43 = a3;
            }
            v14 = DrvDbSetRegValueMappedProperty(v33, v43, (__int64)v53, a5, Src, a7);
            goto LABEL_91;
          }
        }
      }
    }
  }
  else
  {
    v33 = 0LL;
  }
  if ( *(_DWORD *)(a4 + 16) != 8 )
  {
    goto LABEL_88;
  }
  v37 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DriverPackage_SignerScore;
  if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DriverPackage_SignerScore )
  {
    v37 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
  }
  if ( v37 )
  {
    goto LABEL_88;
  }
  if ( a5 == 7 )
  {
    if ( a7 != 4 || !Src )
    {
      goto LABEL_88;
    }
    if ( *Src == 218103811 )
    {
      v38 = Handle;
      if ( a3 )
      {
        v38 = a3;
      }
      if ( (unsigned int)DrvDbGetDriverPackageSignerName(0LL, v20, v38, 0LL, 0, &v49) == -1073741789 && v49 == 18 )
      {
        v22 = ExAllocatePool2(POOL_FLAG_PAGED, 0x24uLL, 'BDDP');
        if ( !v22 )
        {
LABEL_30:
          v14 = -1073741801;
          goto LABEL_93;
        }
        v41 = Handle;
        if ( a3 )
        {
          v41 = a3;
        }
        if ( (int)DrvDbGetDriverPackageSignerName(v40, v39, v41, (int *)v22, 18, &v49) >= 0
          && v49
          && !*((_WORD *)v22 + v49 - 1)
          && !wcsicmp((const wchar_t *)v22, L"Microsoft Windows") )
        {
          v42 = (int)Handle;
          if ( a3 )
          {
            v42 = (int)a3;
          }
          DrvDbSetDriverPackageMappedProperty(v54, v55, v42, (int)&DEVPKEY_DriverPackage_SignerName, 0, 0LL, 0);
        }
      }
      goto LABEL_88;
    }
  }
  else if ( a5 )
  {
    goto LABEL_88;
  }
  v44 = (int)Handle;
  if ( a3 )
  {
    v44 = (int)a3;
  }
  if ( (int)DrvDbGetDriverPackageSignerScore(v54, v55, v44, (wchar_t *)&v50) < 0 || v50 != 218103811 )
  {
    goto LABEL_88;
  }
  v45 = Handle;
  if ( a3 )
  {
    v45 = a3;
  }
  if ( (unsigned int)DrvDbGetDriverPackageSignerName(v33, 0LL, v45, 0LL, 0, &v49) != -1073741275 )
  {
    goto LABEL_88;
  }
  v46 = Handle;
  if ( a3 )
  {
    v46 = a3;
  }
  v14 = DrvDbSetRegValueMappedProperty(v33, v46, (__int64)v53, a5, Src, a7);
  if ( v14 < 0 )
  {
    goto LABEL_93;
  }
  v47 = (int)Handle;
  if ( a3 )
  {
    v47 = (int)a3;
  }
  DrvDbSetDriverPackageMappedProperty(
    v54,
    v55,
    v47,
    (int)&DEVPKEY_DriverPackage_SignerName,
    18,
    (void *)L"Microsoft Windows",
    36);
LABEL_64:
  v14 = 0;
LABEL_93:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v14;
}
