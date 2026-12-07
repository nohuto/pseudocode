/*
 * XREFs of sub_140A17328
 * Callers:
 *     sub_140A18530
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlKernelFsControlFile
 *     FsRtlSetKernelEaFile
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     ObReferenceObjectByHandle
 *     ZwClose
 *     ZwSetCachedSigningLevel
 */

__int64 __fastcall sub_140A17328(__int64 a1, __int64 a2, ULONG a3, __int64 a4)
{
  unsigned int *v6; // rcx
  unsigned int *v7; // rdx
  unsigned int i; // r10d
  __int64 v9; // rax
  unsigned int *v10; // r9
  unsigned int v11; // ebx
  void **v13; // r11
  unsigned int *v14; // rdx
  unsigned int j; // r10d
  __int64 v16; // rax
  unsigned int *v17; // r9
  _DWORD *v18; // rbx
  unsigned int *v19; // rdx
  unsigned int k; // r10d
  __int64 v21; // rax
  unsigned int *v22; // r9
  int *v23; // r14
  SE_SIGNING_LEVEL v24; // r13
  unsigned int m; // r8d
  __int64 v26; // rax
  unsigned int *v27; // rdx
  _QWORD *v28; // r15
  void *v29; // rcx
  int v30; // r14d
  void *v31; // r12
  NTSTATUS v32; // edi
  __int64 *v33; // r12
  __int64 v34; // r12
  __int64 v35; // r15
  int v36; // r14d
  _QWORD *v37; // r14
  char *v38; // rax
  __int64 v39; // r8
  _DWORD *v40; // rdx
  unsigned int n; // ecx
  unsigned int v42; // eax
  unsigned int v43; // eax
  _DWORD *Pool2; // rax
  unsigned int v45; // eax
  __int64 v46; // [rsp+40h] [rbp-30h]
  HANDLE Handle; // [rsp+50h] [rbp-20h] BYREF
  __int64 v48; // [rsp+58h] [rbp-18h]
  __int64 v49; // [rsp+60h] [rbp-10h]
  PVOID Object; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v51; // [rsp+B8h] [rbp+48h]
  ULONG RetOutputBufferSize; // [rsp+C0h] [rbp+50h] BYREF

  RetOutputBufferSize = a3;
  v51 = a2;
  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v6 = *(unsigned int **)(a1 + 8);
  if ( !v6 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v7 = v6;
  for ( i = 0; ; ++i )
  {
    v9 = *v7;
    v10 = v7 + 1;
    if ( i >= 3 )
    {
      break;
    }
    if ( v10 < v7 )
    {
      return (unsigned int)-1073741675;
    }
    v7 = (unsigned int *)((char *)v7 + v9 + 4);
    if ( v7 < v10 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v10 < v7 )
  {
    return (unsigned int)-1073741675;
  }
  v13 = 0LL;
  if ( (_DWORD)v9 )
  {
    v13 = (void **)(v7 + 1);
  }
  if ( (_DWORD)v9 != 8 )
  {
    return (unsigned int)-1073741762;
  }
  if ( *(_DWORD *)a1 <= 4u )
  {
    return (unsigned int)-1073741811;
  }
  v14 = v6;
  for ( j = 0; ; ++j )
  {
    v16 = *v14;
    v17 = v14 + 1;
    if ( j >= 4 )
    {
      break;
    }
    if ( v17 < v14 )
    {
      return (unsigned int)-1073741675;
    }
    v14 = (unsigned int *)((char *)v14 + v16 + 4);
    if ( v14 < v17 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v17 < v14 )
  {
    return (unsigned int)-1073741675;
  }
  v18 = 0LL;
  if ( (_DWORD)v16 )
  {
    v18 = v14 + 1;
  }
  if ( (_DWORD)v16 != 4 )
  {
    return (unsigned int)-1073741789;
  }
  if ( *(_DWORD *)a1 <= 5u )
  {
    return (unsigned int)-1073741811;
  }
  v19 = v6;
  for ( k = 0; ; ++k )
  {
    v21 = *v19;
    v22 = v19 + 1;
    if ( k >= 5 )
    {
      break;
    }
    if ( v22 < v19 )
    {
      return (unsigned int)-1073741675;
    }
    v19 = (unsigned int *)((char *)v19 + v21 + 4);
    if ( v19 < v22 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v22 < v19 )
  {
    return (unsigned int)-1073741675;
  }
  v23 = 0LL;
  if ( (_DWORD)v21 )
  {
    v23 = (int *)(v19 + 1);
  }
  if ( (_DWORD)v21 != 4 )
  {
    return (unsigned int)-1073741789;
  }
  v24 = 6;
  if ( *(_DWORD *)a1 <= 6u )
  {
    return (unsigned int)-1073741811;
  }
  for ( m = 0; ; ++m )
  {
    v26 = *v6;
    v27 = v6 + 1;
    if ( m >= 6 )
    {
      break;
    }
    if ( v27 < v6 )
    {
      return (unsigned int)-1073741675;
    }
    v6 = (unsigned int *)((char *)v6 + v26 + 4);
    if ( v6 < v27 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v27 < v6 )
  {
    return (unsigned int)-1073741675;
  }
  v28 = 0LL;
  if ( (_DWORD)v26 )
  {
    v28 = v6 + 1;
  }
  if ( (_DWORD)v26 != 16 )
  {
    return (unsigned int)-1073741811;
  }
  v29 = *v13;
  Handle = 0LL;
  if ( v29 && v28 )
  {
    v30 = *v23;
    v31 = 0LL;
    LODWORD(v51) = *v18;
    Object = 0LL;
    v32 = ObReferenceObjectByHandle(v29, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
    v11 = -1073741762;
    if ( v32 < 0 )
    {
LABEL_74:
      if ( Handle )
      {
        ZwClose(Handle);
      }
      if ( Object )
      {
        ObfDereferenceObject(Object);
      }
      if ( v31 )
      {
        ExFreePoolWithTag(v31, 0);
      }
      if ( v32 < 0 )
      {
        return (unsigned int)v32;
      }
      v39 = *(_QWORD *)(a4 + 8);
      if ( v39 )
      {
        v40 = *(_DWORD **)(a4 + 8);
        for ( n = 0; n < *(_DWORD *)a4; ++n )
        {
          v42 = *v40 + 4;
          if ( *v40 >= 0xFFFFFFFC || (_DWORD *)((char *)v40 + v42) < v40 )
          {
            return (unsigned int)-1073741675;
          }
          v40 = (_DWORD *)((char *)v40 + v42);
        }
        if ( v40 + 1 < v40 )
        {
          return (unsigned int)-1073741675;
        }
        if ( (unsigned __int64)(v40 + 2) > v39 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
        {
          return (unsigned int)-1073741789;
        }
        *v40 = 4;
        v40[1] = 0;
      }
      else
      {
        v45 = *(_DWORD *)(a4 + 4);
        if ( v45 + 8 < v45 )
        {
          *(_DWORD *)(a4 + 4) = -1;
          return (unsigned int)-1073741675;
        }
        *(_DWORD *)(a4 + 4) = v45 + 8;
      }
      ++*(_DWORD *)a4;
      v43 = *(_DWORD *)(a4 + 4);
      if ( !v43 )
      {
        return v11;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v43, ' SLS');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      *(_QWORD *)(a4 + 8) = Pool2;
      *(_DWORD *)a4 = 0;
      if ( Pool2 + 1 >= Pool2 )
      {
        if ( Pool2 + 2 <= (_DWORD *)((char *)Pool2 + *(unsigned int *)(a4 + 4)) )
        {
          v11 = 0;
          *Pool2 = 4;
          Pool2[1] = 0;
          ++*(_DWORD *)a4;
          return v11;
        }
        return (unsigned int)-1073741789;
      }
      return (unsigned int)-1073741675;
    }
    RetOutputBufferSize = 0;
    v33 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x248uLL, ' SLS');
    if ( !v33 )
    {
      goto LABEL_106;
    }
    v46 = 0LL;
    v48 = 0LL;
    v32 = FsRtlKernelFsControlFile((PFILE_OBJECT)Object, 0x900F4u, 0LL, 0, v33, 0x248u, &RetOutputBufferSize);
    if ( v32 >= 0 )
    {
      if ( RetOutputBufferSize < 0x40 )
      {
        goto LABEL_103;
      }
      v49 = *v33;
      v32 = FsRtlKernelFsControlFile((PFILE_OBJECT)Object, 0x900EBu, 0LL, 0, v33, 0x248u, &RetOutputBufferSize);
      if ( v32 < 0 )
      {
        goto LABEL_55;
      }
      if ( RetOutputBufferSize < 0x40 )
      {
LABEL_103:
        v32 = STATUS_DATA_ERROR;
      }
      else
      {
        v46 = v49;
        v48 = v33[3];
      }
    }
LABEL_55:
    ExFreePoolWithTag(v33, 0);
    if ( v32 < 0 )
    {
      goto LABEL_107;
    }
    if ( v46 != *v28 || (v34 = v48, v48 != v28[1]) )
    {
      v32 = STATUS_DATA_ERROR;
      goto LABEL_107;
    }
    if ( (_DWORD)v51 )
    {
      v35 = -1LL;
      v34 = 0x7FFFFFFFFFFFFFFFLL;
      goto LABEL_72;
    }
    if ( ObOpenObjectByPointer(Object, 0x200u, 0LL, 0x18u, (POBJECT_TYPE)IoFileObjectType, 0, &Handle) >= 0 )
    {
      if ( !v30 || (v36 = v30 - 1) == 0 || (unsigned int)(v36 - 1) > 1 )
      {
        v24 = 0;
      }
      ZwSetCachedSigningLevel(2u, v24, &Handle, 1u, Handle);
    }
    RetOutputBufferSize = 0;
    v37 = ExAllocatePool2(POOL_FLAG_PAGED, 0x248uLL, ' SLS');
    if ( !v37 )
    {
LABEL_106:
      v32 = STATUS_NO_MEMORY;
      goto LABEL_107;
    }
    v32 = FsRtlKernelFsControlFile((PFILE_OBJECT)Object, 0x900F4u, 0LL, 0, v37, 0x248u, &RetOutputBufferSize);
    if ( v32 < 0 )
    {
      goto LABEL_90;
    }
    if ( RetOutputBufferSize >= 0x40 )
    {
      v35 = *v37;
      v32 = FsRtlKernelFsControlFile((PFILE_OBJECT)Object, 0x900EBu, 0LL, 0, v37, 0x248u, &RetOutputBufferSize);
      if ( v32 < 0 )
      {
LABEL_90:
        v35 = v46;
LABEL_71:
        ExFreePoolWithTag(v37, 0);
        if ( v32 >= 0 )
        {
LABEL_72:
          v38 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x3AuLL, ' SLS');
          if ( v38 )
          {
            *(_OWORD *)v38 = 0LL;
            *((_OWORD *)v38 + 1) = 0LL;
            *((_OWORD *)v38 + 2) = 0LL;
            *(_OWORD *)(v38 + 42) = 0LL;
            *((_WORD *)v38 + 3) = 24;
            v38[5] = 25;
            qmemcpy(v38 + 8, "$Kernel.Purge.AppxFICache", 25);
            *(_QWORD *)(v38 + 34) = v35;
            *(_QWORD *)(v38 + 42) = v34;
            *(_QWORD *)(v38 + 50) = 0LL;
            v31 = v38;
            v32 = FsRtlSetKernelEaFile((PFILE_OBJECT)Object, v38, 0x3Au);
            goto LABEL_74;
          }
          goto LABEL_106;
        }
LABEL_107:
        v31 = 0LL;
        goto LABEL_74;
      }
      if ( RetOutputBufferSize >= 0x40 )
      {
        v34 = v37[3];
        goto LABEL_71;
      }
    }
    v32 = STATUS_DATA_ERROR;
    goto LABEL_90;
  }
  return (unsigned int)-1073741811;
}
