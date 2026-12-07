/*
 * XREFs of BiConvertNtDeviceToBootEnvironment
 * Callers:
 *     BiConvertElementToRegistryData
 *     BiConvertNtDeviceToBootEnvironment
 *     BiConvertNtFilePathToBootEnvironment
 *     BiCreatePartitionDevice
 * Callees:
 *     BiConvertNtDeviceToBootEnvironment
 *     BiConvertNtFilePathToBootEnvironment
 *     BiCreatePartitionDevice
 *     BiGetPartitionVhdFilePath
 *     BiIsVolumePartitionInformationRetained
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     strcpy_s
 *     wcscpy_s
 */

__int64 BiConvertNtDeviceToBootEnvironment(__int64 a1, unsigned int a2, unsigned int a3, ...)
{
  unsigned int v3; // eax
  _QWORD *v4; // r12
  char *v7; // rdi
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  int v13; // ebx
  char *v14; // rax
  __int128 v15; // xmm0
  unsigned int v16; // eax
  char *v17; // rax
  size_t v18; // r8
  const void *v19; // rdx
  char *v20; // rcx
  __int64 v21; // rax
  unsigned int *v22; // rbx
  unsigned int v23; // esi
  char *v24; // rax
  __int64 v25; // rax
  unsigned int v26; // esi
  char *v27; // rax
  int v28; // eax
  char *v29; // rax
  __int64 v30; // rax
  unsigned int v31; // ebx
  int *v32; // r15
  int v33; // eax
  __int64 v34; // rdx
  unsigned int v35; // eax
  int v36; // ecx
  ULONG *PartitionVhdFilePath; // rax
  int v38; // ecx
  unsigned int v39; // r14d
  int v40; // r15d
  unsigned int v41; // r15d
  unsigned int v42; // r12d
  __int64 v43; // rbx
  __int64 v44; // rax
  char *v45; // rax
  __int64 v46; // rdx
  char *v47; // rdx
  int v48; // eax
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // eax
  char *v53; // rax
  __int64 v54; // rax
  _DWORD *v55; // rcx
  unsigned int v56; // ecx
  _DWORD *v57; // rbx
  unsigned int v58; // esi
  char *v59; // rax
  char *v60; // rax
  __int64 v61; // rax
  char *Pool2; // rax
  __int64 v63; // rbx
  char *v64; // rax
  __int64 result; // rax
  PVOID P; // [rsp+30h] [rbp-10h] BYREF
  char *v67; // [rsp+38h] [rbp-8h] BYREF
  __int64 v68; // [rsp+80h] [rbp+40h] BYREF
  void *Src; // [rsp+98h] [rbp+58h] BYREF
  va_list Srca; // [rsp+98h] [rbp+58h]
  va_list va1; // [rsp+A0h] [rbp+60h] BYREF

  va_start(va1, a3);
  va_start(Srca, a3);
  Src = va_arg(va1, void *);
  v3 = *(_DWORD *)a1;
  LODWORD(v68) = 0;
  v4 = Src;
  P = 0LL;
  v67 = 0LL;
  v7 = 0LL;
  if ( v3 > 8 )
  {
    v49 = v3 - 9;
    if ( v49 )
    {
      v50 = v49 - 1;
      if ( !v50 )
      {
        if ( a2 < 0x28 )
        {
          goto LABEL_10;
        }
        v61 = *(_QWORD *)(a1 + 20) - CompositeDeviceSignature;
        if ( !v61 )
        {
          v61 = *(_QWORD *)(a1 + 28) - 0x526C65784171869ELL;
        }
        if ( v61 )
        {
          goto LABEL_10;
        }
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x48uLL, 'KDCB');
        v7 = Pool2;
        if ( Pool2 )
        {
          memset_0(Pool2, 0, 0x48uLL);
          *(_DWORD *)v7 = 10;
          *((_DWORD *)v7 + 2) = 72;
          *((_DWORD *)v7 + 1) = 1;
          *((_OWORD *)v7 + 1) = *(_OWORD *)(a1 + 20);
          *((_DWORD *)v7 + 8) = *(_DWORD *)(a1 + 36);
          goto LABEL_39;
        }
        goto LABEL_37;
      }
      v51 = v50 - 1;
      if ( v51 )
      {
        v52 = v51 - 1;
        if ( v52 )
        {
          if ( v52 != 1 || a2 < 0x18 )
          {
            goto LABEL_10;
          }
          v53 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x48uLL, 'KDCB');
          v7 = v53;
          if ( v53 )
          {
            memset_0(v53, 0, 0x48uLL);
            *((_DWORD *)v7 + 2) = 72;
            *((_DWORD *)v7 + 5) = 2;
            *((_DWORD *)v7 + 6) = *(_DWORD *)(a1 + 20);
            goto LABEL_39;
          }
          goto LABEL_37;
        }
        if ( a2 < 0x18 )
        {
          goto LABEL_10;
        }
        v54 = *(unsigned int *)(a1 + 20);
        v55 = (_DWORD *)(v54 + a1);
        if ( *v55 != 8 )
        {
          goto LABEL_10;
        }
        v13 = BiConvertNtDeviceToBootEnvironment(v55, a2 - (unsigned int)v54, 64LL, &P);
        if ( v13 >= 0 )
        {
          if ( P )
          {
            if ( *(_DWORD *)P == 8 )
            {
              v56 = *((_DWORD *)P + 6);
              if ( v56 )
              {
                v57 = (char *)P + v56;
                if ( !*v57 )
                {
                  v58 = v57[2] + 40;
                  v59 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v58, 'KDCB');
                  v7 = v59;
                  if ( !v59 )
                  {
                    goto LABEL_37;
                  }
                  memset_0(v59, 0, v58);
                  *(_DWORD *)v7 = 0;
                  v20 = v7 + 40;
                  *((_DWORD *)v7 + 2) = v58;
                  v19 = v57;
                  *((_DWORD *)v7 + 1) = 33;
                  *((_DWORD *)v7 + 4) = 7;
                  v18 = (unsigned int)v57[2];
                  goto LABEL_18;
                }
              }
            }
          }
          v13 = -1073741811;
        }
        goto LABEL_118;
      }
      if ( a2 >= 0x28 )
      {
        v60 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x48uLL, 'KDCB');
        v7 = v60;
        if ( v60 )
        {
          memset_0(v60, 0, 0x48uLL);
          *(_DWORD *)v7 = 11;
          *((_DWORD *)v7 + 2) = 72;
          *((_DWORD *)v7 + 1) = 1;
          *((_DWORD *)v7 + 4) = *(_DWORD *)(a1 + 20);
          v15 = *(_OWORD *)(a1 + 24);
          goto LABEL_13;
        }
