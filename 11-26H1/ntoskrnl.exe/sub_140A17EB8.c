/*
 * XREFs of sub_140A17EB8
 * Callers:
 *     sub_140A18530
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlKernelFsControlFile
 *     FsRtlQueryKernelEaFile
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlCompareMemory
 */

__int64 __fastcall sub_140A17EB8(__int64 a1, void *a2, ULONG a3, int *a4)
{
  void *v4; // r12
  unsigned int *v7; // rcx
  unsigned int *v8; // rdx
  unsigned int i; // r10d
  __int64 v10; // rax
  unsigned int *v11; // r9
  unsigned int v12; // ebx
  __int64 *v14; // r10
  unsigned int j; // r8d
  __int64 v16; // r9
  unsigned int *v17; // rdx
  void **v18; // rax
  void *v19; // rcx
  int v20; // r13d
  _OWORD *v21; // r15
  NTSTATUS v22; // eax
  struct _FILE_OBJECT *v23; // rsi
  int v24; // r14d
  char *Pool2; // rax
  _OWORD *v26; // rax
  NTSTATUS v27; // eax
  __int64 v28; // r8
  __int64 v29; // rdx
  PVOID v30; // rax
  NTSTATUS v31; // esi
  PVOID v32; // rcx
  char *v33; // rax
  __int64 v34; // r8
  unsigned int v35; // r10d
  _DWORD *v36; // rdx
  unsigned int k; // ecx
  unsigned int v38; // eax
  unsigned int v39; // eax
  __int64 v40; // [rsp+58h] [rbp-19h]
  __int64 v41; // [rsp+60h] [rbp-11h]
  struct _FILE_OBJECT *FileObject; // [rsp+68h] [rbp-9h]
  __int64 v43; // [rsp+70h] [rbp-1h]
  _QWORD *v44; // [rsp+78h] [rbp+7h]
  __int64 v45; // [rsp+80h] [rbp+Fh]
  __int64 v46; // [rsp+88h] [rbp+17h]
  __int64 Source2; // [rsp+D8h] [rbp+67h] BYREF
  PVOID OutputBuffer; // [rsp+E0h] [rbp+6Fh] BYREF
  ULONG LengthReturned; // [rsp+E8h] [rbp+77h] BYREF

  LengthReturned = a3;
  OutputBuffer = a2;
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
  for ( j = 0; ; ++j )
  {
    v16 = *v7;
    v17 = v7 + 1;
    if ( j >= 4 )
    {
      break;
    }
    if ( v17 < v7 )
    {
      return (unsigned int)-1073741675;
    }
    v7 = (unsigned int *)((char *)v7 + v16 + 4);
    if ( v7 < v17 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v17 < v7 )
  {
    return (unsigned int)-1073741675;
  }
  v18 = 0LL;
  if ( (_DWORD)v16 )
  {
    v18 = (void **)(v7 + 1);
  }
  if ( (_DWORD)v16 != 8 )
  {
    return (unsigned int)-1073741762;
  }
  v19 = *v18;
  LengthReturned = 0;
  Source2 = 0LL;
  if ( !v19 )
  {
    return (unsigned int)-1073741811;
  }
  v46 = *v14;
  v20 = 0;
  v21 = 0LL;
  OutputBuffer = 0LL;
  v22 = ObReferenceObjectByHandle(v19, 0, (POBJECT_TYPE)IoFileObjectType, 1, &OutputBuffer, 0LL);
  v23 = (struct _FILE_OBJECT *)OutputBuffer;
  v24 = v22;
  FileObject = (struct _FILE_OBJECT *)OutputBuffer;
  v12 = -1073741801;
  if ( v22 >= 0 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1FuLL, ' SLS');
    v4 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_71;
    }
    *(_QWORD *)(Pool2 + 5) = 0LL;
    *(_QWORD *)(Pool2 + 13) = 0LL;
    *(_QWORD *)(Pool2 + 21) = 0LL;
    Pool2[30] = 0;
    Pool2[4] = 25;
    *(_DWORD *)Pool2 = 0;
    strcpy(Pool2 + 5, "$Kernel.Purge.AppxFICach");
    v26 = ExAllocatePool2(POOL_FLAG_PAGED, 0x3AuLL, ' SLS');
    v21 = v26;
    if ( !v26 )
    {
LABEL_71:
      v24 = -1073741801;
      goto LABEL_46;
    }
    *v26 = 0LL;
    v26[1] = 0LL;
    v26[2] = 0LL;
    *(_OWORD *)((char *)v26 + 42) = 0LL;
    v27 = FsRtlQueryKernelEaFile(v23, v26, 0x3Au, 1u, v4, 0x1Fu, 0LL, 1u, &LengthReturned);
    v24 = v27;
    if ( v27 != STATUS_NOT_FOUND )
    {
      if ( v27 < 0 )
      {
        goto LABEL_46;
      }
      v28 = *((unsigned __int8 *)v21 + 5);
      v29 = *((unsigned __int16 *)v21 + 3);
      v45 = v28;
      v44 = (_QWORD *)((char *)v21 + v28 + 9);
      if ( (char *)v44 + v29 > (char *)v21 + LengthReturned )
      {
        goto LABEL_72;
      }
      if ( (_WORD)v29 )
      {
        if ( (_DWORD)v29 == 24 )
        {
          Source2 = 0LL;
          if ( RtlCompareMemory((char *)v21 + v28 + 25, &Source2, 8uLL) == 8 )
          {
            LengthReturned = 0;
            v20 = 2;
            v30 = ExAllocatePool2(POOL_FLAG_PAGED, 0x248uLL, ' SLS');
            OutputBuffer = v30;
            if ( !v30 )
            {
              goto LABEL_46;
            }
            v40 = 0LL;
            v41 = 0LL;
            v31 = FsRtlKernelFsControlFile(v23, 0x900F4u, 0LL, 0, v30, 0x248u, &LengthReturned);
            if ( v31 >= 0 )
            {
              if ( LengthReturned < 0x40 )
              {
                v31 = STATUS_DATA_ERROR;
              }
              else
              {
                v43 = *(_QWORD *)OutputBuffer;
                v31 = FsRtlKernelFsControlFile(FileObject, 0x900EBu, 0LL, 0, OutputBuffer, 0x248u, &LengthReturned);
                if ( v31 >= 0 )
                {
                  v32 = OutputBuffer;
                  if ( LengthReturned < 0x40 )
                  {
                    v31 = STATUS_DATA_ERROR;
                  }
                  else
                  {
                    v40 = v43;
                    v41 = *((_QWORD *)OutputBuffer + 3);
                  }
LABEL_42:
                  ExFreePoolWithTag(v32, 0);
                  if ( v31 >= 0 && v40 == *v44 && v41 == *(_QWORD *)((char *)v21 + v45 + 17) )
                  {
                    v20 = 3;
                  }
                  goto LABEL_46;
                }
              }
            }
            v32 = OutputBuffer;
            goto LABEL_42;
          }
        }
LABEL_72:
        v24 = -1073741762;
        goto LABEL_46;
      }
    }
    v24 = 0;
  }
