/*
 * XREFs of MapGpadl
 * Callers:
 *     ?SetSharedPage@DXGVIRTUALMACHINE@@QEAAJI@Z
 *     ?VmBusReadDriverStoreFile@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall MapGpadl(__int64 a1, unsigned int a2, unsigned __int64 a3)
{
  int v3; // eax
  __int64 v5; // rcx
  _QWORD *v6; // r10
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rsi

  v3 = *(_DWORD *)(a1 + 408);
  if ( (v3 & 0x100) != 0 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 592) + 592LL);
    v6 = (_QWORD *)(v5 + 160);
    v7 = v5 + 232;
    v8 = v5 + 240;
  }
  else if ( (v3 & 0x80u) == 0 )
  {
    v6 = 0LL;
    v7 = 72LL;
    v8 = 80LL;
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 592);
    v6 = (_QWORD *)(v9 + 160);
    v7 = v9 + 232;
    v8 = v9 + 240;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_14016A730)(*v6, 0LL, a2);
  v11 = v10;
  if ( v10 >= 0 )
  {
    _InterlockedIncrement(&g_VgpuNumGpadlMappings);
    _InterlockedAdd64(&g_VgpuSizeGpadlMappings, a3);
    _InterlockedIncrement((volatile signed __int32 *)v7);
    _InterlockedAdd64((volatile signed __int64 *)v8, a3);
  }
  else
  {
    WdLogSingleEntry1(2LL, v10);
    WdLogGlobalForLineNumber = 16235;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmbChannelMapGpadl failed: 0x%I64x",
      v11,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v11;
}
