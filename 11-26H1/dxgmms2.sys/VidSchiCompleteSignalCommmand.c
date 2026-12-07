/*
 * XREFs of VidSchiCompleteSignalCommmand
 * Callers:
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     VidSchiProcessCrossAdapterSignaledSyncObjects
 *     VidSchiSubmitSignalCommand
 * Callees:
 *     ??1TraceDxgkSignalSynchronizationObjectArrays@@QEAA@XZ
 *     __security_check_cookie
 *     McTemplateK0qPR0PR0XR0TR0qpp_EtwWriteTransfer
 *     memset
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiCompleteSignalSyncObject
 *     VidSchiReleaseSyncObjectReference
 *     VmBusSendSignalGuestEvent
 */

void __fastcall VidSchiCompleteSignalCommmand(HwQueueStagingList *a1, __int64 a2, char a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r15
  unsigned int v6; // esi
  int *v7; // r14
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r12
  _BYTE *Pool2; // rax
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // edi
  unsigned __int64 v14; // r13
  _BYTE *v15; // rax
  _BYTE *v16; // rcx
  __int64 v17; // r10
  __int64 v18; // r9
  _QWORD *v19; // r8
  char *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rax
  _BYTE *v27; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v28[16]; // [rsp+90h] [rbp-78h] BYREF
  int v29; // [rsp+A0h] [rbp-68h]
  _BYTE *v30; // [rsp+A8h] [rbp-60h]
  _BYTE *v31; // [rsp+B0h] [rbp-58h]
  _BYTE v32[8]; // [rsp+B8h] [rbp-50h] BYREF
  int v33; // [rsp+C0h] [rbp-48h]
  _BYTE *v34; // [rsp+C8h] [rbp-40h]
  _BYTE *v35; // [rsp+D0h] [rbp-38h]
  _BYTE v36[16]; // [rsp+D8h] [rbp-30h] BYREF
  int v37; // [rsp+E8h] [rbp-20h]
  _BYTE *v38; // [rsp+F0h] [rbp-18h]

  v4 = *(_QWORD *)(a2 + 800);
  v5 = *(_QWORD **)(*(_QWORD *)(a2 + 88) + 104LL);
  if ( v4 )
  {
    *(_QWORD *)(v4 + 808) = *(_QWORD *)(a2 + 808);
  }
  else if ( !*(_QWORD *)(a2 + 808) )
  {
    v6 = 0;
    v7 = (int *)(a2 + 280);
    if ( Microsoft_Windows_DxgKrnlEnableBits >= 0 )
    {
LABEL_19:
      if ( (*v7 & 2) != 0 )
      {
        if ( (*v7 & 8) != 0 )
        {
          VmBusSendSignalGuestEvent();
        }
        else
        {
          KeSetEvent(*(PRKEVENT *)(a2 + 544), 0, 0);
          ObfDereferenceObject(*(PVOID *)(a2 + 544));
        }
        *(_QWORD *)(a2 + 544) = 0LL;
      }
      else
      {
        v13 = 0;
        if ( *(_DWORD *)(a2 + 284) )
        {
          do
          {
            VidSchiCompleteSignalSyncObject(
              a1,
              *(struct _VIDSCH_SYNC_OBJECT **)(a2 + 8LL * v13 + 288),
              (*v7 & 4) != 0,
              (__int64 *)(a2 + 544 + 8LL * v13),
              a3);
            ++v13;
          }
          while ( v13 < *(_DWORD *)(a2 + 284) );
          v6 = 0;
        }
      }
      goto LABEL_11;
    }
    v8 = *(unsigned int *)(a2 + 284);
    v27 = 0LL;
    v29 = 0;
    v31 = 0LL;
    v33 = 0;
    v35 = 0LL;
    v37 = 0;
    if ( (unsigned int)v8 <= 2 )
    {
      Pool2 = v28;
      v27 = v28;
      if ( (_DWORD)v8 )
      {
        memset(v28, 0, 8 * v8);
        Pool2 = v27;
      }
    }
    else
    {
      v9 = (unsigned int)v8;
      if ( 0xFFFFFFFFFFFFFFFFuLL / v8 < 8 )
      {
        v30 = 0LL;
        v14 = v8;
        goto LABEL_41;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v8, '8aiV');
      v27 = Pool2;
    }
    v29 = v8;
    v14 = v8;
    v30 = Pool2;
    v9 = v8;
    if ( (unsigned int)v8 <= 2 )
    {
      v15 = v32;
      v31 = v32;
      if ( (_DWORD)v8 )
      {
        memset(v32, 0, 4 * v8);
        v15 = v31;
      }
      goto LABEL_28;
    }
LABEL_41:
    if ( 0xFFFFFFFFFFFFFFFFuLL / v9 < 4 )
    {
      v34 = 0LL;
      v16 = 0LL;
      goto LABEL_32;
    }
    v15 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * v9, '8aiV');
    v31 = v15;
LABEL_28:
    v33 = v8;
    v34 = v15;
    if ( (unsigned int)v8 <= 2 )
    {
      v16 = v36;
      v35 = v36;
      if ( (_DWORD)v8 )
      {
        memset(v36, 0, 8 * v9);
        v16 = v35;
      }
      goto LABEL_31;
    }
    if ( 0xFFFFFFFFFFFFFFFFuLL / v9 >= 8 )
    {
      v16 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v9, '8aiV');
      v35 = v16;
LABEL_31:
      v37 = v8;
      goto LABEL_32;
    }
    v16 = 0LL;
