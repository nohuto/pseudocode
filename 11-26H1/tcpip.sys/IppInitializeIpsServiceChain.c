/*
 * XREFs of IppInitializeIpsServiceChain
 * Callers:
 *     IppCreateInterface
 * Callees:
 *     IppCleanupIpsServiceChain
 *     IppDisableIpsServiceChain
 *     IppEnableIpsServiceChain
 *     IppInsertIpsClientToServiceChain
 *     McTemplateK0z_EtwWriteTransfer
 *     WPP_SF_d
 *     WPP_SF_DS
 *     WPP_SF_SDd
 */

__int64 __fastcall IppInitializeIpsServiceChain(int *a1, _OWORD *a2)
{
  __int64 v4; // rsi
  char *Pool2; // rax
  __int64 v6; // r8
  _QWORD *v7; // rbx
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  const wchar_t *v9; // r9
  unsigned __int64 *v10; // rbp
  __int64 v11; // rcx
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r14
  __int64 i; // rsi
  unsigned int v16; // edi
  __int64 v18; // rax
  int inserted; // eax
  __int64 v20; // r9
  unsigned int j; // edx
  _EX_RUNDOWN_REF_CACHE_AWARE *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // [rsp+20h] [rbp-48h]

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids, a1[2]);
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'pSPI');
  v7 = Pool2;
  if ( !Pool2 )
  {
    if ( unk_140236823 >= 0 )
    {
LABEL_5:
      if ( *((_QWORD *)a1 + 12) )
      {
        IppCleanupIpsServiceChain((__int64)a1, *(_QWORD *)(*(_QWORD *)a1 + 40LL));
      }
      v16 = -1073741670;
      if ( v7 )
      {
        v22 = (_EX_RUNDOWN_REF_CACHE_AWARE *)v7[2];
        if ( v22 )
        {
          ExFreeCacheAwareRundownProtection(v22);
        }
        ExFreePoolWithTag(v7, 'pSPI');
      }
      return v16;
    }
    v9 = L"IPS service chain (IPNG)";
LABEL_29:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v6, v9);
    goto LABEL_5;
  }
  *(_OWORD *)(Pool2 + 24) = *a2;
  *((_QWORD *)Pool2 + 1) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'pSPI');
  v7[2] = CacheAwareRundownProtection;
  if ( !CacheAwareRundownProtection )
  {
    if ( unk_140236823 >= 0 )
    {
      goto LABEL_5;
    }
    v9 = L"IPS service chain rundown object (IPNG)";
    goto LABEL_29;
  }
  KeEnterCriticalRegion();
  v10 = (unsigned __int64 *)(v4 + 19632);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v4 + 19632), 0);
  IppDisableIpsServiceChain(v11, (__int64)v7);
  v14 = v4 + 19640;
  for ( i = *(_QWORD *)(v4 + 19640); i != v14; i = *(_QWORD *)i )
  {
    v18 = *(_QWORD *)(i + 128);
    if ( v18 )
    {
      v13 = *(unsigned int *)(v18 + 4);
      v20 = v18 + 8;
      for ( j = 0; j < (unsigned int)v13; ++j )
      {
        v23 = v7[3] - *(_QWORD *)v20;
        if ( !v23 )
        {
          v23 = v7[4] - *(_QWORD *)(v20 + 8);
        }
        if ( !v23 )
        {
          inserted = IppInsertIpsClientToServiceChain((__int64)a1, v7, i, *(_DWORD *)(v20 + 16), 0LL);
          if ( inserted >= 0 )
          {
            goto LABEL_20;
          }
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
          {
            LODWORD(v24) = a1[2];
            WPP_SF_SDd(WPP_GLOBAL_Control->Logger, 0x17u, v13, (const wchar_t *)(i + 28), v24, inserted);
          }
          goto LABEL_12;
        }
        v20 += 20LL;
      }
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      WPP_SF_DS(WPP_GLOBAL_Control->Logger, 0x18u, v13, a1[2], (const wchar_t *)(i + 28));
    }
LABEL_20:
    ;
  }
LABEL_12:
  IppEnableIpsServiceChain((__int64)v12, (__int64)v7);
  ExReleasePushLockExclusiveEx(v10, 0);
  KeLeaveCriticalRegion();
  *((_QWORD *)a1 + 12) = v7;
  return 0;
}
