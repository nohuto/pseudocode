/*
 * XREFs of ?StartLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXE@Z
 * Callers:
 *     ?LinkTrainingTimeoutWorkItem@DMMVIDEOPRESENTTARGET@@SAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?UpdateTargetLinkTrainingStatus@VIDPN_MGR@@QEAAJPEAU_DXGK_CONNECTION_CHANGE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     Feature_ConditionalDpcFlush__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DMMVIDEOPRESENTTARGET::StartLinkTrainingTimer(DMMVIDEOPRESENTTARGET *this, unsigned __int8 a2)
{
  __int64 v3; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  _KTIMER *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rax
  unsigned int v8; // ecx

  v3 = a2;
  if ( *(_DWORD *)(*((_QWORD *)this + 67) + 152LL) == 1 || *(_DWORD *)(*((_QWORD *)this + 67) + 152LL) == 3 )
  {
    IsEnabledDeviceUsageNoInline = Feature_ConditionalDpcFlush__private_IsEnabledDeviceUsageNoInline();
    v5 = (_KTIMER *)(*((_QWORD *)this + 67) + 16LL);
    if ( !IsEnabledDeviceUsageNoInline )
    {
      KeCancelTimer(v5);
LABEL_7:
      KeFlushQueuedDpcs();
      goto LABEL_8;
    }
    if ( !KeCancelTimer(v5) )
    {
      goto LABEL_7;
    }
  }
LABEL_8:
  if ( !(_BYTE)v3 && *(_DWORD *)(*((_QWORD *)this + 67) + 152LL) != 2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 467;
  }
  WdLogSingleEntry2(
    7LL,
    v3,
    _InterlockedExchange((volatile __int32 *)(*((_QWORD *)this + 67) + 152LL), (_BYTE)v3 != 0 ? 1 : 3));
  v6 = *((_QWORD *)this + 67);
  WdLogGlobalForLineNumber = 475;
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 3232LL);
  v8 = *(_DWORD *)(v7 + 532);
  if ( !(_BYTE)v3 )
  {
    v8 = *(_DWORD *)(v7 + 536) - v8;
  }
  KeSetTimer((PKTIMER)(v6 + 16), (LARGE_INTEGER)(-100000LL * v8), (PKDPC)(v6 + 80));
}
