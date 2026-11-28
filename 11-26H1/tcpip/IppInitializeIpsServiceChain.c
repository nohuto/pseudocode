/*
 * XREFs of IppInitializeIpsServiceChain @ 0x1400CE248
 * Callers:
 *     IppCreateInterface @ 0x1400CD068 (IppCreateInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCleanupIpsServiceChain @ 0x1400CEC04 (IppCleanupIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1400CF668 (IppDisableIpsServiceChain.c)
 *     IppEnableIpsServiceChain @ 0x1400CF698 (IppEnableIpsServiceChain.c)
 *     IppInsertIpsClientToServiceChain @ 0x1400D0214 (IppInsertIpsClientToServiceChain.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     WPP_SF_DS @ 0x140193D90 (WPP_SF_DS.c)
 *     WPP_SF_SDd @ 0x140193FF8 (WPP_SF_SDd_ea_140193FF8.c)
 */

__int64 __fastcall IppInitializeIpsServiceChain(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rsi
  __int64 Pool2; // rax
  __int64 v6; // r8
  _QWORD *v7; // rbx
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  const wchar_t *v9; // r9
  __int64 v10; // rbp
  __int64 v11; // rcx
  PDEVICE_OBJECT v12; // rcx
  unsigned int v13; // r8d
  _QWORD *v14; // r14
  _QWORD *i; // rsi
  unsigned int v16; // edi
  __int64 v18; // rax
  int inserted; // eax
  __int64 v20; // r9
  unsigned int j; // edx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v22; // rcx
  __int64 v23; // rcx

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      22LL,
      &WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
      *(unsigned int *)(a1 + 8));
  }
  Pool2 = ExAllocatePool2(64LL, 48LL, 1884508233LL);
  v7 = (_QWORD *)Pool2;
  if ( !Pool2 )
  {
    if ( byte_140236823 >= 0 )
    {
LABEL_5:
      if ( *(_QWORD *)(a1 + 96) )
        IppCleanupIpsServiceChain(a1, *(_QWORD *)(*(_QWORD *)a1 + 40LL));
      v16 = -1073741670;
      if ( v7 )
      {
        v22 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v7[2];
        if ( v22 )
          ExFreeCacheAwareRundownProtection(v22);
        ExFreePoolWithTag(v7, 0x70535049u);
      }
      return v16;
    }
    v9 = L"IPS service chain (IPNG)";
LABEL_29:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v6, v9);
    goto LABEL_5;
  }
  *(_OWORD *)(Pool2 + 24) = *a2;
  *(_QWORD *)(Pool2 + 8) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x70535049u);
  v7[2] = CacheAwareRundownProtection;
  if ( !CacheAwareRundownProtection )
  {
    if ( byte_140236823 >= 0 )
      goto LABEL_5;
    v9 = L"IPS service chain rundown object (IPNG)";
    goto LABEL_29;
  }
  KeEnterCriticalRegion();
  v10 = v4 + 19632;
  ExAcquirePushLockExclusiveEx(v4 + 19632, 0LL);
  IppDisableIpsServiceChain(v11, v7);
  v14 = (_QWORD *)(v4 + 19640);
  for ( i = *(_QWORD **)(v4 + 19640); i != v14; i = (_QWORD *)*i )
  {
    v18 = i[16];
    if ( v18 )
    {
      v13 = *(_DWORD *)(v18 + 4);
      v20 = v18 + 8;
      for ( j = 0; j < v13; ++j )
      {
        v23 = v7[3] - *(_QWORD *)v20;
        if ( !v23 )
          v23 = v7[4] - *(_QWORD *)(v20 + 8);
        if ( !v23 )
        {
          inserted = IppInsertIpsClientToServiceChain(a1, (_DWORD)v7, (_DWORD)i, *(_DWORD *)(v20 + 16), 0LL);
          if ( inserted >= 0 )
            goto LABEL_20;
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
          {
            WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 23, v13, (_DWORD)i + 28, *(_DWORD *)(a1 + 8), inserted);
          }
          goto LABEL_12;
        }
        v20 += 20LL;
      }
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_DS(*((_QWORD *)WPP_GLOBAL_Control + 3), 24, v13, *(_DWORD *)(a1 + 8), (__int64)i + 28);
    }
LABEL_20:
    ;
  }
LABEL_12:
  IppEnableIpsServiceChain(v12, v7);
  ExReleasePushLockExclusiveEx(v10, 0LL);
  KeLeaveCriticalRegion();
  *(_QWORD *)(a1 + 96) = v7;
  return 0;
}
