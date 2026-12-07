/*
 * XREFs of IopBuildDeviceIoControlRequest
 * Callers:
 *     IoBuildDeviceIoControlRequest
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoFreeIrp
 *     IoFreeMdl
 *     IopAllocateIrpExReturn
 *     IopAllocateMdl
 *     IopProbeAndLockPages
 *     IopQueueThreadIrp
 *     memmove
 *     PsGetBaseIoPriorityThread
 */

_SLIST_ENTRY *__fastcall IopBuildDeviceIoControlRequest(
        int a1,
        __int64 a2,
        const void *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int NumberOfBytes,
        char a7,
        _SLIST_ENTRY *a8,
        __int64 a9)
{
  size_t v10; // rsi
  _SLIST_ENTRY *Irp; // rax
  __int64 v14; // r9
  _SLIST_ENTRY *v15; // rbx
  __int64 v16; // rbp
  int v17; // r15d
  SIZE_T v18; // rdx
  PVOID Pool2; // rax
  __int64 v20; // rdx
  int BaseIoPriorityThread; // edx
  __int64 v22; // r8
  PVOID v24; // rax
  int v25; // eax
  struct _MDL *Mdl; // rax
  __int64 v27; // rdx

  v10 = a4;
  Irp = IopAllocateIrpExReturn(a2, *(_BYTE *)(a2 + 76), 0);
  v15 = Irp;
  if ( !Irp )
  {
    return 0LL;
  }
  v16 = *((_QWORD *)&Irp[11].Next + 1);
  *(_BYTE *)(v16 - 72) = (a7 != 0) + 14;
  *(_DWORD *)(v16 - 48) = a1;
  v17 = a1 & 3;
  *(_DWORD *)(v16 - 64) = NumberOfBytes;
  *(_DWORD *)(v16 - 56) = v10;
  if ( !v17 )
  {
    if ( !(_DWORD)v10 && !NumberOfBytes )
    {
      LODWORD(Irp[1].Next) = 0;
      Irp[7].Next = 0LL;
      goto LABEL_11;
    }
    v18 = (unsigned int)v10;
    if ( (unsigned int)v10 <= NumberOfBytes )
    {
      v18 = NumberOfBytes;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, v18, 'BSoI');
    *((_QWORD *)&v15[1].Next + 1) = Pool2;
    if ( Pool2 )
    {
      if ( a3 )
      {
        memmove(Pool2, a3, v10);
      }
      LODWORD(v15[1].Next) = 48;
      v15[7].Next = (_SLIST_ENTRY *)a5;
      if ( a5 )
      {
        LODWORD(v15[1].Next) = 112;
      }
      goto LABEL_11;
    }
    goto LABEL_20;
  }
  if ( v17 != 1 && v17 != 2 )
  {
    Irp[7].Next = (_SLIST_ENTRY *)a5;
    *(_QWORD *)(v16 - 40) = a3;
    goto LABEL_11;
  }
  if ( a3 )
  {
    v24 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, v10, 'BSoI');
    *((_QWORD *)&v15[1].Next + 1) = v24;
    if ( !v24 )
    {
LABEL_20:
      IoFreeIrp((PIRP)v15);
      return 0LL;
    }
    memmove(v24, a3, v10);
    v25 = 48;
  }
  else
  {
    v25 = 0;
  }
  LODWORD(v15[1].Next) = v25;
  if ( a5 )
  {
    Mdl = (struct _MDL *)IopAllocateMdl(a5, NumberOfBytes, 0, v14, 0LL, 0);
    *((_QWORD *)&v15->Next + 1) = Mdl;
    if ( !Mdl )
    {
      goto LABEL_18;
    }
    if ( IopProbeAndLockPages(Mdl, v27, v17 != 1, (struct _LIST_ENTRY *)a2, *(unsigned __int8 *)(v16 - 72)) < 0 )
    {
      IoFreeMdl(*((PMDL *)&v15->Next + 1));
LABEL_18:
      if ( a3 )
      {
        ExFreePoolWithTag(*((PVOID *)&v15[1].Next + 1), 0);
      }
      goto LABEL_20;
    }
  }
LABEL_11:
  *((_QWORD *)&v15[4].Next + 1) = a9;
  v15[5].Next = a8;
  *((_QWORD *)&v15[9].Next + 1) = KeGetCurrentThread();
  IopQueueThreadIrp(v15);
  BaseIoPriorityThread = PsGetBaseIoPriorityThread(*((_QWORD *)&v15[9].Next + 1), v20);
  if ( BaseIoPriorityThread < 2 && (struct _KTHREAD *)v22 == KeGetCurrentThread() )
  {
    if ( *(_DWORD *)(v22 + 1504) )
    {
      BaseIoPriorityThread = 2;
    }
  }
  LODWORD(v15[1].Next) = ((BaseIoPriorityThread << 17) + 0x20000) | (__int64)v15[1].Next & 0xFFF1FFFF;
  return v15;
}
