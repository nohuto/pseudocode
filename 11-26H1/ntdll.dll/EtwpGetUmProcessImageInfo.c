/*
 * XREFs of EtwpGetUmProcessImageInfo
 * Callers:
 *     EtwpCheckForPrivatePreEnable
 *     EtwpTrackRegBinaryInfo
 *     EtwpUpdateEnableInfoAndCallback
 * Callees:
 *     EtwpDemuxUmTraceHandle
 *     EtwpProviderArrivalCallback
 */

__int64 __fastcall EtwpGetUmProcessImageInfo(unsigned __int16 a1, __int64 a2)
{
  __int64 v2; // r8
  unsigned int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 result; // rax
  int v8; // eax
  unsigned int v9; // r8d
  unsigned int v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = EtwpLoggerArray;
  v4 = a1 & 0x7FFF;
  v10 = v4;
  if ( !EtwpLoggerArray )
  {
    return 4201LL;
  }
  if ( (a1 & 0x7FC0) != 0 )
  {
    result = EtwpDemuxUmTraceHandle(a1, &v10);
    if ( (_DWORD)result )
    {
      return result;
    }
    v4 = v10;
    v2 = EtwpLoggerArray;
  }
  v5 = 16LL * v4;
  _InterlockedIncrement((volatile signed __int32 *)(v5 + v2 + 8));
  v6 = *(_QWORD *)(v5 + EtwpLoggerArray);
  if ( (v6 & 1) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + EtwpLoggerArray + 8));
    return 4201LL;
  }
  v8 = *(_DWORD *)(v6 + 308);
  v9 = 0;
  if ( (v8 & 0x800) != 0 && (v8 & 0x10000) == 0 )
  {
    v9 = EtwpProviderArrivalCallback(*(_QWORD *)(v5 + EtwpLoggerArray), a2);
  }
  result = v9;
  _InterlockedDecrement((volatile signed __int32 *)(16LL * *(unsigned int *)(v6 + 20) + EtwpLoggerArray + 8));
  return result;
}
