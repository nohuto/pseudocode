/*
 * XREFs of NvmeNamespaceProcessSetDevicePowerIrpComplete
 * Callers:
 *     NvmeNamespaceProcessSetDevicePowerIrp
 * Callees:
 *     __security_check_cookie
 *     Feature_StorPoweredDownUnitCountFix__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterPoFxSetDeviceIdleTimeout
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespacePoFxD0Completion
 *     NvmeNamespaceReleasePoFx
 *     StorRestartDeviceIoQueue
 *     StorSetDevicePowerState
 */

__int64 __fastcall NvmeNamespaceProcessSetDevicePowerIrpComplete(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  int v5; // edi
  _QWORD *v6; // rbp
  POWER_STATE *v7; // rax
  __int64 v8; // rcx
  POWER_STATE v9; // ebx
  int v10; // r15d
  int v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r8
  unsigned int v16; // edx
  __int64 v17; // rcx
  bool v18; // zf
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx
  int *v21; // rax
  const EVENT_DESCRIPTOR *v22; // rdx
  __int64 v23; // rdx
  char v24; // r13
  _BYTE *v25; // r9
  unsigned __int8 v26; // bp
  char v27; // r11
  char v28; // bl
  char v29; // r10
  char v30; // r14
  char *v31; // r14
  unsigned int v32; // r12d
  unsigned __int64 v33; // r15
  __int64 v34; // r8
  int v35; // ecx
  char v36; // cl
  char v37; // al
  char v38; // r8
  char *v39; // r10
  unsigned int v40; // eax
  char v42; // [rsp+60h] [rbp-78h]
  unsigned int v43; // [rsp+64h] [rbp-74h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-70h] BYREF
  GUID Guid; // [rsp+80h] [rbp-58h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0;
  v6 = *(_QWORD **)(v3 + 128);
  v7 = *(POWER_STATE **)(a2 + 184);
  *(_DWORD *)(a2 + 48) = 0;
  v8 = *(_QWORD *)(a1 + 128);
  v9.SystemState = v7[6].SystemState;
  v10 = *(_DWORD *)(v8 + 72);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 88), &LockHandle);
  *(POWER_STATE *)(*(_QWORD *)(a1 + 128) + 72LL) = v9;
  StorSetDevicePowerState(*(_DEVICE_OBJECT **)(a1 + 8), v9);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v11 = *(_DWORD *)(*(_QWORD *)(a1 + 128) + 72LL);
  if ( v11 == 1 )
  {
    _interlockedbittestandreset(*(volatile signed __int32 **)(a1 + 256), 2u);
    StorRestartDeviceIoQueue(*(_QWORD *)(a1 + 256));
    if ( !NvmeNamespaceCheckAndAcquirePoFx(a1) )
    {
      goto LABEL_18;
    }
    NvmeNamespacePoFxD0Completion(v13, v12, v14, a1);
    if ( !(unsigned int)Feature_StorPoweredDownUnitCountFix__private_IsEnabledDeviceUsageNoInline() || v10 != 1 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v6[20] + 116LL));
    }
    if ( (*(_DWORD *)(v6[20] + 176LL) & 0x20) == 0 )
    {
      goto LABEL_17;
    }
    v16 = -1;
    goto LABEL_16;
  }
  if ( v11 == 4 && NvmeNamespaceCheckAndAcquirePoFx(a1) )
  {
    if ( !(unsigned int)Feature_StorPoweredDownUnitCountFix__private_IsEnabledDeviceUsageNoInline() || v10 == 1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6[20] + 116LL));
    }
    v17 = v6[20];
    if ( (*(_DWORD *)(v17 + 176) & 0x20) == 0 || *(_DWORD *)(v17 + 116) != *(_DWORD *)(*(_QWORD *)(a1 + 16) + 656LL) )
    {
      goto LABEL_17;
    }
    v16 = 0;
LABEL_16:
    NvmeAdapterPoFxSetDeviceIdleTimeout(v6, v16, v15, 1);
LABEL_17:
    NvmeNamespaceReleasePoFx(a1);
  }
