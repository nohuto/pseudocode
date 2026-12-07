/*
 * XREFs of PfSnPopulateReadList
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegionThread
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     NtClose
 *     NtCreateEvent
 *     ObfDereferenceObject
 *     PfpOpenHandleClose
 *     PfSnCleanupPrefetchSectionInfo
 *     PfSnFindPrefetchVolumeInfoInList
 *     PfSnGetSectionObject
 *     RtlInitUnicodeString
 */

void __fastcall PfSnPopulateReadList(__int64 a1)
{
  __int64 v1; // rdi
  char v2; // si
  __int64 *v3; // r13
  _QWORD *v4; // r14
  _KPROCESS *v5; // rcx
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v7; // eax
  unsigned int *v8; // rax
  _QWORD *v9; // r10
  __int64 v10; // r8
  char *v11; // rdx
  char *v12; // r12
  int v13; // r15d
  char *v14; // r9
  int v15; // ebx
  unsigned int v16; // ebx
  __int64 v17; // rcx
  char *v18; // rdi
  unsigned int v19; // edx
  wchar_t *v20; // r15
  _QWORD *PrefetchVolumeInfoInList; // r14
  __int64 *Pool2; // rax
  int v23; // esi
  _QWORD *v24; // rdx
  bool v25; // cl
  BOOL v26; // r14d
  __int64 v27; // r11
  unsigned int v28; // r10d
  int v29; // edx
  int v30; // r9d
  int v31; // edi
  int v32; // r9d
  unsigned int v33; // eax
  unsigned __int32 v34; // ecx
  int v36; // ecx
  int v37; // eax
  __int64 v38; // rdi
  int v39; // eax
  bool v40; // [rsp+58h] [rbp-B0h]
  char v41; // [rsp+59h] [rbp-AFh] BYREF
  unsigned int v42; // [rsp+5Ch] [rbp-ACh]
  _QWORD *v43; // [rsp+60h] [rbp-A8h]
  int v44[2]; // [rsp+68h] [rbp-A0h]
  __int64 v45; // [rsp+70h] [rbp-98h]
  __int64 v46; // [rsp+78h] [rbp-90h]
  char *v47; // [rsp+80h] [rbp-88h]
  char *v48; // [rsp+88h] [rbp-80h]
  __int64 v49; // [rsp+90h] [rbp-78h]
  int v50; // [rsp+98h] [rbp-70h]
  HANDLE EventHandle; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v53; // [rsp+B0h] [rbp-58h]
  _QWORD *v54; // [rsp+B8h] [rbp-50h]
  int v55; // [rsp+C0h] [rbp-48h]
  __int64 v56; // [rsp+C8h] [rbp-40h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-38h] BYREF
  UNICODE_STRING DestinationString; // [rsp+100h] [rbp-8h] BYREF
  _OWORD v59[3]; // [rsp+110h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = 0;
  memset(&ObjectAttributes, 0, 44);
  EventHandle = 0LL;
  v3 = 0LL;
  v45 = a1;
  memset(v59, 0, sizeof(v59));
  v49 = v1;
  v41 = 0;
  DestinationString = 0LL;
  v4 = *(_QWORD **)(v1 + 8);
  v5 = *(_KPROCESS **)(v1 + 16);
  v43 = v4;
  KiStackAttachProcess(v5, 0, (__int64)v59);
  _interlockedbittestandset((volatile signed __int32 *)&KeGetCurrentThread()[1].SwapListEntry + 2, 0x19u);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  if ( v7 >= 0 )
  {
    v8 = (unsigned int *)*v4;
    v9 = v4 + 5;
    v10 = v45;
    v52 = 0LL;
    v11 = (char *)v8 + v8[21];
    v12 = (char *)v8 + v8[23];
    v13 = *(_DWORD *)(v45 + 40);
    v14 = (char *)v8 + v8[25];
    v15 = *((_DWORD *)v4 + 25) & 7 | 8;
    v56 = v4[8];
    v53 = v4[9];
    v16 = v4[12] & 7 | (8 * v15);
    v47 = v11;
    v48 = v14;
    v44[0] = v13;
    v54 = v4 + 5;
    while ( 1 )
    {
      while ( 1 )
      {
        v17 = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 28), 1u);
        v42 = v17;
        if ( (unsigned int)v17 >= *(_DWORD *)(v1 + 32) )
        {
          goto LABEL_29;
        }
        v46 = v17;
        v18 = &v11[32 * (unsigned int)v17];
        v19 = *((_DWORD *)v18 + 5);
        if ( (v19 & 1) == 0 )
        {
          break;
        }
LABEL_45:
        if ( v2 )
        {
          v38 = 56 * v17 + v4[7];
          v39 = *(_DWORD *)(v38 + 48);
          if ( (v39 & 1) != 0 )
          {
            ObfDereferenceObject(*(PVOID *)(v38 + 32));
            *(_DWORD *)(v38 + 48) &= ~1u;
            v39 = *(_DWORD *)(v38 + 48);
            *(_QWORD *)(v38 + 32) = 0LL;
          }
          if ( (v39 & 2) != 0 )
          {
            ObfDereferenceObject(*(PVOID *)(v38 + 40));
            *(_DWORD *)(v38 + 48) &= ~2u;
            v39 = *(_DWORD *)(v38 + 48);
            *(_QWORD *)(v38 + 40) = 0LL;
          }
          if ( (v39 & 4) != 0 )
          {
            PfpOpenHandleClose((_QWORD *)v38, v4[1]);
            *(_OWORD *)v38 = 0LL;
            *(_OWORD *)(v38 + 16) = 0LL;
            *(_QWORD *)(v38 + 24) |= 0x200000000uLL;
            *(_DWORD *)(v38 + 48) &= ~4u;
          }
          v2 = 0;
          v41 = 0;
        }
        v1 = v49;
        v9 = v4 + 5;
        v10 = v45;
        v11 = v47;
        v14 = v48;
        if ( v3 )
        {
          ExFreePoolWithTag(v3, 0);
          v10 = v45;
          v9 = v4 + 5;
          v11 = v47;
          v3 = 0LL;
          v14 = v48;
        }
      }
      v50 = *(_DWORD *)(v10 + 44) & 1;
      if ( v50 )
      {
        if ( ((unsigned __int8)v13 & BYTE1(v19) & 0x7F) == 0 )
        {
          goto LABEL_44;
        }
        v40 = 0;
      }
      else
      {
        v55 = 0;
        if ( !_BitScanForward((unsigned int *)&v36, (v19 >> 8) & 0x7F) )
        {
          LOBYTE(v36) = 7;
        }
        v37 = v13 & (1 << v36);
        v40 = v37 != 0;
        if ( ((unsigned __int8)v13 & (unsigned __int8)(v19 >> 1) & 0x7F) != 0 )
        {
          v40 = v37 != 0;
        }
        else if ( !v37 )
        {
          goto LABEL_44;
        }
      }
      v20 = (wchar_t *)&v14[*((unsigned int *)v18 + 3)];
      PrefetchVolumeInfoInList = PfSnFindPrefetchVolumeInfoInList(v20, v9, 0);
      if ( !PrefetchVolumeInfoInList )
      {
        break;
      }
      Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(8 * *((_DWORD *)v18 + 2) + 24), 'LPcC');
      v3 = Pool2;
      if ( !Pool2 )
      {
        v1 = v49;
        v7 = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_28;
      }
      v23 = v50;
      *((_DWORD *)Pool2 + 3) = v50;
      *Pool2 = 0LL;
      *((_DWORD *)Pool2 + 2) = 0;
      RtlInitUnicodeString(&DestinationString, &v20[*((unsigned int *)PrefetchVolumeInfoInList + 6) + 1]);
      v13 = v44[0];
      v24 = PrefetchVolumeInfoInList;
      v4 = v43;
      if ( (int)PfSnGetSectionObject(
                  v43,
                  v24,
                  (__int64)&DestinationString,
                  (__int64)v18,
                  v44[0],
                  v42,
                  v23,
                  EventHandle,
                  &v52,
                  &v41) < 0 )
      {
        goto LABEL_43;
      }
      v25 = v40;
      v26 = 1;
      v27 = v52;
      if ( v40 )
      {
        v28 = 1;
        v3[(unsigned int)(*((_DWORD *)v3 + 2))++ + 2] = 0LL;
        v26 = *(_QWORD *)(*(_QWORD *)(v27 + 40) + 16LL) != 0LL;
      }
      else
      {
        v28 = 0;
      }
      v29 = *(_DWORD *)v18;
      v30 = *((_DWORD *)v18 + 1);
      v31 = 0;
      v32 = v29 + v30;
      while ( v29 < v32 )
      {
        v33 = *(_DWORD *)&v12[8 * v29 + 4];
        if ( (v33 & 1) == 0 )
        {
          if ( (v33 & 8) != 0 && !v26 )
          {
            goto LABEL_19;
          }
          if ( !_bittest(&v13, (v33 >> 4) & 7) )
          {
            goto LABEL_21;
          }
          if ( !v23 )
          {
            if ( (v33 & 4) != 0 )
            {
              v25 = v40;
LABEL_19:
              if ( !*(_DWORD *)&v12[8 * v29] && v25 )
              {
                v31 = 1;
                goto LABEL_22;
              }
              v3[(unsigned int)(*((_DWORD *)v3 + 2))++ + 2] = (unsigned __int64)*(unsigned int *)&v12[8 * v29] << 9;
              ++v28;
            }
LABEL_21:
            v25 = v40;
            goto LABEL_22;
          }
          v25 = v40;
          if ( (v33 & 2) != 0 )
          {
            goto LABEL_19;
          }
        }
LABEL_22:
        ++v29;
      }
      if ( *((_DWORD *)v3 + 2) == 1 && v25 && v26 && !v31 )
      {
        v4 = v43;
LABEL_43:
        v2 = v41;
LABEL_44:
        v17 = v46;
        goto LABEL_45;
      }
      v1 = v49;
      v3[2] = v16 | (unsigned __int64)v3[2];
      *v3 = v27;
      v34 = _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 24), 1u);
      *(_QWORD *)(v56 + 8LL * v34) = v3;
      v3 = 0LL;
      _InterlockedAdd((volatile signed __int32 *)(v1 + 36), v28);
      v2 = v41;
      v4 = v43;
      v10 = v45;
      v14 = v48;
      v9 = v54;
      if ( v41 )
      {
        v2 = 0;
        v41 = 0;
        *(_DWORD *)(v53 + 4LL * v34) = v42;
        v11 = v47;
      }
      else
      {
        v11 = v47;
        *(_DWORD *)(v53 + 4LL * v34) = -1;
      }
    }
    v13 = v44[0];
    v4 = v43;
    goto LABEL_44;
  }
LABEL_28:
  *(_DWORD *)(v1 + 40) = v7;
LABEL_29:
  if ( EventHandle )
  {
    NtClose(EventHandle);
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  _interlockedbittestandreset((volatile signed __int32 *)&KeGetCurrentThread()[1].SwapListEntry + 2, 0x19u);
  KiUnstackDetachProcess((__int64)v59, 0);
  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v1);
}
