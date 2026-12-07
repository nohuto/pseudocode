/*
 * XREFs of ?FreeMsgData@CTouchProcessor@@AEAAX_K@Z
 * Callers:
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 * Callees:
 *     ?FreeMsgData@PointerMsg@InputTraceLogging@@SAX_K@Z
 *     ?FreeNode@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@@Z
 *     ?FreePointerCaptureData@CTouchProcessor@@AEAAXPEAUCPointerCaptureData@@@Z
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?ReleasePointerCaptureInt@CTouchProcessor@@AEAAXPEAUCPointerCaptureInfo@@@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::FreeMsgData(PERESOURCE *this, __int64 a2)
{
  char *NonConstMsgData; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  char *v7; // rsi
  __int16 v8; // r14
  __int64 v9; // rdi
  char **v10; // rax
  int v11; // eax
  char *v13; // rbx

  NonConstMsgData = (char *)CTouchProcessor::GetNonConstMsgData((CTouchProcessor *)this, a2);
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11613);
  }
  if ( *((_DWORD *)NonConstMsgData + 6) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11615);
  }
  v7 = *(char **)NonConstMsgData;
  v8 = *((_WORD *)NonConstMsgData + 8);
  v9 = *((_QWORD *)NonConstMsgData + 5);
  if ( *(char **)(*(_QWORD *)NonConstMsgData + 8LL) != NonConstMsgData
    || (v10 = (char **)*((_QWORD *)NonConstMsgData + 1), *v10 != NonConstMsgData) )
  {
    __fastfail(3u);
  }
  *v10 = v7;
  *((_QWORD *)v7 + 1) = v10;
  *((_QWORD *)NonConstMsgData + 1) = NonConstMsgData;
  *(_QWORD *)NonConstMsgData = NonConstMsgData;
  InputTraceLogging::PointerMsg::FreeMsgData((__int64)NonConstMsgData, v4, v5, v6);
  if ( (*((_DWORD *)NonConstMsgData + 9) & 0x80u) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 11592);
  }
  v11 = *((_DWORD *)NonConstMsgData + 9);
  if ( (v11 & 0x80u) == 0 )
  {
    *((_DWORD *)NonConstMsgData + 9) = v11 | 0x80;
    GreDeleteFastMutex(NonConstMsgData);
  }
  if ( v9 )
  {
    if ( *(_DWORD *)(v9 + 16) == 1 )
    {
      CTouchProcessor::ReleasePointerCaptureInt(this, (struct CPointerCaptureInfo *)(v9 + 32));
      CTouchProcessor::ReleasePointerCaptureInt(this, (struct CPointerCaptureInfo *)(v9 + 168));
    }
    if ( (*(_DWORD *)(v9 + 16))-- == 1 )
    {
      CTouchProcessor::FreePointerCaptureData(this, (struct CPointerCaptureData *)v9);
    }
  }
  if ( *(char **)v7 == v7 )
  {
    v13 = v7 - 256;
    if ( *((_WORD *)v7 - 112) != v8 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11659);
    }
    if ( *(char **)v7 != v7 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11660);
    }
    if ( *((char **)v13 + 30) != v13 + 240 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11661);
    }
    if ( *((_DWORD *)v13 + 14) == 3 && !*((_DWORD *)v13 + 9) )
    {
      CTouchProcessor::FreeNode(this, (struct CInputPointerNode *)(v7 - 256));
    }
  }
}
