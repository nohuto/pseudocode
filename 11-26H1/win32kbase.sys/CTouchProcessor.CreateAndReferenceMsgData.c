/*
 * XREFs of ?CreateAndReferenceMsgData@CTouchProcessor@@AEAA_KGKW4tagHPD_TYPE@@KIH@Z
 * Callers:
 *     ?TryCoalesceQFrame@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEBU2@PEBUCPointerQFrame@@@Z
 * Callees:
 *     ?AssignPointerCaptureData@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@PEAUCPointerMsgData@@@Z
 *     ?CreateMsgData@PointerMsg@InputTraceLogging@@SAX_K@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?ReferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::CreateAndReferenceMsgData(
        __int64 a1,
        __int16 a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6,
        char a7)
{
  int v11; // edi
  __int64 *i; // rsi
  PVOID v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rbx
  __int64 *v19; // rsi
  __int64 v20; // rax

  v11 = 0;
  if ( !tagDomLock::IsLockedShared((PERESOURCE *)(a1 + 32)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10059);
  }
  if ( !tagDomLock::IsLockedShared((PERESOURCE *)(a1 + 32)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8624);
  }
  for ( i = *(__int64 **)(a1 + 64); ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)(a1 + 64) )
    {
      return 0LL;
    }
    if ( *((_WORD *)i + 16) == a2 )
    {
      break;
    }
  }
  v14 = Win32AllocPoolZInitImpl(256LL, 0x40uLL, 1685091157LL);
  v18 = (__int64)v14;
  if ( !v14 )
  {
    return 0LL;
  }
  InputTraceLogging::PointerMsg::CreateMsgData((__int64)v14, v15, v16, v17);
  *(_WORD *)(v18 + 16) = a2;
  *(_DWORD *)(v18 + 28) = a3;
  *(_DWORD *)(v18 + 32) = a5;
  if ( (a6 & 0x40000) == 0 && (a6 & 4) == 0 )
  {
    v11 = 1;
  }
  *(_DWORD *)(v18 + 48) = a4;
  *(_DWORD *)(v18 + 36) = (a6 >> 9) & 0x10 | (8 * a7) & 8 ^ (v11 & 0xFFFFFFE1 | *(_DWORD *)(v18 + 36) & 0xFFFFFFE0 | ((a6 & 0x40000) != 0 ? 4 : 0) | (a6 >> 15) & 2);
  CTouchProcessor::AssignPointerCaptureData(
    (PERESOURCE *)a1,
    (struct CInputPointerNode *)i,
    (struct CPointerMsgData *)v18);
  v19 = i + 32;
  v20 = *v19;
  if ( *(__int64 **)(*v19 + 8) != v19 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v18 = v20;
  *(_QWORD *)(v18 + 8) = v19;
  *(_QWORD *)(v20 + 8) = v18;
  *v19 = v18;
  CTouchProcessor::ReferenceMsgData((PERESOURCE *)a1, v18, 1);
  return v18;
}
