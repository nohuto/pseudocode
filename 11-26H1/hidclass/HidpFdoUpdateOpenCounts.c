/*
 * XREFs of HidpFdoUpdateOpenCounts @ 0x18000C098
 * Callers:
 *     HidpIrpMajorClose @ 0x180007090 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x18000AFC0 (HidpIrpMajorCreate.c)
 *     HidpFdoRemoveDevice @ 0x18003B318 (HidpFdoRemoveDevice.c)
 * Callees:
 *     HidpFdoNotifyPdoClientInputSuppressionWithLock @ 0x18000C9C0 (HidpFdoNotifyPdoClientInputSuppressionWithLock.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqsLLLL @ 0x18000CE94 (WPP_RECORDER_AND_TRACE_SF_qdqsLLLL.c)
 *     HidFdoRunTimePolicyEngine @ 0x18000D12C (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_AND_TRACE_SF_qsL @ 0x180026654 (WPP_RECORDER_AND_TRACE_SF_qsL_ea_180026654.c)
 */

__int64 __fastcall HidpFdoUpdateOpenCounts(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, char a6)
{
  int v10; // edx
  int v11; // r8d
  __int64 v12; // r9
  KIRQL v13; // r12
  char v14; // bl
  unsigned int *v15; // rsi
  bool v16; // r15
  bool v17; // bp
  unsigned int v18; // esi
  __int64 v20; // rdx
  KIRQL v21; // [rsp+B0h] [rbp+8h] BYREF

  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  v21 = v13;
  if ( a5 )
  {
    v14 = 1;
    if ( a2 )
      ++*(_DWORD *)(a2 + 352);
    if ( a3 )
      ++*(_DWORD *)(a3 + 136);
    v15 = (unsigned int *)(a1 + 248);
    v16 = ++*(_DWORD *)(a1 + 248) == 2;
    v17 = v16;
    if ( a4 )
    {
      if ( !a6 )
      {
        v17 = v16;
        if ( (unsigned __int8)HidpFdoNotifyPdoClientInputSuppressionWithLock(a1, a3, a4, 0LL) )
          v17 = 1;
      }
    }
    goto LABEL_7;
  }
  if ( a2 )
    --*(_DWORD *)(a2 + 352);
  if ( a3 )
    --*(_DWORD *)(a3 + 136);
  v15 = (unsigned int *)(a1 + 248);
  v14 = 1;
  v17 = --*(_DWORD *)(a1 + 248) == 1;
  if ( !a4 || (LOBYTE(v12) = 1, !(unsigned __int8)HidpFdoNotifyPdoClientInputSuppressionWithLock(a1, a3, a4, v12)) )
  {
LABEL_7:
    v18 = *v15;
    if ( !v17 )
      goto LABEL_8;
    goto LABEL_16;
  }
  v18 = *v15;
LABEL_16:
  if ( a3 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      v14 = 0;
    }
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = *(_QWORD *)(a3 + 64);
      LOBYTE(v20) = v14;
      LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqsLLLL(WPP_GLOBAL_Control->AttachedDevice, v20, v11, *(_QWORD *)(a1 + 672));
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      v14 = 0;
    }
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = v14;
      LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qsL(WPP_GLOBAL_Control->AttachedDevice, v10, v11, *(_QWORD *)(a1 + 672));
    }
  }
  HidFdoRunTimePolicyEngine(a1, &v21);
  v13 = v21;
LABEL_8:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1792), v13);
  return v18;
}
