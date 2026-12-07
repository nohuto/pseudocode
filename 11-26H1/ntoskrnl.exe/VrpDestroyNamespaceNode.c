/*
 * XREFs of VrpDestroyNamespaceNode
 * Callers:
 *     VrpDestroyNamespaceNodeList
 *     VrpHandleIoctlCreateMultipleNamespaceNodes
 *     VrpHandleIoctlCreateNamespaceNode
 *     VrpHandleIoctlUnloadDynamicallyLoadedHives
 *     VrpPostUnloadKey
 *     VrpPreLoadKey
 * Callees:
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ULongLongMult
 *     VrpFindExactNamespaceNode
 *     ZwClose
 *     ZwDeleteKey
 *     ZwOpenKey
 */

__int64 __fastcall VrpDestroyNamespaceNode(unsigned __int64 *a1, __int64 a2)
{
  unsigned int v2; // r13d
  ULONGLONG v5; // rcx
  ULONGLONG v6; // r9
  unsigned __int64 v7; // r10
  ULONGLONG v8; // rax
  unsigned __int64 v9; // r8
  char *v10; // r14
  int v11; // eax
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  size_t v17; // rsi
  __int64 v18; // rax
  unsigned __int64 v19; // rcx
  ULONGLONG v20; // rsi
  ULONGLONG v21; // rdx
  ULONGLONG v22; // rsi
  size_t v23; // r15
  void *v24; // r12
  PVOID PoolWithTag; // rax
  void *v26; // r14
  size_t v27; // r8
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-30h] BYREF
  ULONGLONG NumberOfBytes; // [rsp+98h] [rbp+48h] BYREF
  ULONGLONG pullResult; // [rsp+A0h] [rbp+50h] BYREF

  NumberOfBytes = 0LL;
  v2 = 0;
  if ( VrpFindExactNamespaceNode(a1, (unsigned __int16 *)a2, &NumberOfBytes) == (unsigned __int16 *)a2 )
  {
    v5 = NumberOfBytes;
    v2 = 1;
    v6 = a1[6];
    if ( NumberOfBytes < v6 )
    {
      v7 = a1[5];
      v8 = v7 * NumberOfBytes;
      NumberOfBytes = 0LL;
      if ( is_mul_ok(v7, v5) )
      {
        v9 = a1[9];
        v10 = (char *)(v9 + v8);
        if ( v9 + v8 >= v9 )
        {
          v17 = v6 + ~v5;
          if ( v17 )
          {
            NumberOfBytes = 0LL;
            v17 *= v7;
            if ( !is_mul_ok(v6 + ~v5, v7) )
            {
              goto LABEL_5;
            }
            NumberOfBytes = 0LL;
            v18 = v7 * (v5 + 1);
            if ( !is_mul_ok(v7, v5 + 1) || v9 + v18 < v9 )
            {
              goto LABEL_5;
            }
            memmove(v10, (const void *)(v9 + v18), v17);
          }
          memset_0(&v10[v17], 0, a1[5]);
          v19 = --a1[6];
          if ( v19 > 0x10 )
          {
            v20 = a1[7];
            v21 = a1[5];
            if ( v21 * v20 >= 0x400 && v19 < v20 >> 2 )
            {
              pullResult = 0LL;
              NumberOfBytes = 0LL;
              if ( ULongLongMult(v20, v21, &pullResult) >= 0 )
              {
                v22 = v20 >> 1;
                if ( ULongLongMult(v22, a1[5], &NumberOfBytes) >= 0 )
                {
                  v23 = NumberOfBytes;
                  v24 = (void *)a1[9];
                  PoolWithTag = ExAllocatePoolWithTag(PagedPool, NumberOfBytes, 'raTR');
                  v26 = PoolWithTag;
                  if ( v24 )
                  {
                    if ( !PoolWithTag )
                    {
                      goto LABEL_5;
                    }
                    memset_0(PoolWithTag, 0, v23);
                    v27 = pullResult;
                    if ( pullResult >= v23 )
                    {
                      v27 = v23;
                    }
                    memmove(v26, v24, v27);
                    ExFreePoolWithTag(v24, 'raTR');
                  }
                  else
                  {
                    if ( !PoolWithTag )
                    {
                      goto LABEL_5;
                    }
                    memset_0(PoolWithTag, 0, v23);
                  }
                  a1[9] = (unsigned __int64)v26;
                  a1[7] = v22;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_5:
  v11 = *(_DWORD *)(a2 + 56);
  if ( (v11 & 0x40000000) != 0 && v11 < 0 )
  {
    NumberOfBytes = 0LL;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)(a2 + 40);
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    ObjectAttributes.RootDirectory = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey((PHANDLE)&NumberOfBytes, KEY_ALL_ACCESS, &ObjectAttributes) >= 0 )
    {
      ZwDeleteKey((HANDLE)NumberOfBytes);
      ZwClose((HANDLE)NumberOfBytes);
    }
  }
  v12 = *(void **)(a2 + 16);
  if ( v12 )
  {
    ObDereferenceObjectDeferDeleteWithTag(v12, 'geRV');
  }
  v13 = *(void **)(a2 + 8);
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 'geRV');
  }
  v14 = *(void **)(a2 + 32);
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 'geRV');
  }
  v15 = *(void **)(a2 + 48);
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 'geRV');
  }
  ExFreePoolWithTag((PVOID)a2, 'geRV');
  return v2;
}
