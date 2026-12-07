/*
 * XREFs of ?BufferInputDestinedForContainer@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@AEBVCInputDest@@@Z
 * Callers:
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?DeliverMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@PEAU_mouseCursorEvent@@@Z
 *     ?DeliverMouseWheelToInputDest@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 * Callees:
 *     ?CommitStagedChunkInput@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@@Z
 *     ?FlushInputDestinedForContainer@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXXZ
 *     ?GetContainerId@CInputDest@@QEBA?AUCONTAINER_ID@@XZ
 *     ?GetContainerInfo@CInputDest@@AEBAPEBUtagBASEWNDCONTAINERINFO@@XZ
 *     ?StageMouseChunk@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@AEBVCInputDest@@@Z
 *     isChildPartition
 *     W32GetCurrentWin32kSessionId
 */

bool __fastcall CMouseProcessor::BufferInputDestinedForContainer(
        CMouseProcessor *this,
        const struct CMouseProcessor::CMouseEvent *a2,
        const struct CInputDest *a3)
{
  bool v4; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  const struct tagBASEWNDCONTAINERINFO *ContainerInfo; // rsi
  char v23; // dl
  char v24; // cl
  __int64 v25; // rdx
  struct ContainerMouseInput *v26; // r8
  int v27; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(this, a2, a3) + 20616)
    && (v14 = *(_DWORD *)(W32GetUserSessionState(v8, v7, v9) + 20620),
        (unsigned int)W32GetCurrentWin32kSessionId() == v14)
    && *(_DWORD *)(W32GetUserSessionState(v8, v7, v9) + 20672)
    || *(_DWORD *)(W32GetUserSessionState(v8, v7, v9) + 28) == 3
    || isChildPartition(v8, v7, v9) && *(_BYTE *)(W32GetUserSessionState(v16, v15, v17) + 20528) )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v8, v7, v9) + 20616) )
    {
      v18 = *(_DWORD *)(W32GetUserSessionState(v11, v10, v12) + 20620);
      if ( (unsigned int)W32GetCurrentWin32kSessionId() == v18 )
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v20, v19, v21) + 20672) )
        {
          CInputDest::GetContainerId(a3, (__int64)&v27);
          ContainerInfo = CInputDest::GetContainerInfo(a3);
          v23 = 1;
          v4 = ContainerInfo != 0LL;
          if ( *((_WORD *)this + 2828) != (_WORD)v27 || (v24 = 1, *((_WORD *)this + 2829) != HIWORD(v27)) )
          {
            v24 = 0;
          }
          if ( *((_WORD *)this + 2812) )
          {
            v23 = 0;
          }
          else
          {
            *((_DWORD *)this + 1414) = v27;
          }
          if ( ContainerInfo && v23 && v24 )
          {
            goto LABEL_25;
          }
          if ( *((_BYTE *)this + 5641) )
          {
            CMouseProcessor::ContainerMouseInputBuffer::CommitStagedChunkInput(
              (CMouseProcessor *)((char *)this + 4600),
              a2);
            CMouseProcessor::ContainerMouseInputBuffer::FlushInputDestinedForContainer(
              (CMouseProcessor *)((char *)this + 4600),
              v25,
              v26);
          }
          if ( ContainerInfo )
          {
LABEL_25:
            CMouseProcessor::ContainerMouseInputBuffer::StageMouseChunk(
              (CMouseProcessor *)((char *)this + 4600),
              a2,
              a3);
          }
        }
      }
    }
  }
  return v4;
}
