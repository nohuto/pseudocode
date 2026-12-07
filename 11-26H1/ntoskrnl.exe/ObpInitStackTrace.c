/*
 * XREFs of ObpInitStackTrace
 * Callers:
 *     ObInitSystem
 * Callees:
 *     memmove
 *     ObpInitStackAndObjectTables
 *     ObpSetPoolTags
 *     ObpTraceAllocateMemory
 *     ObpTraceFreeMemory
 *     RtlInitUnicodeStringEx
 */

int ObpInitStackTrace()
{
  __int64 v0; // rdi
  int v1; // ebx
  wchar_t *Memory; // rax
  __int64 v3; // rax
  __int64 v4; // rbx

  LODWORD(ObpPushStackInfoDpcObject) = 275;
  ObpStackTraceLock = 0LL;
  v0 = -1LL;
  v1 = 0;
  qword_140F146C0 = 0LL;
  qword_140F146B8 = (__int64)ObpPushStackInfoDpc;
  Memory = (wchar_t *)ObpPushStackInfoQueue;
  ObpPushStackInfoWorkItem.WorkerRoutine = (void (__fastcall *)(void *))ObpPushStackInfoQueue;
  qword_140F146D8 = 0LL;
  qword_140F146B0 = 0LL;
  ObpPushStackInfoWorkItem.Parameter = 0LL;
  ObpPushStackInfoWorkItem.List.Flink = 0LL;
  ObpPushStackInfoList = 0LL;
  ObpTracePoolTags = 0LL;
  ObpTracePoolTagsCount = 0;
  ObpNumTracedObjects = 0;
  ObpStackSequence = 0;
  if ( ObpTraceProcessNameBuffer[0] )
  {
    v3 = -1LL;
    do
    {
      ++v3;
    }
    while ( ObpTraceProcessNameBuffer[v3] );
    v4 = (unsigned __int16)(2 * v3);
    Memory = (wchar_t *)ObpTraceAllocateMemory(v4 + 2);
    ObpRegTraceProcessName.Buffer = Memory;
    if ( !Memory )
    {
      return (int)Memory;
    }
    ObpRegTraceProcessName.Length = v4;
    ObpRegTraceProcessName.MaximumLength = v4 + 2;
    LODWORD(Memory) = (unsigned int)memmove(Memory, ObpTraceProcessNameBuffer, (unsigned __int16)(v4 + 2));
    v1 = 32;
  }
  if ( ObpTracePoolTagsBuffer[0] )
  {
    do
    {
      ++v0;
    }
    while ( ObpTracePoolTagsBuffer[v0] );
    LODWORD(Memory) = ObpSetPoolTags((__int64)ObpTracePoolTagsBuffer, v0);
    v1 |= 0x10u;
  }
  if ( v1 )
  {
    if ( ObpTracePermanent )
    {
      v1 |= 0x40u;
    }
    if ( (int)ObpInitStackAndObjectTables() < 0 )
    {
      ObpSetPoolTags(0LL, 0);
      LODWORD(Memory) = ObpTraceFlags;
      if ( (ObpTraceFlags & 0x20) != 0 )
      {
        ObpTraceFreeMemory(ObpRegTraceProcessName.Buffer);
        LODWORD(Memory) = RtlInitUnicodeStringEx(&ObpRegTraceProcessName, 0LL);
      }
    }
    else
    {
      LODWORD(Memory) = v1 | 1;
      ObpRegTraceFlags = v1 | 1;
      ObpTraceFlags = v1 | 1;
      if ( (v1 & 0x20) != 0 )
      {
        ObpTraceProcessName = &ObpRegTraceProcessName;
      }
      ExpHandleTableFastRefsDisabled = 1;
    }
  }
  return (int)Memory;
}
