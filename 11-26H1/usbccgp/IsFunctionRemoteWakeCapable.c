/*
 * XREFs of IsFunctionRemoteWakeCapable @ 0x140029DC4
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1400253F8 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     USBD_AssignUrbToIoStackLocation @ 0x14000B318 (USBD_AssignUrbToIoStackLocation.c)
 *     CallDriverSync @ 0x140028594 (CallDriverSync.c)
 */

char __fastcall IsFunctionRemoteWakeCapable(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 *v4; // r14
  _QWORD *v5; // rdi
  __int64 v6; // rax
  _IRP *v7; // rbx
  struct _URB *v8; // r15
  unsigned __int8 v9; // al
  struct _IO_STACK_LOCATION *v10; // rdx
  int v11; // eax
  int v12; // edx
  int v13; // r9d
  __int64 v14; // rax
  __int64 v16; // [rsp+28h] [rbp-40h]
  int v17; // [rsp+30h] [rbp-38h]
  __int16 v18; // [rsp+70h] [rbp+8h] BYREF

  v2 = a2;
  v18 = 0;
  v4 = (__int64 *)(a2 + 224);
  v5 = (_QWORD *)(a2 + 392);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_q(*v5, a2, 3, 60, (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids, *v4);
  }
  v6 = *(_QWORD *)(v2 + 384);
  v7 = *(_IRP **)(v6 + 72);
  v8 = *(struct _URB **)(v6 + 64);
  IoReuseIrp(v7, 0);
  v9 = v8->UrbControlTransfer.SetupPacket[0];
  v8->UrbControlTransfer.SetupPacket[1] = 0;
  v8->UrbControlFeatureRequest.FeatureSelector = 0;
  v8->UrbControlTransfer.SetupPacket[0] = v9 & 0x1C | 0x81;
  v8->UrbControlDescriptorRequest.Reserved2 = 2;
  v8->UrbControlDescriptorRequest.LanguageId = *(unsigned __int8 *)(v2 + 8);
  v8->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
  v8->UrbSelectInterface.Interface.InterfaceHandle = &v18;
  *(_DWORD *)&v8->UrbHeader.Length = 3276936;
  v8->UrbPipeRequest.Reserved = 11;
  v8->UrbControlTransfer.TransferBufferLength = 2;
  v8->UrbSelectConfiguration.Interface.NumberOfPipes = 5000;
  v10 = v7->Tail.Overlay.CurrentStackLocation - 1;
  v10->Parameters.Read.ByteOffset.LowPart = 2228227;
  v10->MajorFunction = 15;
  USBD_AssignUrbToIoStackLocation(*(USBD_HANDLE *)(a1 + 1344), v10, v8);
  v11 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v7, 1, *(_DEVICE_OBJECT **)(a1 + 32));
  if ( v11 < 0 || v8->UrbHeader.Status )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v17) = v11;
      v13 = 61;
      v14 = *v4;
      goto LABEL_14;
    }
  }
  else
  {
    if ( v8->UrbControlTransfer.TransferBufferLength != 2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v16) = v8->UrbControlTransfer.TransferBufferLength;
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_d(*v5, v12, 3, 62, (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids, v16);
      }
      return 0;
    }
    if ( (v18 & 1) != 0 )
      return 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 63;
      v17 = *(_DWORD *)(v2 + 8);
      v14 = *(_QWORD *)(v2 + 224);
LABEL_14:
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_qD(*v5, v12, 3, v13, (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids, v14, v17);
    }
  }
  return 0;
}
