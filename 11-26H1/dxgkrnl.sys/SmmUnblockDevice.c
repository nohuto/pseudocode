/*
 * XREFs of ?SmmUnblockDevice@@YAJPEAUSYSMM_ADAPTER@@@Z
 * Callers:
 *     ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIQEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 * Callees:
 *     ?SmmIommuSwitchToPassthrough@@YAJPEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmEnableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SmmUnblockDevice(struct SYSMM_ADAPTER *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 i; // rdx
  __int64 v5; // rdx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-38h]
  int v11; // [rsp+60h] [rbp+8h] BYREF

  if ( (*((_DWORD *)a1 + 5) & 4) == 0 )
  {
    return 0LL;
  }
  LODWORD(v2) = 0;
  v3 = 0LL;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 6); i = (unsigned int)(i + 1) )
  {
    v3 = *(_QWORD *)(*((_QWORD *)a1 + 45) + 48 * i + 24);
    if ( v3 )
    {
      ((void (__fastcall *)(__int64, char *))SmmGlobal.V2.QueryAvailableDomainTypes)(v3, (char *)a1 + 100);
      break;
    }
  }
  v5 = *((unsigned int *)a1 + 25);
  if ( (_DWORD)v5 != 2 && (*((_DWORD *)a1 + 22) & 8) == 0 )
  {
    if ( (v5 & 2) != 0 )
    {
      v6 = SmmIommuSwitchToPassthrough((struct _IOMMU_DMA_DOMAIN **)a1);
      LODWORD(v2) = v6;
      if ( v6 < 0 )
      {
        WdLogSingleEntry1(4LL, v6);
        WdLogGlobalForLineNumber = 3305;
      }
    }
    else if ( (v5 & 1) != 0 )
    {
      v7 = SysMmEnableIommu((__int64)a1, 1u);
      LODWORD(v2) = v7;
      if ( v7 >= 0 )
      {
        v11 = 1;
        v8 = ((__int64 (__fastcall *)(void (__fastcall *)(struct _IOMMU_INTERFACE_STATE_CHANGE *, void *), struct SYSMM_ADAPTER *, __int64, int *))SmmGlobal.V2.RegisterInterfaceStateChangeCallback)(
               SmmDomainTypeStateChangeCallback,
               a1,
               v3,
               &v11);
        v2 = v8;
        if ( v8 < 0 )
        {
          WdLogSingleEntry1(2LL, v8);
          WdLogGlobalForLineNumber = 3341;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to register domain state callback. Status=0x%.8x",
            v2,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else
      {
        WdLogSingleEntry1(4LL, v7);
        WdLogGlobalForLineNumber = 3318;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v5);
      v10 = *((unsigned int *)a1 + 25);
      WdLogGlobalForLineNumber = 3351;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"QueryAvailableDomainTypes returned unexpected list of available types. No passthrough or translate domains avail"
         "able. AvailableDomainTypes=0x%.8x",
        v10,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v2) = -1073741823;
    }
  }
  return (unsigned int)v2;
}
