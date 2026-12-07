/*
 * XREFs of ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 * Callers:
 *     PostMouseInputMessage
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??_GMouseInputMessage@CMouseProcessor@@QEAAPEAXI@Z
 *     ?CommitStagedChunkInput@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@@Z
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?DeliverMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@PEAU_mouseCursorEvent@@@Z
 *     ?DeliverMouseWheelToInputDest@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?FlushInputDestinedForContainer@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXXZ
 *     ?PostMouseInputMessage@Mouse@InputTraceLogging@@SAX_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAX@Z
 *     ?ResolveIdToMessage@BufferedMouseInputList@CMouseProcessor@@QEAAPEAUMouseInputMessage@2@_K@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     __security_check_cookie
 *     IsMouseIVEnabled
 *     isRootPartition
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CMouseProcessor::PostMouseInputMessage(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        void *a4,
        struct _mouseCursorEvent *a5)
{
  char v5; // r12
  __int64 v9; // r8
  struct CMouseProcessor::MouseInputMessage *v10; // rax
  char v11; // bl
  struct CMouseProcessor::MouseInputMessage *v12; // rdi
  char v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r8
  const struct CMouseProcessor::CMouseEvent *v16; // rsi
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  struct ContainerMouseInput *v30; // r8
  __int128 v32; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v33; // [rsp+50h] [rbp-B0h]
  __int128 v34; // [rsp+60h] [rbp-A0h]
  __int128 v35; // [rsp+70h] [rbp-90h]
  __int128 v36; // [rsp+80h] [rbp-80h]
  __int128 v37; // [rsp+90h] [rbp-70h]
  __int128 v38; // [rsp+A0h] [rbp-60h]
  _OWORD v39[7]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v40[32]; // [rsp+120h] [rbp+20h] BYREF

  v5 = a3;
  InputTraceLogging::Mouse::PostMouseInputMessage(a2, a3, (__int64)a4);
  v10 = CMouseProcessor::BufferedMouseInputList::ResolveIdToMessage(
          (CMouseProcessor::BufferedMouseInputList *)(a1 + 4552),
          a2,
          v9);
  v11 = 0;
  v12 = v10;
  if ( v10 )
  {
    if ( !*((_DWORD *)v10 + 6) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1411);
    }
    v13 = 0;
    memset(v39, 0, sizeof(v39));
    if ( (v5 & 3) == 3 )
    {
      if ( CSpatialProcessor::ResolveInputSinkToINPUTDEST(a4, 4, (struct tagINPUTDEST *)v39) )
      {
        v13 = 1;
LABEL_8:
        if ( (v5 & 1) != 0 || v13 )
        {
          v16 = 0LL;
          if ( v13 )
          {
            v32 = v39[0];
            v34 = v39[2];
            v33 = v39[1];
            v36 = v39[4];
            v17 = v39[6];
            v35 = v39[3];
            v18 = v39[5];
          }
          else
          {
            v19 = *(_OWORD *)((char *)v12 + 40);
            v32 = *(_OWORD *)((char *)v12 + 24);
            v20 = *(_OWORD *)((char *)v12 + 56);
            v33 = v19;
            v21 = *(_OWORD *)((char *)v12 + 72);
            v34 = v20;
            v22 = *(_OWORD *)((char *)v12 + 88);
            v35 = v21;
            v18 = *(_OWORD *)((char *)v12 + 104);
            v36 = v22;
            v17 = *(_OWORD *)((char *)v12 + 120);
          }
          v38 = v17;
          v37 = v18;
          CInputDest::CInputDest((CInputDest *)v40, (const struct tagINPUTDEST *)&v32);
          if ( v13 && !v40[0] )
          {
            CInputDest::~CInputDest((CInputDest *)v40, v23, v24);
            goto LABEL_28;
          }
          if ( *((_DWORD *)v12 + 42) == 1 )
          {
            v16 = (struct CMouseProcessor::MouseInputMessage *)((char *)v12 + 392);
            CMouseProcessor::DeliverMouseMoveToInputDest(
              (CMouseProcessor *)a1,
              (struct CMouseProcessor::MouseInputMessage *)((char *)v12 + 392),
              (const struct CInputDest *)v40,
              (struct CMouseProcessor::MouseInputMessage *)((char *)v12 + 144),
              a5);
          }
          else
          {
            v25 = (unsigned int)(*((_DWORD *)v12 + 42) - 2);
            if ( *((_DWORD *)v12 + 42) == 2 )
            {
              v16 = (struct CMouseProcessor::MouseInputMessage *)((char *)v12 + 392);
              CMouseProcessor::DeliverMouseButtonToInputDest(
                (CMouseProcessor *)a1,
                (struct CMouseProcessor::MouseInputMessage *)((char *)v12 + 392),
                (const struct CInputDest *)v40,
                (struct CMouseProcessor::MouseInputMessage *)((char *)v12 + 144));
            }
            else if ( *((_DWORD *)v12 + 42) == 3 )
            {
              v16 = (struct CMouseProcessor::MouseInputMessage *)((char *)v12 + 392);
              CMouseProcessor::DeliverMouseWheelToInputDest(
                (CMouseProcessor *)a1,
                (struct CMouseProcessor::MouseInputMessage *)((char *)v12 + 392),
                (const struct CInputDest *)v40,
                (struct CMouseProcessor::MouseInputMessage *)((char *)v12 + 144));
            }
          }
          if ( IsMouseIVEnabled(v25, v23, v24) && isRootPartition(v27, v26, v28) && v16 )
          {
            CMouseProcessor::ContainerMouseInputBuffer::CommitStagedChunkInput(
              (CMouseProcessor::ContainerMouseInputBuffer *)(a1 + 4600),
              v16);
            CMouseProcessor::ContainerMouseInputBuffer::FlushInputDestinedForContainer(
              (CMouseProcessor::ContainerMouseInputBuffer *)(a1 + 4600),
              v29,
              v30);
          }
          CInputDest::~CInputDest((CInputDest *)v40, v26, v28);
        }
        v11 = 1;
      }
    }
    else if ( !a4 )
    {
      goto LABEL_8;
    }
LABEL_28:
    CMouseProcessor::MouseInputMessage::`scalar deleting destructor'((char *)v12, v14, v15);
    LOBYTE(v10) = v11;
  }
  return (char)v10;
}
