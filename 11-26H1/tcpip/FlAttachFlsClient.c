/*
 * XREFs of FlAttachFlsClient @ 0x1401AFFC0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpInitializeDatapathContexts @ 0x1401B1878 (FlpInitializeDatapathContexts.c)
 *     McTemplateK0zqqqqq_EtwWriteTransfer @ 0x1401B2588 (McTemplateK0zqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall FlAttachFlsClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        _QWORD *a7)
{
  __int64 v7; // rdi
  unsigned __int16 *v10; // rsi
  int v11; // ebx
  char v12; // bp
  __int64 Pool2; // rax
  const wchar_t *v14; // r9
  PNDIS_GENERIC_OBJECT GenericObject; // rax
  NDIS_HANDLE v16; // rax
  PIO_WORKITEM WorkItem; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  __int64 *v19; // rax
  __int64 v20; // rdx
  int v21; // ecx
  const WCHAR *v22; // r9
  int v23; // edx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v24; // rcx
  struct _IO_WORKITEM *v25; // rcx
  void *v26; // rcx
  struct _NDIS_GENERIC_OBJECT *v27; // rcx
  struct _NET_BUFFER_LIST_POOL_PARAMETERS Parameters; // [rsp+58h] [rbp-60h] BYREF
  int v31; // [rsp+68h] [rbp-50h]

  v7 = 0LL;
  v31 = 0;
  *a6 = 0LL;
  *a7 = 0LL;
  v10 = *(unsigned __int16 **)(a3 + 32);
  Parameters = 0LL;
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
  Pool2 = ExAllocatePool2(64LL, 120LL, 1666403398LL);
  v7 = Pool2;
  if ( !Pool2 )
  {
    v11 = -1073741670;
    if ( byte_140236823 >= 0 )
      goto LABEL_33;
    v14 = L"FLS client (FL)";
    goto LABEL_12;
  }
  *(_QWORD *)(Pool2 + 8) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  *(_QWORD *)(Pool2 + 72) = a5;
  *(_QWORD *)(Pool2 + 56) = a2 - 664;
  *(_QWORD *)(Pool2 + 104) = a1;
  *(_DWORD *)(Pool2 + 16) = 1666403398;
  *(_QWORD *)(Pool2 + 80) = a4;
  *(_DWORD *)(Pool2 + 52) = *v10;
  *(_OWORD *)(Pool2 + 20) = *(_OWORD *)(v10 + 2);
  *(_OWORD *)(Pool2 + 36) = *(_OWORD *)(v10 + 10);
  GenericObject = NdisAllocateGenericObject(0LL, 0x6E534C46u, 0);
  *(_QWORD *)(v7 + 88) = GenericObject;
  if ( GenericObject )
  {
    Parameters.Header = (NDIS_OBJECT_HEADER)1311104;
    Parameters.fAllocateNetBuffer = 1;
    Parameters.ContextSize = v10[18];
    Parameters.PoolTag = 1850952774;
    Parameters.ProtocolId = 2;
    v16 = NdisAllocateNetBufferListPool(*(NDIS_HANDLE *)(v7 + 88), &Parameters);
    *(_QWORD *)(v7 + 96) = v16;
    if ( v16 )
    {
      WorkItem = IoAllocateWorkItem(FlpDeviceObject);
      *(_QWORD *)(v7 + 112) = WorkItem;
      if ( WorkItem )
      {
        CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x72534C46u);
        *(_QWORD *)(v7 + 64) = CacheAwareRundownProtection;
        if ( CacheAwareRundownProtection )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx(a2 + 88, 0LL);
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
              v19 = (__int64 *)(a2 + 96);
              v20 = *(_QWORD *)(a2 + 96);
              if ( *(_QWORD *)(v20 + 8) != a2 + 96 )
                __fastfail(3u);
              *(_QWORD *)v7 = v20;
              *(_QWORD *)(v7 + 8) = v19;
              *(_QWORD *)(v20 + 8) = v7;
              *v19 = v7;
            }
            else
            {
              v12 = 15;
            }
          }
          ExReleasePushLockExclusiveEx(a2 + 88, 0LL);
          KeLeaveCriticalRegion();
          *a6 = v7;
          *a7 = *(_QWORD *)(a2 + 80);
        }
        else
        {
          v11 = -1073741670;
          if ( byte_140236823 < 0 )
          {
            v14 = L"FLS client rundown object (FLNG)";
            goto LABEL_12;
          }
        }
      }
      else
      {
        v11 = -1073741670;
        if ( byte_140236823 < 0 )
        {
          v14 = L"FLS client workitem (FLNG)";
          goto LABEL_12;
        }
      }
    }
    else
    {
      v11 = -1073741670;
      if ( byte_140236823 < 0 )
      {
        v14 = L"FLS client NBL pool (FLNG)";
        goto LABEL_12;
      }
    }
  }
  else
  {
    v11 = -1073741670;
    if ( byte_140236823 < 0 )
    {
      v14 = L"FLS client ndis pool (FLNG)";
LABEL_12:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, a3, v14);
    }
  }
LABEL_33:
  if ( (byte_140236830 & 8) != 0 )
  {
    if ( v10 )
    {
      v21 = *v10;
      LODWORD(v22) = (_DWORD)v10 + 4;
      v23 = v10[18];
    }
    else
    {
      v21 = 0;
      v22 = L"Unknown";
      v23 = 0;
    }
    McTemplateK0zqqqqq_EtwWriteTransfer(v21, v23, a3, (_DWORD)v22, *(_WORD *)(a2 - 572), v21, v23, v12, v11);
  }
  if ( v11 < 0 && v7 )
  {
    v24 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v7 + 64);
    if ( v24 )
    {
      ExFreeCacheAwareRundownProtection(v24);
      *(_QWORD *)(v7 + 64) = 0LL;
    }
    v25 = *(struct _IO_WORKITEM **)(v7 + 112);
    if ( v25 )
    {
      IoFreeWorkItem(v25);
      *(_QWORD *)(v7 + 112) = 0LL;
    }
    v26 = *(void **)(v7 + 96);
    if ( v26 )
    {
      NdisFreeNetBufferListPool(v26);
      *(_QWORD *)(v7 + 96) = 0LL;
    }
    v27 = *(struct _NDIS_GENERIC_OBJECT **)(v7 + 88);
    if ( v27 )
    {
      NdisFreeGenericObject(v27);
      *(_QWORD *)(v7 + 88) = 0LL;
    }
    ExFreePoolWithTag((PVOID)v7, 0);
  }
  return (unsigned int)v11;
}