LABEL_32:
    v38 = v16;
    if ( v34 && v30 && v16 && (_DWORD)v8 )
    {
      v17 = a2 + 288;
      if ( a2 == -544 )
      {
        v22 = 0LL;
        v23 = 0LL;
        do
        {
          v24 = *(_QWORD *)(v17 + v22);
          v22 += 8LL;
          v23 += 4LL;
          *(_QWORD *)&v30[v22 - 8] = *(_QWORD *)(v24 + 16);
          *(_DWORD *)&v34[v23 - 4] = *(unsigned __int8 *)(*(_QWORD *)(v17 + v22 - 8) + 29LL);
          *(_QWORD *)&v38[v22 - 8] = 0LL;
          --v14;
        }
        while ( v14 );
        v16 = v38;
      }
      else
      {
        v18 = 0LL;
        v19 = (_QWORD *)(a2 + 288);
        do
        {
          v18 += 4LL;
          v20 = (char *)v19 - v17;
          *(_QWORD *)&v30[(_QWORD)v20] = *(_QWORD *)(*v19 + 16LL);
          *(_DWORD *)&v34[v18 - 4] = *(unsigned __int8 *)(*v19 + 29LL);
          v21 = v19[32];
          ++v19;
          *(_QWORD *)&v38[(_QWORD)v20] = v21;
          --v14;
        }
        while ( v14 );
        v16 = v38;
      }
    }
    else
    {
      v17 = a2 + 288;
    }
    if ( v30 && v34 && v16 && Microsoft_Windows_DxgKrnlEnableBits < 0 )
    {
      McTemplateK0qPR0PR0XR0TR0qpp_EtwWriteTransfer(
        (__int64)v16,
        (__int64)v30,
        (__int64)v34,
        *(_DWORD *)(a2 + 284),
        v17,
        (__int64)v30,
        (__int64)v16,
        (__int64)v34,
        *v7,
        *(_QWORD *)(a2 + 544),
        *(_QWORD *)(a2 + 544));
    }
    TraceDxgkSignalSynchronizationObjectArrays::~TraceDxgkSignalSynchronizationObjectArrays((TraceDxgkSignalSynchronizationObjectArrays *)&v27);
    goto LABEL_19;
  }
  v11 = *(_QWORD *)(a2 + 808);
  if ( v11 )
  {
    *(_QWORD *)(v11 + 800) = *(_QWORD *)(a2 + 800);
  }
  v6 = 0;
  v7 = (int *)(a2 + 280);
  *(_QWORD *)(a2 + 800) = 0LL;
  *(_QWORD *)(a2 + 808) = 0LL;
LABEL_11:
  v12 = *v7;
  *(_DWORD *)(a2 + 80) |= 4u;
  if ( (v12 & 2) == 0 && *(_DWORD *)(a2 + 284) )
  {
    do
    {
      VidSchiReleaseSyncObjectReference(*(char **)(a2 + 8LL * v6++ + 288));
    }
    while ( v6 < *(_DWORD *)(a2 + 284) );
  }
  VidSchiCheckPendingDeviceCommand(v5);
}
