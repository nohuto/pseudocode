/*
 * XREFs of ?VidMmOpenResourcePoolForProcess@@YAJPEAVVIDMM_PROCESS@@PEAPEAUVIDMM_RESOURCE_POOL@@PEAPEAX@Z
 * Callers:
 *     ?Init@VIDMM_PROCESS@@QEAAJPEAVDXGPROCESS@@@Z
 * Callees:
 *     ?VidMmDereferencePartition@@YAXPEBUVIDMM_PARTITION@@@Z
 *     FindOrCreatePartition
 *     FindOrCreateResourcePool
 *     ReferenceProcessPartitions
 */

__int64 __fastcall VidMmOpenResourcePoolForProcess(
        struct VIDMM_PROCESS *a1,
        struct VIDMM_RESOURCE_POOL **a2,
        void **a3)
{
  struct VIDMM_PARTITION *v3; // rdi
  struct VIDMM_PARTITION *v4; // rsi
  int v7; // ebx
  int v8; // eax
  int v9; // eax
  NTSTATUS v10; // eax
  __int64 v11; // rax
  PVOID v13; // [rsp+40h] [rbp-40h] BYREF
  struct VIDMM_PARTITION *v14; // [rsp+48h] [rbp-38h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-30h] BYREF
  PVOID Object; // [rsp+58h] [rbp-28h] BYREF
  struct VIDMM_PARTITION *v17; // [rsp+60h] [rbp-20h] BYREF
  HANDLE v18; // [rsp+68h] [rbp-18h] BYREF
  struct VIDMM_RESOURCE_POOL *v19; // [rsp+70h] [rbp-10h] BYREF
  char v21; // [rsp+C8h] [rbp+48h] BYREF

  v21 = 0;
  v19 = 0LL;
  v3 = 0LL;
  v14 = 0LL;
  v4 = 0LL;
  v17 = 0LL;
  Object = 0LL;
  v13 = 0LL;
  v18 = 0LL;
  Handle = 0LL;
  v7 = ReferenceProcessPartitions((__int64)a1, &Object, &v13, &v18, &v21);
  if ( v7 < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)a1);
    WdLogGlobalForLineNumber = 1620;
    goto LABEL_15;
  }
  v7 = FindOrCreatePartition(Object, v21 != 0, &v14);
  if ( v7 >= 0 )
  {
    if ( !v13 || (v8 = FindOrCreatePartition(v13, 2, &v17), v4 = v17, v7 = v8, v8 >= 0) )
    {
      v3 = v14;
      v9 = FindOrCreateResourcePool(v14, v4, &v19);
      v7 = v9;
      if ( v9 < 0 )
      {
        WdLogSingleEntry1(3LL, v9);
        WdLogGlobalForLineNumber = 1667;
        goto LABEL_15;
      }
      if ( (*((_DWORD *)v3 + 30) & 6) == 2 )
      {
        v10 = ObOpenObjectByPointer(*((PVOID *)v3 + 11), 0, 0LL, 0x1F0003u, PsPartitionType, 0, &Handle);
        v7 = v10;
        if ( v10 < 0 )
        {
          WdLogSingleEntry1(3LL, v10);
          WdLogGlobalForLineNumber = 1680;
          goto LABEL_15;
        }
        v11 = (__int64)Handle;
      }
      else
      {
        v11 = -1LL;
        Handle = (HANDLE)-1LL;
      }
      *a3 = (void *)v11;
      v7 = 0;
      goto LABEL_17;
    }
  }
  v3 = v14;
LABEL_15:
  if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    ObCloseHandle(Handle, 0);
  }
LABEL_17:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v13 )
  {
    ObfDereferenceObject(v13);
  }
  if ( v3 )
  {
    VidMmDereferencePartition(v3);
  }
  if ( v4 )
  {
    VidMmDereferencePartition(v4);
  }
  if ( v18 )
  {
    ObCloseHandle(v18, 0);
  }
  *a2 = v19;
  return (unsigned int)v7;
}
