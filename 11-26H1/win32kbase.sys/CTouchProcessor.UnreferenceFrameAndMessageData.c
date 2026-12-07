/*
 * XREFs of ?UnreferenceFrameAndMessageData@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 * Callers:
 *     ?DereferencePointerInputFrameAndMessageData@CTouchProcessor@@SAXPEAUCPointerInputFrame@@@Z
 *     ?UnreferenceUndispatchedFrame@CTouchProcessor@@QEAAXPEAU_LIST_ENTRY@@@Z
 * Callees:
 *     ?FreePointerInfoNode@CTouchProcessor@@AEAAXGKKW4CPointerInputFramePhase@@@Z
 *     ?FreePointerInfoNodeInt@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPointerInfoNodeQFrame@CTouchProcessor@@AEAAPEBUCPointerQFrame@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@@Z
 *     ?GetPrevMsgId@CTouchProcessor@@AEAA_K_K@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     _guard_dispatch_icall
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::UnreferenceFrameAndMessageData(PERESOURCE *this, const struct CPointerInputFrame *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rax
  unsigned int v9; // r15d
  unsigned __int64 i; // rbx
  unsigned __int64 v11; // rcx
  int v12; // eax
  CTouchProcessor *v13; // rcx
  CTouchProcessor *v14; // rcx
  int v15; // ebp
  struct CPointerMsgData *PrevMsgId; // rax
  CTouchProcessor *v17; // rcx
  __int64 v18; // rsi
  int (*v19)(void); // rax
  void (__fastcall *v20)(const struct CPointerInputFrame *); // rax

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8388);
  }
  if ( !IsInputThread(v5, v4, v6) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8395);
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8396);
  }
  v8 = *((unsigned int *)a2 + 12);
  v9 = 0;
  for ( i = *((_QWORD *)a2 + 30); v9 < (unsigned int)v8; i += 480LL )
  {
    v11 = *((_QWORD *)a2 + 30) + 480 * v8;
    if ( i >= v11 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8410);
    }
    v12 = *((_DWORD *)a2 + 56);
    if ( v12 == 1 || v12 == 2 )
    {
      if ( (*(_DWORD *)i & 0x2000) == 0 )
      {
        if ( (*(_DWORD *)i & 2) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8427);
        }
        if ( (unsigned int)CPointerInfoNode::GetHistoryCount((CPointerInfoNode *)i) > 1 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8428);
        }
        if ( *(_QWORD *)(i + 16) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8429);
        }
        CTouchProcessor::FreePointerInfoNodeInt((__int64)this, (__int64)a2, v9);
      }
    }
    else if ( !(unsigned int)IsCurrentProcessDwm(v11, v7)
           || !CPointerInfoNode::IsForManipulationThread((CPointerInfoNode *)i) && (*(_DWORD *)(i + 4) & 0x200) == 0 )
    {
      if ( !*(_QWORD *)(i + 16)
        || (v14 = (CTouchProcessor *)*((unsigned int *)CTouchProcessor::GetPointerInfoNodeQFrame(
                                                         v13,
                                                         a2,
                                                         (const struct CPointerInfoNode *)i)
                                     + 35),
            ((unsigned __int8)v14 & 4) != 0) )
      {
        if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)i) )
        {
          CTouchProcessor::FreePointerInfoNode(this, v7, *((_DWORD *)a2 + 10), v9);
        }
      }
      else
      {
        v15 = *(_DWORD *)(i + 180) & 2;
        if ( (*(_DWORD *)(i + 180) & 1) == 0 )
        {
          PrevMsgId = CTouchProcessor::GetPrevMsgId(v14, *(_QWORD *)(i + 16));
          v18 = (__int64)PrevMsgId;
          if ( PrevMsgId )
          {
            if ( (*((_DWORD *)CTouchProcessor::GetNonConstMsgData(v17, (__int64)PrevMsgId) + 9) & 0x40) != 0 )
            {
              CTouchProcessor::UnreferenceMsgData(this, v18, 1);
            }
          }
        }
        if ( !v15 )
        {
          CTouchProcessor::UnreferenceMsgData(this, *(_QWORD *)(i + 16), 1);
        }
      }
    }
    v8 = *((unsigned int *)a2 + 12);
    ++v9;
  }
  v19 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6264LL);
  if ( v19 )
  {
    if ( v19() >= 0 )
    {
      v20 = *(void (__fastcall **)(const struct CPointerInputFrame *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48)
                                                                     + 6272LL);
      if ( v20 )
      {
        v20(a2);
      }
    }
  }
  CTouchProcessor::UnreferenceFrame(this, (__int64)a2);
}
