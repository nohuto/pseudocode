/*
 * XREFs of IopCompleteRequest
 * Callers:
 *     IopAbortRequest
 *     IopCompleteIrpInFileObjectList
 *     IopfCompleteRequest
 *     IopSynchronousServiceTail
 *     IoRemoveIoCompletion
 *     NtQueryInformationFile
 *     NtSetInformationFile
 * Callees:
 *     IoFreeIrp
 *     IoFreeMdl
 *     IopDecrementCompletionContextUsageCount
 *     IopDequeueIrpFromFileObject
 *     IopDequeueIrpFromThread
 *     IopIncrementCompletionContextUsageCountAndReadData
 *     IopIoRingCompleteIrp
 *     IopProcessBufferedIoCompletion
 *     IopUpdateIrpTransferCount
 *     KeInsertQueueApc
 *     KeInsertQueueEx
 *     KeSetEvent
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

void __fastcall IopCompleteRequest(__int64 a1, __int64 a2, _QWORD *a3, ULONG_PTR *a4, _QWORD *a5)
{
  int v6; // r13d
  void *v7; // r14
  IRP *v8; // r12
  struct _KTHREAD *CurrentThread; // rcx
  ULONG_PTR v10; // rsi
  _DWORD *v11; // r15
  int v12; // eax
  struct _MDL *v13; // rax
  _DWORD *v14; // rdi
  __int64 v15; // rax
  void *v16; // rcx
  struct _KTHREAD *v17; // rdi
  char v18; // r9
  int v19; // eax
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  _KEVENT *v22; // rcx
  int v23; // ecx
  int v24; // edx
  __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // rdx
  char v28; // r8
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // r8
  __int64 v31; // r9
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // r9
  __int64 v34; // rcx
  _QWORD *v35; // rcx
  struct _MDL *Next; // rdi
  int v37; // ecx
  void *v38; // [rsp+28h] [rbp-A0h] BYREF
  int *v39; // [rsp+30h] [rbp-98h]
  struct _KTHREAD *v40; // [rsp+50h] [rbp-78h]
  __int64 v41; // [rsp+58h] [rbp-70h] BYREF
  unsigned __int64 v42; // [rsp+60h] [rbp-68h]
  ULONG_PTR v43; // [rsp+68h] [rbp-60h]
  __int64 v44; // [rsp+70h] [rbp-58h]
  __int64 v45; // [rsp+78h] [rbp-50h]
  __int64 v46; // [rsp+80h] [rbp-48h]
  volatile signed __int64 *v47; // [rsp+88h] [rbp-40h]
  bool v48; // [rsp+E0h] [rbp+18h]
  char v49; // [rsp+E8h] [rbp+20h] BYREF

  v6 = 0;
  v7 = 0LL;
  v38 = 0LL;
  v41 = 0LL;
  v49 = 0;
  v8 = (IRP *)(a1 - 120);
  v45 = a1 - 120;
  CurrentThread = KeGetCurrentThread();
  v40 = CurrentThread;
  v10 = *a4;
  v48 = a3 && *a3 == 1LL;
  v11 = (_DWORD *)(a1 - 104);
  v12 = *(_DWORD *)(a1 - 104);
  if ( (v12 & 0x200000) == 0 )
  {
    if ( (v12 & 0x80u) != 0 )
    {
      *(_DWORD *)(v10 + 56) = *(_DWORD *)(a1 - 72);
      v35 = a5;
      if ( a5 )
      {
        *(_QWORD *)(a1 + 40) = *a5;
        *v35 = 0LL;
      }
      else
      {
        *(_QWORD *)(a1 + 40) = 0LL;
      }
      KeSetEvent((PRKEVENT)(v10 + 152), 0, 0);
      return;
    }
    v44 = a1 - 104;
    v43 = v10;
    if ( (v12 & 0x2000) != 0 )
    {
      v47 = (volatile signed __int64 *)(*(_QWORD *)(a1 - 32) & 0xFFFFFFFFFFFFFFF9uLL);
    }
    else
    {
      v47 = 0LL;
    }
    IopProcessBufferedIoCompletion((__int64)v8);
    v13 = *(struct _MDL **)(a1 - 112);
    if ( v13 )
    {
      do
      {
        Next = v13->Next;
        IoFreeMdl(v13);
        v13 = Next;
      }
      while ( Next );
    }
    *(_QWORD *)(a1 - 112) = 0LL;
    v14 = (_DWORD *)(a1 - 72);
    v46 = a1 - 72;
    v39 = (int *)(a1 - 72);
    if ( (*(_DWORD *)(a1 - 72) >> 30 != 3
       || *(_BYTE *)(a1 - 55) && (*v11 & 4) == 0 && v10 && (*(_DWORD *)(v10 + 80) & 2) == 0)
      && v10
      && *(_QWORD *)(v10 + 176) )
    {
      if ( (*v11 & 0x2000) != 0 )
      {
        v15 = *(_QWORD *)(v10 + 176);
        v7 = *(void **)v15;
        v38 = *(void **)v15;
        v41 = *(_QWORD *)(v15 + 8);
      }
      else
      {
        IopIncrementCompletionContextUsageCountAndReadData(v10, &v49, &v38, &v41);
        v7 = v38;
      }
      if ( v7 )
      {
        ObfReferenceObjectWithTag(v7, 'tlfD');
      }
    }
    if ( *v14 >> 30 == 3 && !*(_BYTE *)(a1 - 55) )
    {
      v16 = *(void **)(a1 - 40);
      if ( v16 && v10 && (*v11 & 4) == 0 )
      {
        ObfDereferenceObjectWithTag(v16, 'tlfD');
      }
      goto LABEL_18;
    }
    v20 = *(_QWORD *)(a1 - 48);
    v42 = v20;
    if ( (*(_BYTE *)(a1 - 49) & 0x10) != 0 )
    {
      v24 = *(_DWORD *)(a1 - 64);
      if ( v20 >= 0xFFFF800000000000uLL )
      {
        *(_DWORD *)(v20 + 4) = v24;
      }
      else
      {
        RtlWriteULongToUser((_DWORD *)(v20 + 4), v24);
        v20 = v42;
      }
      if ( v20 < 0xFFFF800000000000uLL )
      {
        goto LABEL_44;
      }
      *(_DWORD *)v20 = *v39;
    }
    else
    {
      v21 = *(_QWORD *)(a1 - 64);
      if ( v20 < 0xFFFF800000000000uLL )
      {
        RtlWriteULong64ToUser((_QWORD *)(v20 + 8), v21);
        v20 = v42;
      }
      else
      {
        *(_QWORD *)(v20 + 8) = v21;
      }
      if ( v20 < 0xFFFF800000000000uLL )
      {
LABEL_44:
        RtlWriteULongToUser((_DWORD *)v20, *v39);
        goto LABEL_47;
      }
      *(_DWORD *)v20 = *v39;
    }
LABEL_47:
    v22 = *(_KEVENT **)(a1 - 40);
    if ( v22 )
    {
      KeSetEvent(v22, 0, 0);
      if ( !v10 )
      {
        goto LABEL_18;
      }
      if ( (*v11 & 4) == 0 )
      {
        ObfDereferenceObjectWithTag(*(PVOID *)(a1 - 40), 'tlfD');
      }
      if ( (*v11 & 0x1000) != 0 || (*(_BYTE *)(v10 + 80) & 2) == 0 )
      {
        goto LABEL_18;
      }
    }
    else
    {
      if ( !v10 )
      {
LABEL_18:
        if ( *v14 >> 30 == 3 && (!*(_BYTE *)(a1 - 55) || (*v11 & 4) != 0 || v10 && (*(_DWORD *)(v10 + 80) & 2) != 0) )
        {
          if ( (*v11 & 0x2000) != 0 )
          {
            IopDequeueIrpFromFileObject((__int64)v8, v10);
          }
          if ( v10 )
          {
            ObDereferenceObjectDeferDeleteWithTag((PVOID)v10, 'tlfD');
          }
          if ( (*v11 & 0x8000) != 0 )
          {
            v32 = *(_QWORD *)(a1 - 32);
            do
            {
              v33 = v32;
              v34 = ((v32 >> 1) & 3) - 1;
              v32 = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(a1 - 32),
                      v32 & 0xFFFFFFFFFFFFFFF9uLL | (2 * v34),
                      v32);
            }
            while ( v33 != v32 );
            if ( !(_DWORD)v34 )
            {
              IoFreeIrp(v8);
            }
          }
          else
          {
            *(_QWORD *)(a1 + 32) = v40;
            IopDequeueIrpFromThread(v8);
            IoFreeIrp(v8);
          }
        }
        else
        {
          IopUpdateIrpTransferCount((__int64)v8, v47);
          if ( (*v11 & 0x2000) != 0 )
          {
            IopDequeueIrpFromFileObject((__int64)v8, v10);
            v17 = v40;
          }
          else
          {
            v17 = v40;
            *(_QWORD *)(a1 + 32) = v40;
            IopDequeueIrpFromThread(v8);
          }
          v19 = *v11 & 0x8000;
          if ( v19 || (*(_QWORD *)(a1 - 32) &= ~1uLL, (v25 = *(_QWORD *)(a1 - 32)) == 0) )
          {
            if ( v7
              && *(_QWORD *)(a1 - 24)
              && ((*(_DWORD *)(v10 + 80) & 0x2000000) == 0 || *(_BYTE *)(a1 - 55) || (unsigned int)*v39 >> 30 == 2) )
            {
              *(_QWORD *)a1 = v41;
              *(_DWORD *)(a1 + 64) = 0;
              v23 = *(_DWORD *)(*(_QWORD *)(v10 + 8) + 72LL);
              if ( v23 == 8 || v23 == 20 )
              {
                v6 = 1;
              }
              KeInsertQueueEx((__int64)v7, (_QWORD *)(a1 + 48), v6, v18);
            }
            else
            {
              if ( (*v11 & 0x8000) == 0 )
              {
                goto LABEL_25;
              }
              v29 = *(_QWORD *)(a1 - 32);
              do
              {
                v30 = v29;
                v31 = ((v29 >> 1) & 3) - 1;
                v29 = _InterlockedCompareExchange64(
                        (volatile signed __int64 *)(a1 - 32),
                        v29 & 0xFFFFFFFFFFFFFFF9uLL | (2 * v31),
                        v29);
              }
              while ( v30 != v29 );
              if ( !(_DWORD)v31 )
              {
LABEL_25:
                IoFreeIrp(v8);
              }
            }
          }
          else
          {
            if ( v48 )
            {
              v26 = *(char *)(a1 - 50);
            }
            else
            {
              v26 = 2;
            }
            v27 = *(_QWORD *)(a1 - 24);
            v28 = *(_BYTE *)(a1 - 56);
            *(_BYTE *)a1 = 18;
            *(_BYTE *)(a1 + 2) = 88;
            if ( v26 == 2 )
            {
              LOBYTE(v26) = v17->ApcStateIndex;
            }
            *(_BYTE *)(a1 + 80) = v26;
            *(_QWORD *)(a1 + 8) = v17;
            *(_QWORD *)(a1 + 32) = IopUserRundown;
            *(_QWORD *)(a1 + 40) = IopUserRundown;
            *(_QWORD *)(a1 + 48) = v25;
            *(_BYTE *)(a1 + 81) = v28;
            *(_QWORD *)(a1 + 56) = v27;
            *(_BYTE *)(a1 + 82) = 0;
            *(_BYTE *)(a1 + 1) = 0;
            KeInsertQueueApc(a1, *(_QWORD *)(a1 - 48), 0LL, 2);
          }
          if ( v7 )
          {
            ObfDereferenceObjectWithTag(v7, 'tlfD');
          }
          if ( v49 )
          {
            IopDecrementCompletionContextUsageCount(v10);
          }
          if ( v10 )
          {
            ObDereferenceObjectDeferDeleteWithTag((PVOID)v10, 'tlfD');
          }
        }
        return;
      }
      if ( (*(_DWORD *)(v10 + 80) & 0x4000000) != 0 )
      {
LABEL_51:
        *(_DWORD *)(v10 + 56) = *v14;
        goto LABEL_18;
      }
    }
    KeSetEvent((PRKEVENT)(v10 + 152), 0, 0);
    goto LABEL_51;
  }
  *(_QWORD *)(a1 + 32) = CurrentThread;
  if ( v10 )
  {
    v37 = *(_DWORD *)(*(_QWORD *)(v10 + 8) + 72LL);
    if ( v37 == 8 || v37 == 20 )
    {
      v6 = 1;
    }
  }
  IopIoRingCompleteIrp(v8, v10, v6);
}