LABEL_18:
  v18 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = 0;
  if ( v18 )
  {
    goto LABEL_84;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v20 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v20 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_84;
    }
    v22 = &EventNonReadWriteRequestComplete;
    goto LABEL_83;
  }
  if ( *(_BYTE *)v20 != 15 )
  {
    if ( *(_BYTE *)v20 != 27 )
    {
      goto LABEL_84;
    }
    if ( *(_BYTE *)(v20 + 1) == 7 && !*(_DWORD *)(v20 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v21 = *(int **)(a2 + 56);
        if ( v21 )
        {
          v5 = *v21;
        }
        McTemplateK0pqd_EtwWriteTransfer(v19, v20, &Guid, a2, v5, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_84;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_84;
    }
    v22 = &EventPnpRequestComplete;
LABEL_83:
    McTemplateK0pd_EtwWriteTransfer(v19, v22, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_84;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_84;
  }
  v23 = *(_QWORD *)(v20 + 8);
  v24 = 0;
  v25 = 0LL;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  if ( *(_BYTE *)(v23 + 2) != 40 )
  {
    v36 = *(_BYTE *)(v23 + 72);
    v25 = *(_BYTE **)(v23 + 32);
    v26 = *(_BYTE *)(v23 + 11);
    v24 = *(_BYTE *)(v23 + 4);
    if ( *(_BYTE *)(v23 + 2) )
    {
      goto LABEL_84;
    }
LABEL_58:
    LOBYTE(v19) = v36 - 8;
    if ( (v19 & 0x5D) != 0 )
    {
      goto LABEL_84;
    }
    if ( *(_BYTE *)(v23 + 3) == 1 || !v25 || !v26 )
    {
      goto LABEL_77;
    }
    v37 = *v25 & 0x7F;
    if ( v37 == 114 || v37 == 115 )
    {
      v19 = (unsigned __int64)&v25[v26];
      v38 = 0;
      if ( (unsigned __int64)(v25 + 8) > v19 )
      {
        goto LABEL_75;
      }
      v28 = v25[2];
      v27 = v25[1] & 0xF;
      v29 = v25[3];
    }
    else
    {
      v19 = (unsigned __int64)&v25[v26];
      v38 = 0;
      if ( (unsigned __int64)(v25 + 8) > v19 )
      {
        goto LABEL_75;
      }
      v39 = v25 + 13;
      v27 = v25[2] & 0xF;
      v40 = v26;
      if ( (unsigned int)(unsigned __int8)v25[7] + 8 <= v26 )
      {
        v40 = (unsigned __int8)v25[7] + 8;
      }
      v19 = (unsigned __int64)&v25[v40];
      if ( (unsigned __int64)v39 <= v19 )
      {
        v28 = v25[12];
      }
      if ( (unsigned __int64)(v25 + 14) > v19 )
      {
        v29 = 0;
      }
      else
      {
        v29 = *v39;
      }
    }
    v38 = 1;
LABEL_75:
    if ( v38 )
    {
      v30 = 1;
    }
LABEL_77:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v30 )
      {
        v29 = 0;
        v28 = 0;
        v27 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v19,
        v23,
        &Guid,
        a2,
        *(_DWORD *)(a2 + 48),
        *(_BYTE *)(v23 + 3),
        v24,
        v27,
        v28,
        v29,
        a2);
    }
    goto LABEL_84;
  }
  v31 = 0LL;
  v42 = 0;
  if ( *(_DWORD *)(v23 + 20) )
  {
    goto LABEL_84;
  }
  v32 = 0;
  v43 = *(_DWORD *)(v23 + 56);
  if ( !v43 )
  {
    goto LABEL_84;
  }
  while ( 1 )
  {
    v19 = *(unsigned int *)(v23 + 4LL * v32 + 120);
    if ( (unsigned int)v19 >= 0x80 )
    {
      v33 = *(unsigned int *)(v23 + 16);
      if ( (unsigned int)v19 < (unsigned int)v33 )
      {
        break;
      }
    }
LABEL_49:
    if ( ++v32 >= v43 )
    {
      goto LABEL_55;
    }
  }
  v34 = (unsigned int)v19;
  v35 = *(_DWORD *)(v19 + v23) - 64;
  if ( v35 )
  {
    v19 = (unsigned int)(v35 - 1);
    if ( (_DWORD)v19 )
    {
      if ( (_DWORD)v19 == 1 )
      {
        v19 = v34 + 40;
        if ( v34 + 40 <= v33 )
        {
          if ( *(_DWORD *)(v34 + v23 + 12) )
          {
            v31 = (char *)(v34 + v23 + 32);
          }
          v25 = *(_BYTE **)(v34 + v23 + 24);
          goto LABEL_54;
        }
      }
    }
    else
    {
      v19 = v34 + 56;
      if ( v34 + 56 <= v33 )
      {
        v42 = 1;
        if ( *(_BYTE *)(v34 + v23 + 10) )
        {
          v31 = (char *)(v34 + v23 + 24);
        }
        v24 = *(_BYTE *)(v34 + v23 + 8);
        v25 = *(_BYTE **)(v34 + v23 + 16);
        v26 = *(_BYTE *)(v34 + v23 + 9);
      }
    }
    goto LABEL_48;
  }
  v19 = v34 + 40;
  if ( v34 + 40 > v33 )
  {
LABEL_48:
    if ( v42 )
    {
      goto LABEL_55;
    }
    goto LABEL_49;
  }
  if ( *(_BYTE *)(v34 + v23 + 10) )
  {
    v31 = (char *)(v34 + v23 + 24);
  }
  v25 = *(_BYTE **)(v34 + v23 + 16);
LABEL_54:
  v26 = *(_BYTE *)(v34 + v23 + 9);
  v24 = *(_BYTE *)(v34 + v23 + 8);
LABEL_55:
  if ( v31 )
  {
    v36 = *v31;
    v30 = 0;
    goto LABEL_58;
  }
LABEL_84:
  IofCompleteRequest((PIRP)a2, 0);
  return 0LL;
}
