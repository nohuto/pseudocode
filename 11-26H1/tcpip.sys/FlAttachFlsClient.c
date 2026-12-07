/*
 * XREFs of FlAttachFlsClient
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     FlpInitializeDatapathContexts
 *     McTemplateK0z_EtwWriteTransfer
 *     McTemplateK0zqqqqq_EtwWriteTransfer
 */

__int64 __fastcall FlAttachFlsClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  void *v7; // rdi
  unsigned __int16 *v10; // rsi
  int v11; // ebx
  char v12; // bp
  char *Pool2; // rax
  const wchar_t *v14; // r9
  PNDIS_GENERIC_OBJECT GenericObject; // rax
  NDIS_HANDLE v16; // rax
  PIO_WORKITEM WorkItem; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  _QWORD *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  const wchar_t *v22; // r9
  __int64 v23; // rdx
  _EX_RUNDOWN_REF_CACHE_AWARE *v24; // rcx
  _IO_WORKITEM *v25; // rcx
  void *v26; // rcx
  _NDIS_GENERIC_OBJECT *v27; // rcx
  _NET_BUFFER_LIST_POOL_PARAMETERS Parameters; // [rsp+58h] [rbp-60h] BYREF

  v7 = 0LL;
  Parameters.Flags = 0;
  *a6 = 0LL;
  *a7 = 0LL;
  v10 = *(unsigned __int16 **)(a3 + 32);
  *(_OWORD *)&Parameters.Header.Type = 0LL;
  if ( !v10 )
  {
    v11 = -1073741811;
    v12 = 1;
    goto LABEL_33;
  }
  if ( !a5 )
  {
    v11 = -1073741581;
    v12 = 2;
    goto LABEL_33;
  }
  if ( *v10 != 3 )
  {
    v11 = -1073741811;
    v12 = 3;
    goto LABEL_33;
  }
  if ( v10[1] != 38 )
  {
    v11 = -1073741811;
    v12 = 4;
    goto LABEL_33;
  }
  v12 = 0;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x78uLL, 'cSLF');
  v7 = Pool2;
  if ( !Pool2 )
  {
    v11 = -1073741670;
    if ( unk_140236823 >= 0 )
    {
      goto LABEL_33;
    }
    v14 = L"FLS client (FL)";
    goto LABEL_12;
  }
  *((_QWORD *)Pool2 + 1) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  *((_QWORD *)Pool2 + 9) = a5;
  *((_QWORD *)Pool2 + 7) = a2 - 664;
  *((_QWORD *)Pool2 + 13) = a1;
  *((_DWORD *)Pool2 + 4) = 1666403398;
  *((_QWORD *)Pool2 + 10) = a4;
  *((_DWORD *)Pool2 + 13) = *v10;
  *(_OWORD *)(Pool2 + 20) = *(_OWORD *)(v10 + 2);
  *(_OWORD *)(Pool2 + 36) = *(_OWORD *)(v10 + 10);
  GenericObject = NdisAllocateGenericObject(0LL, 'nSLF', 0);
  *((_QWORD *)v7 + 11) = GenericObject;
  if ( GenericObject )
  {
    Parameters.Header = (NDIS_OBJECT_HEADER)1311104;
    Parameters.fAllocateNetBuffer = 1;
    Parameters.ContextSize = v10[18];
    Parameters.PoolTag = 1850952774;
    Parameters.ProtocolId = 2;
    v16 = NdisAllocateNetBufferListPool(*((NDIS_HANDLE *)v7 + 11), &Parameters);
    *((_QWORD *)v7 + 12) = v16;
    if ( v16 )
    {
      WorkItem = IoAllocateWorkItem(FlpDeviceObject);
      *((_QWORD *)v7 + 14) = WorkItem;
      if ( WorkItem )
      {
        CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'rSLF');
        *((_QWORD *)v7 + 8) = CacheAwareRundownProtection;
        if ( CacheAwareRundownProtection )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 88), 0);
          if ( *(_DWORD *)(a2 + 112) )
          {
            v11 = -1073741637;
            v12 = 5;
          }
          else
          {
            v11 = FlpInitializeDatapathContexts(a2);
            if ( v11 >= 0 )
            {
              ++*(_DWORD *)(a2 + 112);
              v19 = (_QWORD *)(a2 + 96);
              v20 = *(_QWORD *)(a2 + 96);
              if ( *(_QWORD *)(v20 + 8) != a2 + 96 )
              {
                __fastfail(3u);
              }
              *(_QWORD *)v7 = v20;
              *((_QWORD *)v7 + 1) = v19;
              *(_QWORD *)(v20 + 8) = v7;
              *v19 = v7;
            }
            else
            {
              v12 = 15;
            }
          }
          ExReleasePushLockExclusiveEx((PULONG_PTR)(a2 + 88), 0);
          KeLeaveCriticalRegion();
          *a6 = v7;
          *a7 = *(_QWORD *)(a2 + 80);
        }
        else
        {
          v11 = -1073741670;
          if ( unk_140236823 < 0 )
          {
            v14 = L"FLS client rundown object (FLNG)";
            goto LABEL_12;
          }
        }
      }
      else
      {
        v11 = -1073741670;
        if ( unk_140236823 < 0 )
        {
          v14 = L"FLS client workitem (FLNG)";
          goto LABEL_12;
        }
      }
    }
    else
    {
      v11 = -1073741670;
      if ( unk_140236823 < 0 )
      {
        v14 = L"FLS client NBL pool (FLNG)";
        goto LABEL_12;
      }
    }
  }
  else
  {
    v11 = -1073741670;
    if ( unk_140236823 < 0 )
    {
      v14 = L"FLS client ndis pool (FLNG)";
LABEL_12:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, a3, v14);
    }
  }
LABEL_33:
  if ( (unk_140236830 & 8) != 0 )
  {
    if ( v10 )
    {
      v21 = *v10;
      v22 = v10 + 2;
      v23 = v10[18];
    }
    else
    {
      v21 = 0LL;
      v22 = L"Unknown";
      v23 = 0LL;
    }
    McTemplateK0zqqqqq_EtwWriteTransfer(v21, v23, a3, v22, *(_WORD *)(a2 - 572), v21, v23, v12, v11);
  }
  if ( v11 < 0 && v7 )
  {
    v24 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v7 + 8);
    if ( v24 )
    {
      ExFreeCacheAwareRundownProtection(v24);
      *((_QWORD *)v7 + 8) = 0LL;
    }
    v25 = (_IO_WORKITEM *)*((_QWORD *)v7 + 14);
    if ( v25 )
    {
      IoFreeWorkItem(v25);
      *((_QWORD *)v7 + 14) = 0LL;
    }
    v26 = (void *)*((_QWORD *)v7 + 12);
    if ( v26 )
    {
      NdisFreeNetBufferListPool(v26);
      *((_QWORD *)v7 + 12) = 0LL;
    }
    v27 = (_NDIS_GENERIC_OBJECT *)*((_QWORD *)v7 + 11);
    if ( v27 )
    {
      NdisFreeGenericObject(v27);
      *((_QWORD *)v7 + 11) = 0LL;
    }
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)v11;
}
