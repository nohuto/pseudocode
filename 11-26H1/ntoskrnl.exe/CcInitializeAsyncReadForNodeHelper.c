/*
 * XREFs of CcInitializeAsyncReadForNodeHelper
 * Callers:
 *     CcInitializePrivateVolumeCacheMap
 * Callees:
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     CcReferencePartitionAndPrivateVolumeCacheMap
 *     ExAllocatePoolWithTagFromNode
 *     ExFreePoolWithTag
 *     memset_0
 *     PsCreateSystemThread
 *     ZwClose
 */

char __fastcall CcInitializeAsyncReadForNodeHelper(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  int v4; // r9d
  char v8; // r12
  PVOID PoolWithTagFromNode; // rax
  _QWORD *v10; // rcx
  PVOID v11; // rax
  int v12; // edx
  __int64 v13; // r9
  __int64 v14; // rcx
  PVOID v15; // rax
  int v16; // ecx
  __int64 v17; // r9
  PVOID v18; // rax
  int v19; // r9d
  __int64 v20; // rcx
  PVOID v21; // rax
  int v22; // edx
  __int64 v23; // r9
  __int64 v24; // rcx
  PVOID v25; // rax
  int v26; // edx
  __int64 v27; // r9
  __int64 v28; // rcx
  PVOID v29; // rax
  __int64 *v30; // rcx
  unsigned int i; // esi
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // r15
  _QWORD *v36; // rcx
  _QWORD *v37; // rcx
  __int64 v38; // rcx
  _QWORD *v39; // rax
  unsigned int v40; // ebx
  __int64 v41; // r9
  __int64 *v42; // rax
  __int64 v43; // rdx
  __int64 **v44; // rax
  unsigned int v45; // edx
  __int64 v46; // rcx
  bool v47; // cc
  unsigned int j; // esi
  __int64 v49; // r9
  _QWORD *v50; // rax
  void *StartContext; // rbx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+C0h] [rbp+50h] BYREF
  char *v54; // [rsp+C8h] [rbp+58h]

  v54 = a4;
  v4 = *(_DWORD *)(a3 + 24);
  ThreadHandle = 0LL;
  v8 = 0;
  memset(&ObjectAttributes, 0, 44);
  PoolWithTagFromNode = ExAllocatePoolWithTagFromNode(
                          a1,
                          16LL * (unsigned int)(CcMaxNestingLevel + 1),
                          0x71576343u,
                          v4 | 0x80000000);
  *(_QWORD *)(a3 + 232) = PoolWithTagFromNode;
  if ( PoolWithTagFromNode )
  {
    v45 = 0;
    do
    {
      v46 = v45++;
      v10 = (_QWORD *)(*(_QWORD *)(a3 + 232) + 16 * v46);
      v47 = v45 <= CcMaxNestingLevel;
      v10[1] = v10;
      *v10 = v10;
    }
    while ( v47 );
  }
  v11 = ExAllocatePoolWithTagFromNode(
          (__int64)v10,
          16LL * (unsigned int)(CcMaxNestingLevel + 1),
          0x71576343u,
          *(_DWORD *)(a3 + 24) | 0x80000000);
  v12 = CcMaxNestingLevel;
  v13 = *(_DWORD *)(a3 + 24) | 0x80000000;
  *(_QWORD *)(a3 + 256) = v11;
  v15 = ExAllocatePoolWithTagFromNode(v14, 16LL * (unsigned int)(v12 + 1), 0x71576343u, v13);
  v16 = CcMaxNestingLevel;
  v17 = *(_DWORD *)(a3 + 24) | 0x80000000;
  *(_QWORD *)(a3 + 264) = v15;
  v18 = ExAllocatePoolWithTagFromNode((unsigned int)(v16 + 1), 404LL * (unsigned int)(v16 + 1), 0x71576343u, v17);
  v19 = *(_DWORD *)(a3 + 24);
  *(_QWORD *)(a3 + 280) = v18;
  v21 = ExAllocatePoolWithTagFromNode(v20, 24LL * (unsigned int)(CcMaxNestingLevel + 1), 0x71576343u, v19 | 0x80000000);
  v22 = CcMaxNestingLevel;
  v23 = *(_DWORD *)(a3 + 24) | 0x80000000;
  *(_QWORD *)(a3 + 272) = v21;
  v25 = ExAllocatePoolWithTagFromNode(v24, 4LL * (unsigned int)(v22 + 1), 0x71576343u, v23);
  v26 = CcMaxNestingLevel;
  v27 = *(_DWORD *)(a3 + 24) | 0x80000000;
  *(_QWORD *)(a3 + 240) = v25;
  v29 = ExAllocatePoolWithTagFromNode(v28, 4LL * (unsigned int)(v26 + 1), 0x71576343u, v27);
  *(_QWORD *)(a3 + 248) = v29;
  if ( *(_QWORD *)(a3 + 232)
    && *(_QWORD *)(a3 + 256)
    && *(_QWORD *)(a3 + 264)
    && *(_QWORD *)(a3 + 280)
    && *(_QWORD *)(a3 + 272)
    && *(_QWORD *)(a3 + 240)
    && v29 )
  {
    for ( i = 0; i <= CcMaxNestingLevel; ++i )
    {
      v33 = 404LL * i;
      v34 = 3LL * i;
      v35 = 16LL * i;
      v36 = (_QWORD *)(v35 + *(_QWORD *)(a3 + 256));
      v36[1] = v36;
      *v36 = v36;
      v37 = (_QWORD *)(v35 + *(_QWORD *)(a3 + 264));
      v37[1] = v37;
      *v37 = v37;
      v38 = *(_QWORD *)(a3 + 272);
      *(_WORD *)(v38 + 8 * v34) = 1;
      *(_BYTE *)(v38 + 8 * v34 + 2) = 6;
      v39 = (_QWORD *)(v38 + 8 + 24LL * i);
      *(_DWORD *)(v38 + 8 * v34 + 4) = 0;
      *(_QWORD *)(v38 + 8 * v34 + 16) = v39;
      *v39 = v39;
      *(_DWORD *)(*(_QWORD *)(a3 + 240) + 4LL * i) = 0;
      *(_DWORD *)(*(_QWORD *)(a3 + 248) + 4LL * i) = 0;
      memset_0((void *)(v33 + *(_QWORD *)(a3 + 280)), 255, 4LL * (unsigned int)CcMaxAsyncReadWorkerThreads);
      *(_DWORD *)(v33 + *(_QWORD *)(a3 + 280)) = 0;
      v40 = 1;
      while ( v40 < CcMaxAsyncReadWorkerThreads )
      {
        v41 = *(unsigned int *)(a3 + 24);
        LODWORD(v41) = v41 | 0x80000000;
        v42 = (__int64 *)ExAllocatePoolWithTagFromNode((__int64)v30, 0x50uLL, 0x71576343u, v41);
        v30 = v42;
        if ( !v42 )
        {
          goto LABEL_3;
        }
        *((_DWORD *)v42 + 8) = 3;
        v42[7] = a1;
        v42[8] = a2;
        v42[9] = a3;
        *((_DWORD *)v42 + 10) = v40;
        *((_DWORD *)v42 + 9) = i;
        v42[2] = (__int64)CcAsyncReadWorkerThread;
        v42[3] = (__int64)v42;
        *v42 = 0LL;
        v43 = v35 + *(_QWORD *)(a3 + 232);
        v44 = *(__int64 ***)(v43 + 8);
        if ( *v44 != (__int64 *)v43 )
        {
          __fastfail(3u);
        }
        *v30 = v43;
        ++v40;
        v30[1] = (__int64)v44;
        *v44 = v30;
        *(_QWORD *)(v43 + 8) = v30;
      }
    }
    for ( j = 0; ; ++j )
    {
      if ( j > CcMaxNestingLevel )
      {
        v8 = 1;
        goto LABEL_3;
      }
      v49 = *(unsigned int *)(a3 + 24);
      LODWORD(v49) = v49 | 0x80000000;
      ObjectAttributes.Length = 48;
      memset(&ObjectAttributes.RootDirectory, 0, 20);
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v50 = ExAllocatePoolWithTagFromNode((__int64)v30, 0x50uLL, 0x71576343u, v49);
      StartContext = v50;
      if ( !v50 )
      {
        goto LABEL_3;
      }
      *((_DWORD *)v50 + 8) = 3;
      v50[7] = a1;
      v50[8] = a2;
      v50[9] = a3;
      *((_DWORD *)v50 + 10) = 0;
      *((_DWORD *)v50 + 9) = j;
      v50[2] = CcAsyncReadWorkerThread;
      v50[3] = v50;
      *v50 = 0LL;
      ++*(_DWORD *)(*(_QWORD *)(a3 + 240) + 4LL * j);
      CcReferencePartitionAndPrivateVolumeCacheMap(a1, a2);
      if ( PsCreateSystemThread(
             &ThreadHandle,
             0x1FFFFFu,
             &ObjectAttributes,
             *(HANDLE *)(*(_QWORD *)(a1 + 8) + 128LL),
             0LL,
             (PKSTART_ROUTINE)CcAsyncReadWorker,
             StartContext) < 0 )
      {
        break;
      }
      ZwClose(ThreadHandle);
    }
    ExFreePoolWithTag(StartContext, 'qWcC');
    CcDereferencePartitionAndPrivateVolumeCacheMap(a1, a2);
  }
LABEL_3:
  *v54 = v8;
  return v8;
}
