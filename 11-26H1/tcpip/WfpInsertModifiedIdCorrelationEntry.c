/*
 * XREFs of WfpInsertModifiedIdCorrelationEntry @ 0x1400FEFE0
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400DF640 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleGetMyUserLuid @ 0x140123AAC (WfpAleGetMyUserLuid.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x140156714 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall WfpInsertModifiedIdCorrelationEntry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbp
  __int64 v7; // rcx
  PVOID *i; // r14
  _DWORD *v9; // r8
  __int64 v11; // rcx
  _QWORD *Pool2; // r14
  _QWORD *v13; // rax
  unsigned int v14; // [rsp+74h] [rbp+1Ch]
  struct _LOCK_STATE_EX LockState; // [rsp+78h] [rbp+20h] BYREF

  v14 = HIDWORD(a3);
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v6 = 0LL;
  if ( KeGetCurrentIrql() == 2 )
  {
    NdisAcquireRWLockWrite(gModifiedIDCorrelationList, &LockState, 0);
  }
  else
  {
    NdisAcquireRWLockWrite(gModifiedIDCorrelationList, &LockState, 0);
    if ( gWfpPerProContext )
    {
      v7 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v7 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v7 = 4;
    }
  }
  for ( i = (PVOID *)P; i != &P; i = (PVOID *)*i )
  {
    if ( !i )
      MicrosoftTelemetryAssertTriggeredMsgKM("ModifiedIdCorrelationList: foundEntry is NULL");
    if ( (PVOID)__PAIR64__(v14, a3) == i[4] )
      goto LABEL_11;
  }
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 40LL, 1265657431LL);
  if ( Pool2
    || (v6 = WfpReportSysErrorAsNtStatus(v11, (int)"ExAllocatePool2", -1073741801)) == 0
    || WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) == 0 )
  {
    if ( !v6 )
    {
      Pool2[2] = a2;
      Pool2[3] = a1;
      Pool2[4] = a3;
      v13 = (_QWORD *)qword_140233190;
      if ( *(PVOID **)qword_140233190 != &P )
        __fastfail(3u);
      *Pool2 = &P;
      Pool2[1] = v13;
      *v13 = Pool2;
      qword_140233190 = (__int64)Pool2;
    }
  }
  else
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
      "WfpPoolAllocNonPaged",
      v6);
  }
LABEL_11:
  if ( gWfpPerProContext )
  {
    v9 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v9 == 4 )
      *v9 = 0;
  }
  NdisReleaseRWLock(gModifiedIDCorrelationList, &LockState);
  return v6;
}