LABEL_37:
        v13 = -1073741670;
        goto LABEL_118;
      }
    }
    else if ( a2 >= 0x15 )
    {
      v63 = -1LL;
      do
      {
        ++v63;
      }
      while ( *(_BYTE *)(a1 + v63 + 20) );
      v64 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)(v63 + 21), 'KDCB');
      v7 = v64;
      if ( v64 )
      {
        memset_0(v64, 0, (unsigned int)(v63 + 21));
        *(_DWORD *)v7 = 9;
        *((_DWORD *)v7 + 1) = 32;
        *((_DWORD *)v7 + 2) = v63 + 21;
        *((_DWORD *)v7 + 4) = v63 + 1;
        strcpy_s(v7 + 20, (unsigned int)(v63 + 1), (const char *)(a1 + 20));
        v13 = 0;
      }
      else
      {
        v13 = -1073741670;
      }
      goto LABEL_118;
    }
    goto LABEL_10;
  }
  if ( v3 == 8 )
  {
    if ( a2 < 0x22 )
    {
      goto LABEL_10;
    }
    v30 = *(unsigned int *)(a1 + 24);
    if ( a2 <= (unsigned int)v30 )
    {
      goto LABEL_10;
    }
    if ( (_DWORD)v30 )
    {
      v31 = a2 - v30;
      v32 = (int *)(a1 + v30);
      v33 = *(_DWORD *)(a1 + v30);
      if ( v33 == 3 )
      {
        if ( v31 < 0x2E )
        {
          goto LABEL_10;
        }
      }
      else if ( v33 != 12 || v31 < 0x18 )
      {
        goto LABEL_10;
      }
      v34 = (unsigned int)v32[5];
      v35 = v31 - v34;
      v36 = *(int *)((char *)v32 + v34);
      if ( v36 == 2 )
      {
        if ( v35 < 0x16 )
        {
          goto LABEL_10;
        }
        if ( (a3 & 0x40) == 0 )
        {
          PartitionVhdFilePath = BiGetPartitionVhdFilePath((PCWSTR)((char *)v32 + v34 + 20));
          if ( PartitionVhdFilePath )
          {
            ExFreePoolWithTag(PartitionVhdFilePath, 'KDCB');
            goto LABEL_53;
          }
        }
      }
      else if ( v36 != 6 && (v36 != 8 || v35 < 0x22) && (v36 != 1 || v35 < 0x14) && (v36 != 9 || v35 < 0x15) )
      {
        goto LABEL_10;
      }
      v13 = BiConvertNtDeviceToBootEnvironment(v32, v31, a3 & 0x40, &P);
      if ( v13 < 0 )
      {
        goto LABEL_118;
      }
      v38 = *v32;
      v39 = 30;
      v40 = 30;
      if ( v38 != 12 )
      {
        v40 = 70;
      }
      v41 = *((_DWORD *)P + 2) + v40;
      v42 = v38 != 12 ? 0x28 : 0;
      v68 = v42;
    }
    else
    {
      v39 = 30;
      v68 = 0LL;
      v41 = 30;
      v42 = 0;
    }
    v43 = -1LL;
    if ( *(_DWORD *)(a1 + 20) == 1 )
    {
      v44 = -1LL;
      do
      {
        ++v44;
      }
      while ( *(_WORD *)(a1 + 2 * v44 + 32) );
      v41 += 2 * v44;
    }
    v45 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v41, 'KDCB');
    v7 = v45;
    if ( v45 )
    {
      memset_0(v45, 0, v41);
      *(_DWORD *)v7 = 8;
      *((_DWORD *)v7 + 2) = v41;
      if ( *(_DWORD *)(a1 + 20) )
      {
        *((_DWORD *)v7 + 4) = 1;
        v46 = -1LL;
        do
        {
          ++v46;
        }
        while ( *(_WORD *)(a1 + 2 * v46 + 32) );
        wcscpy_s((wchar_t *)v7 + 14, v46 + 1, (const wchar_t *)(a1 + 32));
        do
        {
          ++v43;
        }
        while ( *(_WORD *)(a1 + 2 * v43 + 32) );
        v39 = 2 * v43 + 30;
      }
      else
      {
        *((_DWORD *)v7 + 4) = 0;
        *((_DWORD *)v7 + 5) = *(_DWORD *)(a1 + 28);
      }
      if ( P )
      {
        v47 = &v7[v39];
        if ( v42 )
        {
          *(_DWORD *)v47 = 0;
          v48 = *((_DWORD *)P + 2);
          *((_DWORD *)v47 + 4) = 6;
          *((_DWORD *)v47 + 2) = v42 + v48;
        }
        memmove(&v47[v68], P, *((unsigned int *)P + 2));
        *((_DWORD *)v7 + 6) = v39;
        *((_DWORD *)v7 + 1) |= *((_DWORD *)P + 1) & 0x20;
      }
      v13 = 0;
    }
    else
    {
      v13 = -1073741670;
    }
    v4 = Src;
    goto LABEL_118;
  }
  v8 = v3 - 1;
  if ( !v8 )
  {
    if ( a2 >= 0x14 )
    {
      v29 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x48uLL, 'KDCB');
      v7 = v29;
      if ( v29 )
      {
        memset_0(v29, 0, 0x48uLL);
        *(_DWORD *)v7 = 5;
        *((_DWORD *)v7 + 2) = 72;
        goto LABEL_39;
      }
      goto LABEL_37;
    }
    goto LABEL_10;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( a2 >= 0x16 )
    {
      if ( BiIsVolumePartitionInformationRetained((PCWSTR)(a1 + 20)) )
      {
        v28 = BiCreatePartitionDevice((PCWSTR)(a1 + 20), a3, &v67, &v68);
        v7 = v67;
        v13 = v28;
        if ( v28 >= 0 )
        {
          goto LABEL_39;
        }
        goto LABEL_118;
      }
LABEL_53:
      v13 = -1073741637;
      goto LABEL_118;
    }
