/*
 * XREFs of sub_140A16D90
 * Callers:
 *     sub_140A18530
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlKernelFsControlFile
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall sub_140A16D90(__int64 a1, void *a2, ULONG a3, int *a4)
{
  __int128 v4; // xmm6
  unsigned int *v7; // rcx
  unsigned int *v8; // rdx
  unsigned int i; // r10d
  __int64 v10; // rax
  unsigned int *v11; // r9
  NTSTATUS v12; // ebx
  __int64 *v14; // r11
  unsigned int *v15; // rdx
  unsigned int j; // r10d
  __int64 v17; // rax
  unsigned int *v18; // r9
  void **v19; // r10
  unsigned int k; // r8d
  __int64 v21; // r9
  unsigned int *v22; // rdx
  _DWORD *v23; // rax
  void *v24; // rcx
  __int64 v25; // r12
  NTSTATUS v26; // eax
  struct _FILE_OBJECT *v27; // r14
  __int64 *Pool2; // rsi
  __int64 v29; // r15
  __int64 v30; // rax
  char *v31; // rax
  __int64 v32; // r9
  unsigned int v33; // r10d
  unsigned __int64 v34; // rdx
  unsigned int m; // ecx
  unsigned int v36; // eax
  unsigned int v37; // eax
  __int128 v38; // [rsp+40h] [rbp-20h]
  PVOID Object; // [rsp+98h] [rbp+38h] BYREF
  ULONG RetOutputBufferSize; // [rsp+A0h] [rbp+40h] BYREF

  RetOutputBufferSize = a3;
  Object = a2;
  v4 = 0LL;
  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = *(unsigned int **)(a1 + 8);
  if ( !v7 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v8 = v7;
  for ( i = 0; ; ++i )
  {
    v10 = *v8;
    v11 = v8 + 1;
    if ( i >= 3 )
    {
      break;
    }
    if ( v11 < v8 )
    {
      return (unsigned int)-1073741675;
    }
    v8 = (unsigned int *)((char *)v8 + v10 + 4);
    if ( v8 < v11 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v11 < v8 )
  {
    return (unsigned int)-1073741675;
  }
  v14 = 0LL;
  if ( (_DWORD)v10 )
  {
    v14 = (__int64 *)(v8 + 1);
  }
  if ( (_DWORD)v10 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  if ( *(_DWORD *)a1 <= 4u )
  {
    return (unsigned int)-1073741811;
  }
  v15 = v7;
  for ( j = 0; ; ++j )
  {
    v17 = *v15;
    v18 = v15 + 1;
    if ( j >= 4 )
    {
      break;
    }
    if ( v18 < v15 )
    {
      return (unsigned int)-1073741675;
    }
    v15 = (unsigned int *)((char *)v15 + v17 + 4);
    if ( v15 < v18 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v18 < v15 )
  {
    return (unsigned int)-1073741675;
  }
  v19 = 0LL;
  if ( (_DWORD)v17 )
  {
    v19 = (void **)(v15 + 1);
  }
  if ( (_DWORD)v17 != 8 )
  {
    return (unsigned int)-1073741762;
  }
  if ( *(_DWORD *)a1 <= 5u )
  {
    return (unsigned int)-1073741811;
  }
  for ( k = 0; ; ++k )
  {
    v21 = *v7;
    v22 = v7 + 1;
    if ( k >= 5 )
    {
      break;
    }
    if ( v22 < v7 )
    {
      return (unsigned int)-1073741675;
    }
    v7 = (unsigned int *)((char *)v7 + v21 + 4);
    if ( v7 < v22 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v22 < v7 )
  {
    return (unsigned int)-1073741675;
  }
  v23 = 0LL;
  if ( (_DWORD)v21 )
  {
    v23 = v7 + 1;
  }
  if ( (_DWORD)v21 != 4 )
  {
    return (unsigned int)-1073741789;
  }
  if ( *v23 != 16 )
  {
    return (unsigned int)-1073741762;
  }
  v24 = *v19;
  if ( !*v19 )
  {
    return (unsigned int)-1073741811;
  }
  v25 = *v14;
  Object = 0LL;
  v26 = ObReferenceObjectByHandle(v24, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
  v27 = (struct _FILE_OBJECT *)Object;
  v12 = v26;
  if ( v26 < 0 )
  {
    goto LABEL_48;
  }
  RetOutputBufferSize = 0;
  Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x248uLL, ' SLS');
  if ( Pool2 )
  {
    v12 = FsRtlKernelFsControlFile(v27, 0x900F4u, 0LL, 0, Pool2, 0x248u, &RetOutputBufferSize);
    if ( v12 >= 0 )
    {
      if ( RetOutputBufferSize < 0x40 )
      {
        goto LABEL_71;
      }
      v29 = *Pool2;
      if ( v27->WriteAccess )
      {
        v12 = FsRtlKernelFsControlFile(v27, 0x900EFu, 0LL, 0, Pool2, 0x248u, &RetOutputBufferSize);
        if ( v12 < 0 )
        {
          goto LABEL_47;
        }
        if ( RetOutputBufferSize >= 8 )
        {
          v30 = *Pool2;
          goto LABEL_46;
        }
LABEL_71:
        v12 = STATUS_DATA_ERROR;
        goto LABEL_47;
      }
      v12 = FsRtlKernelFsControlFile(v27, 0x900EBu, 0LL, 0, Pool2, 0x248u, &RetOutputBufferSize);
      if ( v12 >= 0 )
      {
        if ( RetOutputBufferSize >= 0x40 )
        {
          v30 = Pool2[3];
LABEL_46:
          *(_QWORD *)&v38 = v29;
          *((_QWORD *)&v38 + 1) = v30;
          v4 = v38;
          goto LABEL_47;
        }
        goto LABEL_71;
      }
    }
LABEL_47:
    ExFreePoolWithTag(Pool2, 0);
    goto LABEL_48;
  }
  v12 = STATUS_NO_MEMORY;
LABEL_48:
  if ( v27 )
  {
    ObfDereferenceObject(v27);
  }
  if ( v12 >= 0 )
  {
    a4[1] = 32;
    v31 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, ' SLS');
    if ( !v31 )
    {
      return (unsigned int)-1073741801;
    }
    *((_QWORD *)a4 + 1) = v31;
    *a4 = 0;
    if ( v31 + 4 >= v31 )
    {
      if ( v31 + 12 > &v31[a4[1]] )
      {
        return (unsigned int)-1073741789;
      }
      *(_DWORD *)v31 = 8;
      *(_QWORD *)(v31 + 4) = v25;
      ++*a4;
      v32 = *((_QWORD *)a4 + 1);
      v33 = *a4;
      if ( v32 )
      {
        v34 = *((_QWORD *)a4 + 1);
        for ( m = 0; m < v33; ++m )
        {
          v36 = *(_DWORD *)v34 + 4;
          if ( *(_DWORD *)v34 >= 0xFFFFFFFC || v34 + v36 < v34 )
          {
            return (unsigned int)-1073741675;
          }
          v34 += v36;
        }
        if ( v34 + 4 >= v34 )
        {
          if ( v34 + 20 <= v32 + (unsigned __int64)(unsigned int)a4[1] )
          {
            *(_DWORD *)v34 = 16;
            v12 = 0;
            *(_OWORD *)(v34 + 4) = v4;
            ++*a4;
            return (unsigned int)v12;
          }
          return (unsigned int)-1073741789;
        }
      }
      else
      {
        v37 = a4[1];
        if ( v37 + 20 >= v37 )
        {
          a4[1] = v37 + 20;
          *a4 = v33 + 1;
          return 0;
        }
        a4[1] = -1;
      }
    }
    return (unsigned int)-1073741675;
  }
  return (unsigned int)v12;
}
