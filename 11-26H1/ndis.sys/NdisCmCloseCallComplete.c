/*
 * XREFs of NdisCmCloseCallComplete
 * Callers:
 *     NdisClCloseCall
 * Callees:
 *     ?ndisDereferenceAf@@YAXPEAU_NDIS_CO_AF_BLOCK@@@Z
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_LqDLqD
 *     WPP_RECORDER_SF_q
 */

void __stdcall NdisCmCloseCallComplete(NDIS_STATUS Status, NDIS_HANDLE NdisVcHandle, NDIS_HANDLE NdisPartyHandle)
{
  unsigned int *v6; // rdi
  KIRQL v7; // al
  unsigned int v8; // r14d
  KIRQL v9; // r8
  __int64 v10; // rax
  __int64 v11; // r12
  KSPIN_LOCK *v12; // rcx
  void (__fastcall *v13)(_QWORD, __int64, __int64); // r13
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  int MessageGuid; // [rsp+20h] [rbp-68h]
  __int64 v21; // [rsp+98h] [rbp+10h]

  v6 = (unsigned int *)((char *)NdisVcHandle + 4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LqDLqD(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)NdisVcHandle,
      (__int64)NdisPartyHandle,
      0xFu,
      MessageGuid,
      Status,
      (char)NdisVcHandle);
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NdisVcHandle + 2);
  v8 = *v6;
  v9 = v7;
  v10 = *((_QWORD *)NdisVcHandle + 3);
  *v6 &= 0xFFFFFF9F;
  v21 = v10;
  if ( NdisPartyHandle )
  {
    v11 = *((_QWORD *)NdisPartyHandle + 2);
  }
  else
  {
    v11 = 0LL;
  }
  v12 = (KSPIN_LOCK *)((char *)NdisVcHandle + 16);
  v13 = *(void (__fastcall **)(_QWORD, __int64, __int64))((-(__int64)(*(_DWORD *)(*((_QWORD *)NdisVcHandle + 8) + 396LL) < 6u) & 0xFFFFFFFFFFFFFF68uLL)
                                                        + *((_QWORD *)NdisVcHandle + 8)
                                                        + 296);
  if ( Status )
  {
    KeReleaseSpinLock(v12, v9);
  }
  else
  {
    *v6 = v8 & 0xFFFFFF97;
    KeReleaseSpinLock(v12, v9);
    if ( NdisPartyHandle )
    {
      ndisDereferenceVcPtr(*(struct _NDIS_CO_VC_PTR_BLOCK **)NdisPartyHandle, v14, v15, v16);
      ExFreePoolWithTag(NdisPartyHandle, 0);
    }
    ndisDereferenceAf(*((KSPIN_LOCK **)NdisVcHandle + 8));
    if ( (v8 & 8) != 0 )
    {
      ndisDereferenceVcPtr((struct _NDIS_CO_VC_PTR_BLOCK *)NdisVcHandle, v17, v18, v19);
    }
  }
  ndisDereferenceVcPtr((struct _NDIS_CO_VC_PTR_BLOCK *)NdisVcHandle, v17, v18, v19);
  v13((unsigned int)Status, v21, v11);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0x10u,
      (LPGUID)&WPP_cf4f20c66de63f4841bb36597d808402_Traceguids,
      NdisVcHandle);
  }
}