LABEL_10:
    v13 = -1073741811;
    goto LABEL_120;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        if ( v12 != 2 || a2 < 0x24 )
        {
          goto LABEL_10;
        }
        v14 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x48uLL, 'KDCB');
        v7 = v14;
        if ( v14 )
        {
          memset_0(v14, 0, 0x48uLL);
          *(_DWORD *)v7 = 7;
          *((_DWORD *)v7 + 2) = 72;
          *((_OWORD *)v7 + 1) = VmbFsInterfaceTypeGuid;
          v15 = *(_OWORD *)(a1 + 20);
LABEL_13:
          *((_OWORD *)v7 + 2) = v15;
LABEL_39:
          v13 = 0;
          goto LABEL_118;
        }
        goto LABEL_37;
      }
      if ( a2 < 0x20 )
      {
        goto LABEL_10;
      }
      v16 = *(_DWORD *)(a1 + 28);
      if ( v16 > 0x100000 )
      {
        goto LABEL_10;
      }
      v17 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v16, 'KDCB');
      v7 = v17;
      if ( !v17 )
      {
        goto LABEL_37;
      }
      v18 = *(unsigned int *)(a1 + 28);
      v19 = (const void *)(a1 + 20);
      v20 = v17;
LABEL_18:
      memmove(v20, v19, v18);
      goto LABEL_39;
    }
    if ( a2 < 0x2E )
    {
      goto LABEL_10;
    }
    v21 = *(unsigned int *)(a1 + 20);
    if ( !(_DWORD)v21 )
    {
      goto LABEL_10;
    }
    Src = 0LL;
    v13 = BiConvertNtFilePathToBootEnvironment(v21 + a1, a2 - (unsigned int)v21, (_WORD *)(a1 + 24), a3, (void **)Srca);
    if ( v13 >= 0 )
    {
      v22 = (unsigned int *)Src;
      v23 = *((_DWORD *)Src + 1) + 40;
      v24 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v23, 'KDCB');
      v7 = v24;
      if ( v24 )
      {
        memset_0(v24, 0, v23);
        *(_DWORD *)v7 = 0;
        *((_DWORD *)v7 + 1) = 1;
        *((_DWORD *)v7 + 2) = v23;
        *((_DWORD *)v7 + 4) = 3;
        memmove(v7 + 40, v22, v22[1]);
LABEL_30:
        ExFreePoolWithTag(v22, 'KDCB');
        goto LABEL_39;
      }
      goto LABEL_28;
    }
  }
  else
  {
    if ( a2 < 0x2E )
    {
      goto LABEL_10;
    }
    v25 = *(unsigned int *)(a1 + 20);
    if ( !(_DWORD)v25 )
    {
      goto LABEL_10;
    }
    Src = 0LL;
    v13 = BiConvertNtFilePathToBootEnvironment(v25 + a1, a2 - (unsigned int)v25, (_WORD *)(a1 + 24), a3, (void **)Srca);
    if ( v13 >= 0 )
    {
      v22 = (unsigned int *)Src;
      v26 = *((_DWORD *)Src + 1) + 20;
      v27 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v26, 'KDCB');
      v7 = v27;
      if ( v27 )
      {
        memset_0(v27, 0, v26);
        *(_DWORD *)v7 = 0;
        *((_DWORD *)v7 + 2) = v26;
        *((_DWORD *)v7 + 4) = 5;
        memmove(v7 + 20, v22, v22[1]);
        *((_DWORD *)v7 + 1) = v22[4] & 0x20;
        goto LABEL_30;
      }
LABEL_28:
      ExFreePoolWithTag(v22, 'KDCB');
      goto LABEL_37;
    }
  }
LABEL_118:
  if ( P )
  {
    ExFreePoolWithTag(P, 'KDCB');
  }
LABEL_120:
  result = (unsigned int)v13;
  *v4 = v7;
  return result;
}
