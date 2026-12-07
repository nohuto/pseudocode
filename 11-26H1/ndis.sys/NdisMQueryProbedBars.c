/*
 * XREFs of NdisMQueryProbedBars
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

NDIS_STATUS NdisMQueryProbedBars(NDIS_HANDLE NdisMiniportHandle, PULONG BaseRegisterValues)
{
  __int64 (__fastcall *v4)(__int64, PULONG); // rax
  __int64 v5; // rcx
  NDIS_STATUS v6; // ebx
  char v8[4]; // [rsp+30h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x82u,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      NdisMiniportHandle);
  }
  v4 = (__int64 (__fastcall *)(__int64, PULONG))*((_QWORD *)NdisMiniportHandle + 602);
  if ( v4 && (v5 = *((_QWORD *)NdisMiniportHandle + 603)) != 0 )
  {
    v6 = v4(v5, BaseRegisterValues);
  }
  else
  {
    v6 = -1073741637;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v8 = v6;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x83u,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      NdisMiniportHandle,
      *(_DWORD *)v8);
  }
  return v6;
}
