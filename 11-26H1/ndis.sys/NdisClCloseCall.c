/*
 * XREFs of NdisClCloseCall
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisReferenceVcPtr@@YAEPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     NdisCmCloseCallComplete
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qLLqD
 */

// local variable allocation has failed, the output may be wrong!
NDIS_STATUS __stdcall NdisClCloseCall(NDIS_HANDLE NdisVcHandle, NDIS_HANDLE NdisPartyHandle, PVOID Buffer, UINT Size)
{
  int *v8; // rsi
  __int64 v9; // rbx
  KIRQL v11; // al
  int v12; // edx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 (__fastcall *v15)(_QWORD, __int64, PVOID, _QWORD); // rax
  NDIS_STATUS v16; // eax
  NDIS_STATUS v17; // ebx
  int MessageGuid; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+28h] [rbp-50h]

  v8 = (int *)((char *)NdisVcHandle + 4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLLqD(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)NdisPartyHandle,
      (__int64)Buffer,
      *(__int64 *)&Size,
      MessageGuid,
      (char)NdisVcHandle);
  }
  v9 = 0LL;
  if ( !(unsigned __int8)ndisReferenceVcPtr(
                           (struct _NDIS_CO_VC_PTR_BLOCK *)NdisVcHandle,
                           (__int64)NdisPartyHandle,
                           (__int64)Buffer) )
  {
    return -1073741823;
  }
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NdisVcHandle + 2);
  v12 = *v8 | 0x20;
  *v8 = v12;
  if ( (v12 & 0x10) != 0 )
  {
    *v8 = v12 | 0x40;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)NdisVcHandle + 2, v11);
  v13 = *((_QWORD *)NdisVcHandle + 8);
  if ( *(_DWORD *)(v13 + 392) >= 6u )
  {
    v14 = *(_QWORD *)(v13 + 32);
  }
  else
  {
    v14 = *(_QWORD *)(v13 + 24);
  }
  v15 = *(__int64 (__fastcall **)(_QWORD, __int64, PVOID, _QWORD))(v14 + 64);
  if ( NdisPartyHandle )
  {
    v9 = *((_QWORD *)NdisPartyHandle + 1);
  }
  v16 = v15(*((_QWORD *)NdisVcHandle + 18), v9, Buffer, Size);
  v17 = v16;
  if ( v16 != 259 )
  {
    NdisCmCloseCallComplete(v16, NdisVcHandle, NdisPartyHandle);
    v17 = 259;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v19) = v17;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0xEu,
      (LPGUID)&WPP_cf4f20c66de63f4841bb36597d808402_Traceguids,
      v19);
  }
  return v17;
}