LABEL_46:
  if ( FileObject )
  {
    ObfDereferenceObject(FileObject);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( v21 )
  {
    ExFreePoolWithTag(v21, 0);
  }
  if ( v24 < 0 )
  {
    return (unsigned int)v24;
  }
  a4[1] = 20;
  v33 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' SLS');
  if ( v33 )
  {
    *((_QWORD *)a4 + 1) = v33;
    *a4 = 0;
    if ( v33 + 4 >= v33 )
    {
      if ( v33 + 12 > &v33[a4[1]] )
      {
        return (unsigned int)-1073741789;
      }
      *(_DWORD *)v33 = 8;
      *(_QWORD *)(v33 + 4) = v46;
      ++*a4;
      v34 = *((_QWORD *)a4 + 1);
      v35 = *a4;
      if ( v34 )
      {
        v36 = (_DWORD *)*((_QWORD *)a4 + 1);
        for ( k = 0; k < v35; ++k )
        {
          v38 = *v36 + 4;
          if ( *v36 >= 0xFFFFFFFC || (_DWORD *)((char *)v36 + v38) < v36 )
          {
            return (unsigned int)-1073741675;
          }
          v36 = (_DWORD *)((char *)v36 + v38);
        }
        if ( v36 + 1 >= v36 )
        {
          if ( (unsigned __int64)(v36 + 2) <= v34 + (unsigned __int64)(unsigned int)a4[1] )
          {
            *v36 = 4;
            v12 = 0;
            v36[1] = v20;
            ++*a4;
            return v12;
          }
          return (unsigned int)-1073741789;
        }
      }
      else
      {
        v39 = a4[1];
        if ( v39 + 8 >= v39 )
        {
          a4[1] = v39 + 8;
          *a4 = v35 + 1;
          return 0;
        }
        a4[1] = -1;
      }
    }
    return (unsigned int)-1073741675;
  }
  return v12;
}
