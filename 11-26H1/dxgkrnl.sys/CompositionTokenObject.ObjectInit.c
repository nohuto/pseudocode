/*
 * XREFs of ?ObjectInit@CompositionTokenObject@@KAJPEAVDxgkCompositionObject@@PEAXPEAPEAVIDxgkCompositionObject@@@Z
 * Callers:
 *     NtTokenManagerCreateCompositionTokenHandle
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     _guard_dispatch_icall
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall CompositionTokenObject::ObjectInit(
        struct DxgkCompositionObject *a1,
        unsigned int *a2,
        struct IDxgkCompositionObject **a3)
{
  struct IDxgkCompositionObject *v3; // rax
  SIZE_T v6; // rax
  unsigned __int64 v7; // kr00_8
  PVOID Pool2; // rax
  NTSTATUS v9; // edi
  __int64 v10; // r14
  unsigned int v11; // r12d
  __int64 v12; // r9
  unsigned int v13; // ecx
  __int64 v14; // r8
  void *v15; // r10
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r15
  PVOID v19; // rdi
  __int64 v20; // rbp
  unsigned __int64 *v21; // r13
  __int64 v22; // rbp
  __int64 v23; // rax
  NTSTATUS v24; // eax
  int v25; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  unsigned int v30; // edx
  __int64 v31; // rcx
  PVOID Object; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v33; // [rsp+B8h] [rbp+10h]
  __int64 v34; // [rsp+C0h] [rbp+18h]
  __int64 v35; // [rsp+C8h] [rbp+20h]

  v3 = (struct DxgkCompositionObject *)((char *)a1 + 32);
  if ( a1 )
  {
    *(_QWORD *)a1 = &SetElement::`vftable';
    *((_QWORD *)a1 + 9) = 0LL;
    *((_DWORD *)a1 + 20) = 0;
    *((_QWORD *)a1 + 11) = 0LL;
    *((_QWORD *)a1 + 12) = 0LL;
    *(_QWORD *)v3 = &CCompositionToken::`vftable'{for `IDxgkCompositionObject'};
    *((_QWORD *)a1 + 5) = &CCompositionToken::`vftable'{for `CTokenBase'};
    *((_QWORD *)a1 + 13) = 0LL;
    *((_DWORD *)a1 + 28) = 0;
    *((_QWORD *)a1 + 15) = 0LL;
    *((_DWORD *)a1 + 32) = 0;
  }
  *a3 = v3;
  *((_DWORD *)a1 + 16) = 0;
  v7 = a2[3];
  v6 = 32 * v7;
  Object = 0LL;
  if ( !is_mul_ok(v7, 0x20uLL) )
  {
    v9 = STATUS_INTEGER_OVERFLOW;
    goto LABEL_30;
  }
  if ( !v6 )
  {
    v6 = 1LL;
    goto LABEL_6;
  }
  if ( v6 <= 0x7FFFFFFF )
  {
LABEL_6:
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v6, 'bcMT');
    goto LABEL_7;
  }
  Pool2 = 0LL;
LABEL_7:
  *((_QWORD *)a1 + 13) = Pool2;
  *((_DWORD *)a1 + 28) = 0;
  v9 = Pool2 == 0LL ? 0xC0000017 : 0;
  if ( !Pool2 )
  {
LABEL_30:
    (*(void (__fastcall **)(char *))(*((_QWORD *)a1 + 5) + 56LL))((char *)a1 + 40);
    return (unsigned int)v9;
  }
  v9 = 0;
  v10 = 0LL;
  v11 = 0;
  while ( 2 )
  {
    if ( v11 < a2[2] )
    {
      v12 = *(_QWORD *)a2;
      v13 = 0;
      v14 = *((unsigned int *)a1 + 28);
      v34 = v12;
      v15 = *(void **)(v12 + 24LL * v11);
      v35 = 3LL * v11;
      while ( v13 < (unsigned int)v14 )
      {
        v16 = *((_QWORD *)a1 + 13);
        v17 = 32LL * v13;
        if ( v15 == *(void **)(v17 + v16) )
        {
          v10 = v17 + v16;
          goto LABEL_15;
        }
        ++v13;
      }
      if ( v13 != (_DWORD)v14 )
      {
        goto LABEL_15;
      }
      if ( (unsigned int)v14 >= a2[3] )
      {
        goto LABEL_29;
      }
      v33 = *((_QWORD *)a1 + 13);
      v18 = 32 * v14;
      Object = 0LL;
      v10 = 32 * v14 + v33;
      *(_QWORD *)v10 = v15;
      *(_QWORD *)(v10 + 8) = 0LL;
      v9 = ObReferenceObjectByHandle(v15, 2u, g_pDxgkCompositionObjectType, 1, &Object, 0LL);
      if ( v9 >= 0 )
      {
        v19 = Object;
        if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) != 1 )
        {
          ObfDereferenceObject(v19);
          v9 = STATUS_OBJECT_TYPE_MISMATCH;
          goto LABEL_30;
        }
        *(_QWORD *)(v10 + 8) = v19;
        ++*((_DWORD *)a1 + 28);
        v20 = *(_QWORD *)(v10 + 8);
        v21 = (unsigned __int64 *)(v20 + 48);
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v20 + 48), 0);
        *(_QWORD *)(v20 + 56) = PsGetCurrentThreadId();
        if ( *(_DWORD *)(v20 + 160)
          && (v22 = *(_QWORD *)(v20 + 144), *(_BYTE *)(v22 + 16))
          && v22 != 24
          && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(v22 - 24) + 88LL))(v22 - 24) )
        {
          v23 = *(_QWORD *)(v22 - 8);
          v9 = 0;
        }
        else
        {
          v9 = STATUS_NOT_FOUND;
          v23 = 0LL;
        }
        *(_QWORD *)(v10 + 16) = v23;
        CPushLock::ReleaseLock(v21);
        if ( v9 >= 0 )
        {
          if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2731;
            if ( bTracingEnabled )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
              {
                McTemplateK0zqqzxxxxx_EtwWriteTransfer(v28, v27, v29, 0LL, 2, -1, L"m_pGlobal != NULL", 171, 0, 0, 0, 0);
              }
            }
          }
          v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304968LL) + 32LL))(v33 + (v18 | 0x18));
          v12 = v34;
          v9 = v24;
LABEL_15:
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v10 + 24) + 40LL))(
                   *(_QWORD *)(v10 + 24),
                   v12 + 8 * (v35 + 1));
          }
        }
        ++v11;
        if ( v9 >= 0 )
        {
          continue;
        }
        goto LABEL_30;
      }
      goto LABEL_30;
    }
    break;
  }
  v25 = *((_DWORD *)a1 + 28);
  if ( v25 != a2[3] )
  {
LABEL_29:
    v9 = STATUS_INVALID_PARAMETER;
    goto LABEL_30;
  }
  v30 = 0;
  if ( v25 )
  {
    do
    {
      v31 = v30++;
      *(_QWORD *)(32 * v31 + *((_QWORD *)a1 + 13)) = 0LL;
    }
    while ( v30 < *((_DWORD *)a1 + 28) );
  }
  *((_QWORD *)a1 + 15) = *((_QWORD *)a2 + 2);
  *((_DWORD *)a1 + 32) = *((_DWORD *)a1 + 28);
  return (unsigned int)v9;
}
