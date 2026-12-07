/*
 * XREFs of ?Disconnect@DXGDOORBELL@@QEAAJW4_D3DDDI_DOORBELLSTATUS@@@Z
 * Callers:
 *     ?DestroyCoreState@DXGDOORBELL@@IEAAXXZ
 *     DxgkDisconnectDoorbellCB
 * Callees:
 *     ?DdiDisconnectDoorbell@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DISCONNECTDOORBELL@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDOORBELL::Disconnect(__int64 a1, int a2)
{
  __int64 v3; // rbx
  __int64 v4; // r8
  __int64 v5; // rcx
  void *v6; // rcx
  NTSTATUS v7; // eax
  __int64 v8; // rsi
  const wchar_t *v9; // r9
  void *v10; // rcx
  NTSTATUS v11; // eax
  __int128 v13; // [rsp+50h] [rbp-18h] BYREF
  ULONG_PTR NumberOfBytes; // [rsp+70h] [rbp+8h] BYREF

  v3 = a2;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 32LL) )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 16LL) + 16LL) + 16LL);
    if ( *(_DWORD *)(v4 + 200) != 4 )
    {
      v5 = *(_QWORD *)a1;
      v13 = 0LL;
      *(_QWORD *)&v13 = *(_QWORD *)(v5 + 32);
      ADAPTER_RENDER::DdiDisconnectDoorbell(
        *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 16LL) + 16LL),
        (struct _DXGKARG_DISCONNECTDOORBELL *)&v13,
        v4);
    }
  }
  v6 = *(void **)(a1 + 32);
  NumberOfBytes = 4096LL;
  v7 = MmRotatePhysicalView(v6, &NumberOfBytes, 0LL, MmToRegularMemoryNoCopy, 0LL, 0LL);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = *(void **)(a1 + 56);
    if ( !v10
      || (NumberOfBytes = 4096LL,
          v11 = MmRotatePhysicalView(v10, &NumberOfBytes, 0LL, MmToRegularMemoryNoCopy, 0LL, 0LL),
          v8 = v11,
          v11 >= 0) )
    {
      **(_QWORD **)(a1 + 136) = v3;
      return (unsigned int)v8;
    }
    WdLogSingleEntry2(2LL, a1, v11);
    v9 = L"DXGDOORBELL 0x%I64x: Failed to rotate secondary CPUVA back to dummy CPU page, returning 0x%I64x";
    WdLogGlobalForLineNumber = 4118;
  }
  else
  {
    WdLogSingleEntry2(2LL, a1, v7);
    v9 = L"DXGDOORBELL 0x%I64x: Failed to rotate CPUVA back to dummy CPU page, returning 0x%I64x";
    WdLogGlobalForLineNumber = 4100;
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, a1, v8, 0LL, 0LL, 0LL);
  return (unsigned int)v8;
}
