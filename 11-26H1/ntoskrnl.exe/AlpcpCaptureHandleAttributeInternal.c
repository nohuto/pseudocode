/*
 * XREFs of AlpcpCaptureHandleAttributeInternal
 * Callers:
 *     AlpcpCaptureHandleAttribute
 *     AlpcpCaptureHandleAttribute32
 * Callees:
 *     __security_check_cookie
 *     AlpcpAllocateBlob
 *     AlpcpDereferenceBlobEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     ObCaptureObjectStateForDuplication
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall AlpcpCaptureHandleAttributeInternal(_DWORD *a1, __int64 a2, char a3)
{
  struct _KTHREAD *CurrentThread; // rcx
  char PreviousMode; // r12
  _DWORD *Pool2; // rsi
  __int64 v8; // r14
  void *Blob; // rax
  ULONG_PTR v10; // rdi
  _EX_RUNDOWN_REF *Process; // r13
  int v12; // ebx
  __int64 j; // r12
  int v14; // ecx
  __int64 v16; // r12
  __int64 i; // rbx
  volatile void *v18; // rdx
  __int64 v19; // rdx
  int v20; // ecx
  char v21; // [rsp+30h] [rbp-78h]
  __int128 Destination; // [rsp+60h] [rbp-48h] BYREF

  Destination = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( (*a1 & 0xFFF0FFFF) != 0 )
  {
    return 3221225485LL;
  }
  PreviousMode = CurrentThread->PreviousMode;
  v21 = PreviousMode;
  if ( (*a1 & 0x40000) != 0 )
  {
    v8 = (unsigned int)a1[4];
    if ( (unsigned int)v8 > 0x200 )
    {
      return 3221227298LL;
    }
    if ( (unsigned int)v8 > 1 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24 * v8, 'HcpL');
      if ( !Pool2 )
      {
        return 3221225495LL;
      }
      v10 = 0LL;
      v16 = *((_QWORD *)a1 + 1);
      for ( i = 0LL; (unsigned int)i < (unsigned int)v8; i = (unsigned int)(i + 1) )
      {
        v18 = (volatile void *)(v16 + 16LL * (unsigned int)i);
        if ( a3 )
        {
          RtlCopyFromUser(&Destination, v18, 0x10uLL);
        }
        else
        {
          RtlCopyVolatileMemory(&Destination, v18, 0x10uLL);
        }
        v19 = 3 * i;
        Pool2[2 * v19] = Destination;
        v20 = Destination;
        *(_QWORD *)&Pool2[2 * v19 + 2] = DWORD1(Destination);
        *(_QWORD *)&Pool2[2 * v19 + 4] = *((_QWORD *)&Destination + 1);
        if ( (v20 & 0xFFF4FFFF) != 0 )
        {
          v12 = -1073741811;
          goto LABEL_13;
        }
      }
      a1 = Pool2;
      PreviousMode = v21;
      goto LABEL_4;
    }
    return 3221225485LL;
  }
  Pool2 = 0LL;
  LODWORD(v8) = 1;
LABEL_4:
  Blob = (void *)AlpcpAllocateBlob((__int64)AlpcHandleDataType, 48LL * (unsigned int)v8, 0);
  v10 = (ULONG_PTR)Blob;
  if ( Blob )
  {
    memset_0(Blob, 0, 48LL * (unsigned int)v8);
    *(_DWORD *)(v10 + 4) = v8;
    if ( PreviousMode )
    {
      Process = (_EX_RUNDOWN_REF *)KeGetCurrentThread()->ApcState.Process;
    }
    else
    {
      Process = (_EX_RUNDOWN_REF *)PsInitialSystemProcess;
    }
    v12 = 0;
    for ( j = 0LL; ; j = (unsigned int)(j + 1) )
    {
      if ( (unsigned int)j >= (unsigned int)v8 )
      {
        *(_QWORD *)(a2 + 48) = v10;
        v10 = 0LL;
        goto LABEL_13;
      }
      v12 = ObCaptureObjectStateForDuplication(
              Process,
              *(_QWORD *)&a1[6 * j + 2],
              a1[6 * j + 5],
              (a1[6 * j] & 0x10000) != 0 ? 10 : 8,
              v21,
              v10 + ((48 * j) | 8));
      if ( v12 >= 0 )
      {
        v14 = *(_DWORD *)(ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(*(_QWORD *)(v10 + 48 * j + 24)
                                                                                       - 24LL) ^ ((unsigned __int16)(*(_QWORD *)(v10 + 48 * j + 24) - 48) >> 8))]
                        + 68);
        *(_DWORD *)(v10 + 48 * j) = v14;
        if ( (v14 & 0xFFD) == 0 )
        {
          break;
        }
      }
    }
    v12 = -1073741790;
  }
  else
  {
    v12 = -1073741670;
  }
LABEL_13:
  if ( v10 )
  {
    AlpcpDereferenceBlobEx(v10, 1);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'HcpL');
  }
  return (unsigned int)v12;
}
