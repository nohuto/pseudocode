/*
 * XREFs of PiUEventNotifyTargetDeviceChange
 * Callers:
 *     PiUEventProcessEventWorker
 * Callees:
 *     _wcsicmp
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     memset_0
 *     PiUEventApplyAdditionalFilters
 *     PiUEventHashStringIntoBucket
 *     PiUEventNotifyClient
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PiUEventNotifyTargetDeviceChange(__int64 a1)
{
  int v1; // ebp
  __int64 v2; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  int v8; // ecx
  char v9; // r12
  __int64 v10; // r14
  _DWORD *Pool2; // rdi
  unsigned int v12; // esi
  char v13; // r15
  unsigned int v14; // eax
  char *v15; // r14
  char *v16; // rax
  __int64 v17; // r13
  char *v18; // r15
  ULONG v20; // r8d
  __int64 v21; // rdx
  char v22; // [rsp+80h] [rbp+8h]
  char *v23; // [rsp+88h] [rbp+10h]
  wchar_t *Str1; // [rsp+90h] [rbp+18h]

  v1 = 0;
  v2 = *(_QWORD *)(a1 + 80) - *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1;
  if ( !v2 )
  {
    v2 = *(_QWORD *)(a1 + 88) - *(_QWORD *)GUID_TARGET_DEVICE_QUERY_REMOVE.Data4;
  }
  if ( !v2 )
  {
    goto LABEL_16;
  }
  v4 = *(_QWORD *)(a1 + 80) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1;
  if ( !v4 )
  {
    v4 = *(_QWORD *)(a1 + 88) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data4;
  }
  if ( !v4 )
  {
    goto LABEL_16;
  }
  v5 = *(_QWORD *)(a1 + 80) - *(_QWORD *)&GUID_DEVICE_REMOVE_PENDING.Data1;
  if ( !v5 )
  {
    v5 = *(_QWORD *)(a1 + 88) - *(_QWORD *)GUID_DEVICE_REMOVE_PENDING.Data4;
  }
  if ( !v5 )
  {
    goto LABEL_16;
  }
  v6 = *(_QWORD *)(a1 + 80) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1;
  if ( !v6 )
  {
    v6 = *(_QWORD *)(a1 + 88) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4;
  }
  if ( !v6 )
  {
    goto LABEL_16;
  }
  v7 = *(_QWORD *)(a1 + 80) - *(_QWORD *)&GUID_PNP_CUSTOM_NOTIFICATION.Data1;
  if ( !v7 )
  {
    v7 = *(_QWORD *)(a1 + 88) - *(_QWORD *)GUID_PNP_CUSTOM_NOTIFICATION.Data4;
  }
  if ( !v7 )
  {
LABEL_16:
    v8 = *(_DWORD *)(a1 + 96) - 1;
    if ( v8 )
    {
      if ( v8 != 2 )
      {
        return (unsigned int)v1;
      }
      v9 = 1;
      v10 = 136LL;
    }
    else
    {
      v9 = 0;
      v10 = 128LL;
    }
    if ( *(_BYTE *)(a1 + 76) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'YpnP');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      v12 = 1;
    }
    else
    {
      Pool2 = 0LL;
      v12 = 0;
    }
    v13 = 0;
    v22 = 0;
    Str1 = (wchar_t *)(a1 + v10);
    ExAcquireFastMutex(&PiUEventClientRegistrationListLock);
    v14 = PiUEventHashStringIntoBucket((wchar_t *)(a1 + v10));
    v23 = (char *)&PiUEventDevHandleClientList + 16 * v14;
    v15 = *(char **)v23;
    if ( *(char **)v23 != v23 )
    {
      v16 = (char *)&PiUEventDevHandleClientList + 16 * v14;
      do
      {
        v17 = (__int64)v15;
        v18 = v15;
        v15 = *(char **)v15;
        if ( !v9 || !v18[40] )
        {
          if ( !wcsicmp(Str1, *(const wchar_t **)(*((_QWORD *)v18 + 3) + 16LL))
            && (unsigned __int8)PiUEventApplyAdditionalFilters(a1, v17)
            && (v1 = PiUEventNotifyClient(a1, v17), v1 >= 0)
            && Pool2 )
          {
            v16 = v23;
            if ( v12 >= 0x400 )
            {
              v13 = 1;
              v22 = 1;
              continue;
            }
            v21 = v12++;
            Pool2[v21] = *((_DWORD *)v18 + 12);
          }
          else
          {
            v16 = v23;
          }
        }
        v13 = v22;
      }
      while ( v15 != v16 );
    }
    if ( Pool2 && v12 > 1 )
    {
      if ( v13 )
      {
        memset_0(Pool2 + 1, 0, 0xFFCuLL);
        v20 = 4;
        *Pool2 = -1;
      }
      else
      {
        v20 = 4096;
        *Pool2 = v12 - 1;
      }
      ZwUpdateWnfStateData(&WNF_PNPB_AWAITING_RESPONSE, Pool2, v20, 0LL, 0LL, 0, 0);
    }
    KeReleaseGuardedMutex(&PiUEventClientRegistrationListLock);
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'YpnP');
    }
  }
  return (unsigned int)v1;
}
