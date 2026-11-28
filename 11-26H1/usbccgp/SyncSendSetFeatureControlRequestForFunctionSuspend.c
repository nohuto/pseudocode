/*
 * XREFs of SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x140014C1C
 * Callers:
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x140014990 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     WPP_RECORDER_SF_qq @ 0x1400093E0 (WPP_RECORDER_SF_qq.c)
 *     InitializeFunctionSuspendControlRequest @ 0x140009D0C (InitializeFunctionSuspendControlRequest.c)
 *     CallNextDriverSync @ 0x140027F40 (CallNextDriverSync.c)
 */

__int64 __fastcall SyncSendSetFeatureControlRequestForFunctionSuspend(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // r13
  _IRP *v7; // r14
  __int64 v8; // r8
  unsigned __int16 v9; // r9
  char v10; // al
  unsigned int v11; // eax
  int v12; // edx
  unsigned int v13; // r15d

  v3 = a2[48];
  v7 = *(_IRP **)(v3 + 72);
  InitializeFunctionSuspendControlRequest(a1, (__int64)a2, a3);
  if ( !a3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 86;
LABEL_7:
      WPP_RECORDER_SF_qq(a2[49], 4u, 3u, v9, (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids, a2[28], v7);
      goto LABEL_8;
    }
    goto LABEL_8;
  }
  if ( a3 == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 87;
      goto LABEL_7;
    }
LABEL_8:
    v10 = 1;
    goto LABEL_12;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(a2[49], 4u, 3u, 0x58u, (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids, a2[28], v7);
  v10 = 0;
LABEL_12:
  *(_BYTE *)(v3 + 59) = v10;
  LOBYTE(v8) = 1;
  *(_BYTE *)(v3 + 58) = 1;
  v11 = CallNextDriverSync(a1, v7, v8);
  v13 = v11;
  *(_DWORD *)(v3 + 88) = v11;
  *(_BYTE *)(v3 + 58) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v12) = 4;
    WPP_RECORDER_SF_qD(a2[49], v12, 3, 89, (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids, a2[28], v11);
  }
  IoReuseIrp(v7, 0);
  return v13;
}
