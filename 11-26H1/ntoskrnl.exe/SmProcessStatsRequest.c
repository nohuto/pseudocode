/*
 * XREFs of SmProcessStatsRequest
 * Callers:
 *     SmQueryStoreInformation
 * Callees:
 *     ?SmStoreRequest@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@KPEAU_SM_WORK_ITEM@1@PEAU_KEVENT@@PEAU_IO_STATUS_BLOCK@@@Z
 *     CmSiFreeMemory
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     MmProbeAndLockPages
 *     MmSizeOfMdl
 *     MmUnlockPages
 *     ProbeForRead
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SeSinglePrivilegeCheck
 *     SmAllocEx
 *     SmpGetProcessPartition
 */

__int64 __fastcall SmProcessStatsRequest(volatile void *a1, int a2, _DWORD *a3, char a4)
{
  struct _MDL *v6; // r14
  _OWORD *v7; // rsi
  int v8; // r13d
  int v9; // ebx
  __int64 ProcessPartition; // rbx
  unsigned int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int128 Destination; // [rsp+30h] [rbp-A8h] BYREF
  ULONG_PTR v16; // [rsp+40h] [rbp-98h]
  _OWORD *v17; // [rsp+50h] [rbp-88h]
  struct _MDL *v18; // [rsp+58h] [rbp-80h]
  __int64 v19[2]; // [rsp+60h] [rbp-78h] BYREF
  __int128 v20; // [rsp+70h] [rbp-68h] BYREF
  _KEVENT Object[3]; // [rsp+80h] [rbp-58h] BYREF

  memset(Object, 0, 24);
  v20 = 0LL;
  v19[0] = 0LL;
  v6 = 0LL;
  v18 = 0LL;
  v7 = 0LL;
  v8 = 0;
  KeInitializeEvent(Object, NotificationEvent, 0);
  Destination = 0LL;
  v16 = 0LL;
  if ( a2 != 24 )
  {
    v9 = -1073741306;
    goto LABEL_25;
  }
  if ( a4 )
  {
    v19[1] = 1LL;
    ProbeForRead(a1, 1uLL, 8u);
    RtlCopyFromUser(&Destination, a1, 0x18uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, a1, 0x18uLL);
  }
  if ( (_BYTE)Destination != 3 || (BYTE1(Destination) & 0xFC) != 0 )
  {
    v9 = -1073741811;
  }
  else
  {
    if ( v16 )
    {
      v9 = PsReferencePartitionByHandle(v16, 1u, a4, 'SQmS', v19);
      if ( v9 < 0 )
      {
        goto LABEL_25;
      }
      ProcessPartition = *(_QWORD *)(v19[0] + 24);
      if ( !ProcessPartition )
      {
        v9 = -1073741399;
        goto LABEL_25;
      }
    }
    else
    {
      ProcessPartition = SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
    }
    if ( BYTE1(Destination) <= 1u || SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, a4) )
    {
      if ( (!DWORD1(Destination)
         || (v11 = MmSizeOfMdl(*((PVOID *)&Destination + 1), DWORD1(Destination)),
             v6 = (struct _MDL *)SmAllocEx(v11, 'DMms', -1),
             (v18 = v6) != 0LL))
        && (v7 = SmAllocEx(0x28uLL, 'iWms', -1), (v17 = v7) != 0LL) )
      {
        *v7 = 0LL;
        v7[1] = 0LL;
        *((_QWORD *)v7 + 4) = 0LL;
        if ( DWORD1(Destination) )
        {
          v12 = DWORD1(Destination);
          v13 = *((_QWORD *)&Destination + 1);
          v6->Next = 0LL;
          v6->Size = 8 * (((unsigned __int64)(v13 & 0xFFF) + v12 + 4095) >> 12) + 48;
          v6->MdlFlags = 0;
          v6->StartVa = (PVOID)(v13 & 0xFFFFFFFFFFFFF000uLL);
          v6->ByteOffset = v13 & 0xFFF;
          v6->ByteCount = v12;
          MmProbeAndLockPages(v6, a4, IoWriteAccess);
          v8 = 1;
        }
        *(_DWORD *)v7 = *(_DWORD *)v7 & 0xFFFFFFF8 | 3;
        *((_DWORD *)v7 + 2) = BYTE1(Destination);
        *((_DWORD *)v7 + 3) = DWORD1(Destination);
        *((_QWORD *)v7 + 2) = v6;
        v9 = SMKM_STORE_MGR<SM_TRAITS>::SmStoreRequest(
               ProcessPartition,
               WORD1(Destination),
               (__int64)v7,
               (__int64)Object,
               &v20);
        if ( v9 >= 0 )
        {
          v7 = 0LL;
          KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
          v9 = v20;
          *a3 = DWORD2(v20);
        }
      }
      else
      {
        v9 = -1073741670;
      }
    }
    else
    {
      v9 = -1073741790;
    }
  }
LABEL_25:
  if ( v7 )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)v7);
  }
  if ( v8 )
  {
    MmUnlockPages(v6);
  }
  if ( v6 )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)v6);
  }
  if ( v19[0] )
  {
    PsDereferencePartition(v19[0]);
  }
  return (unsigned int)v9;
}
