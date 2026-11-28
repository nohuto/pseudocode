/*
 * XREFs of SendSetFeatureControlRequestForFunctionSuspend @ 0x140009B40
 * Callers:
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x14000A070 (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 * Callees:
 *     SetCompletionRoutine @ 0x140004A0C (SetCompletionRoutine.c)
 *     UsbcAcquireRemoveLock @ 0x140005540 (UsbcAcquireRemoveLock.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1400093E0 (WPP_RECORDER_SF_qq.c)
 *     InitializeFunctionSuspendControlRequest @ 0x140009D0C (InitializeFunctionSuspendControlRequest.c)
 */

int __fastcall SendSetFeatureControlRequestForFunctionSuspend(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4)
{
  int v8; // edx
  char v9; // di
  __int64 v10; // r14
  _IRP *v11; // rbp
  unsigned __int16 v12; // r9
  _UNKNOWN **v13; // rax

  v9 = 0;
  if ( (int)UsbcAcquireRemoveLock(a1, 1380341586, SendSetFeatureControlRequestForFunctionSuspend) >= 0 )
  {
    v10 = a2[48];
    v11 = *(_IRP **)(v10 + 72);
    InitializeFunctionSuspendControlRequest(a1, a2, a4);
    SetCompletionRoutine(
      a2[49],
      *(_DEVICE_OBJECT **)(a1 + 32),
      v11,
      (IO_COMPLETION_ROUTINE *)&CompletionForSuspendControlRequest,
      a2);
    if ( a4 )
    {
      if ( a4 != 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qq(
            a2[49],
            4u,
            3u,
            0x5Du,
            (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
            a2[28],
            v11);
        goto LABEL_8;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_7:
        v9 = 1;
LABEL_8:
        *(_BYTE *)(v10 + 59) = v9;
        *(_BYTE *)(v10 + 58) = 1;
        *(_QWORD *)(v10 + 96) = a3;
        *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
        LODWORD(v13) = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v11);
        return (int)v13;
      }
      v12 = 92;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_7;
      v12 = 91;
    }
    WPP_RECORDER_SF_qq(a2[49], 4u, 3u, v12, (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids, a2[28], v11);
    goto LABEL_7;
  }
  v13 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 2;
    LODWORD(v13) = WPP_RECORDER_SF_(
                     *(_QWORD *)(a1 + 1368),
                     v8,
                     8,
                     90,
                     (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids);
  }
  return (int)v13;
}
