/*
 * XREFs of RaUnitStorageDumpControl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     RaidAdapterPopulateMiniportDumpInfo
 *     RaidNvmeIceDumpTypeFromUsageAndAction
 *     RaUnitAcquireRemoveLock
 *     RaUnitStorageFreeDumpInfo
 *     WPP_SF_qD
 */

__int64 __fastcall RaUnitStorageDumpControl(_QWORD *a1, int a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v6; // rbx
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 v12; // r8
  void (__fastcall *v13)(_QWORD, _QWORD); // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // eax
  __int64 v17; // r8
  __int64 (__fastcall *v18)(_QWORD, _QWORD); // r9
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  unsigned __int16 v20; // dx
  __int64 v21; // r8
  unsigned int v22; // eax
  __int64 v23; // r8
  __int64 (__fastcall *v24)(_QWORD, _QWORD); // r9
  unsigned __int64 v25; // r8
  signed __int32 v26; // eax
  signed __int32 v27; // ett
  int v29; // [rsp+20h] [rbp-18h]

  v3 = a1[6];
  v6 = *(_QWORD *)(v3 + 16);
  if ( a2 != 2 )
  {
    if ( a2 == 7 )
    {
      if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
      {
        v8 = *(_QWORD *)(v6 + 3608);
        if ( v8 )
        {
          if ( (v9 = *(_QWORD *)(v8 + 56)) != 0 && *(_QWORD *)(v9 + 96)
            || (v10 = *(_QWORD *)(v8 + 48)) != 0 && *(_QWORD *)(v10 + 96) )
          {
            v11 = RaidNvmeIceDumpTypeFromUsageAndAction(*(_DWORD *)(a3 + 4), *(_DWORD *)(a3 + 8));
            v13(*(_QWORD *)(v12 + 8), v11);
          }
        }
      }
      return (unsigned int)RaUnitStorageFreeDumpInfo(a3, a1);
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  v7 = RaUnitAcquireRemoveLock(*(_QWORD *)(v3 + 16), 0LL, 0);
  if ( v7 < 0 )
  {
    return (unsigned int)v7;
  }
  v7 = RaidAdapterPopulateMiniportDumpInfo(*(_QWORD *)(v6 + 24), a1[7], a3);
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v7 >= 0 )
    {
      v14 = *(_QWORD *)(v6 + 3608);
      if ( v14 )
      {
        v15 = *(_QWORD *)(v14 + 56);
        if ( v15 && *(_QWORD *)(v15 + 88) )
        {
          v16 = RaidNvmeIceDumpTypeFromUsageAndAction(*(_DWORD *)(a3 + 4), *(_DWORD *)(a3 + 8));
          v7 = v18(*(_QWORD *)(v17 + 8), v16);
          v19 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            v20 = 36;
LABEL_28:
            v29 = v7;
            WPP_SF_qD(v19->Logger, v20, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, v6, v29);
          }
        }
        else
        {
          v21 = *(_QWORD *)(v14 + 48);
          if ( v21 )
          {
            if ( *(_QWORD *)(v21 + 88) )
            {
              v22 = RaidNvmeIceDumpTypeFromUsageAndAction(*(_DWORD *)(a3 + 4), *(_DWORD *)(a3 + 8));
              v7 = v24(*(_QWORD *)(v23 + 8), v22);
              v19 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0
                && WPP_GLOBAL_Control->Level >= 4u )
              {
                v20 = 37;
                goto LABEL_28;
              }
            }
          }
        }
      }
    }
  }
  v25 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  v26 = *(_DWORD *)(v25 + *(_QWORD *)(v6 + 40));
  while ( (v26 & 1) == 0 )
  {
    v27 = v26;
    v26 = _InterlockedCompareExchange((volatile signed __int32 *)(v25 + *(_QWORD *)(v6 + 40)), v26 - 2, v26);
    if ( v27 == v26 )
    {
      return (unsigned int)v7;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 1032), 0xFFFFFFFF) == 1 )
  {
    KeSetEvent((PRKEVENT)(v6 + 520), 0, 0);
  }
  return (unsigned int)v7;
}
