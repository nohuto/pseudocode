/*
 * XREFs of PspAllocatePartition
 * Callers:
 *     PsCreatePartition
 * Callees:
 *     __security_check_cookie
 *     ExpPartitionInitialize
 *     ExpPartitionStart
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MmCreatePartition
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObInsertObjectEx
 *     PsDereferencePartition
 *     PspAddPartitionToGlobalList
 *     PspClosePartitionHandle
 *     PspCreatePartitionSystemProcess
 */

__int64 __fastcall PspAllocatePartition(
        volatile void *a1,
        int a2,
        char a3,
        volatile signed __int64 *a4,
        char a5,
        HANDLE **a6,
        __int64 a7)
{
  char v8; // r12
  int PartitionSystemProcess; // edi
  HANDLE *v10; // rbx
  char v11; // si
  char v12; // r14
  _QWORD *v13; // rcx
  __int64 v14; // rax
  int v16; // [rsp+20h] [rbp-81h]
  PVOID Object; // [rsp+58h] [rbp-49h] BYREF
  __int64 v19; // [rsp+60h] [rbp-41h] BYREF
  __int64 v20; // [rsp+68h] [rbp-39h]
  _OWORD v21[3]; // [rsp+70h] [rbp-31h] BYREF

  v20 = a7;
  v8 = 0;
  memset(v21, 0, sizeof(v21));
  v19 = 0LL;
  Object = 0LL;
  PartitionSystemProcess = ObCreateObjectEx(a3, PsPartitionType, a1, a3, v16, 144, 0, 0, &Object, 0LL);
  if ( PartitionSystemProcess < 0 )
  {
    v10 = (HANDLE *)Object;
    goto LABEL_25;
  }
  v10 = (HANDLE *)Object;
  v8 = 1;
  memset_0(Object, 0, 0x90uLL);
  v10[5] = (HANDLE)2;
  v11 = a5 & 1;
  ObfReferenceObjectWithTag(v10, 'draH');
  v10[6] = (HANDLE)1;
  v10[14] = 0LL;
  if ( a4 )
  {
    if ( _InterlockedIncrement64(a4 + 5) <= 1 )
    {
      __fastfail(0xEu);
    }
    v10[9] = (HANDLE)a4;
    if ( v11 )
    {
      goto LABEL_6;
    }
LABEL_19:
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v21);
    PartitionSystemProcess = PspCreatePartitionSystemProcess(v10 + 15, v10 + 16);
    KiUnstackDetachProcess((__int64)v21, 0);
    if ( PartitionSystemProcess < 0 )
    {
      goto LABEL_25;
    }
    v12 = 0;
    if ( (a5 & 2) != 0 )
    {
      v12 = 2;
    }
    PartitionSystemProcess = ExpPartitionInitialize((__int64)v10);
    if ( PartitionSystemProcess < 0 )
    {
      goto LABEL_25;
    }
    goto LABEL_8;
  }
  if ( !v11 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)PspSystemPartition + 5) <= 1 )
    {
      __fastfail(0xEu);
    }
    v10[9] = PspSystemPartition;
    goto LABEL_19;
  }
LABEL_6:
  v12 = 1;
LABEL_8:
  PartitionSystemProcess = MmCreatePartition((__int64 *)v10, v12);
  if ( PartitionSystemProcess < 0 )
  {
    goto LABEL_25;
  }
  PspAddPartitionToGlobalList((__int64)v10);
  if ( v11 )
  {
    *((_DWORD *)v10 + 34) |= 1u;
    *a6 = v10;
    v10 = 0LL;
    goto LABEL_23;
  }
  PartitionSystemProcess = ExpPartitionStart((__int64)v10[2]);
  if ( PartitionSystemProcess >= 0 )
  {
    if ( (a5 & 2) != 0 )
    {
      *((_DWORD *)v10 + 34) |= 1u;
    }
    v8 = 0;
    PartitionSystemProcess = ObInsertObjectEx(v10, 0LL, a2, 0, 0, 0LL, &v19);
    if ( PartitionSystemProcess >= 0 )
    {
      v13 = (_QWORD *)v20;
      v14 = v19;
      *a6 = v10;
      *v13 = v14;
LABEL_23:
      PartitionSystemProcess = 0;
    }
  }
LABEL_25:
  if ( v10 )
  {
    if ( v8 )
    {
      ObfDereferenceObject(v10);
    }
    PspClosePartitionHandle(0LL, (__int64)v10, 0LL, 1LL);
    if ( PartitionSystemProcess < 0 )
    {
      PsDereferencePartition((__int64)v10);
    }
  }
  return (unsigned int)PartitionSystemProcess;
}
