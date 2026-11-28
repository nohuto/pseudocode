/*
 * XREFs of ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18005F428
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800295C0 (-IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18005F878 (-GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4Tri.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800718BC (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJI@Z @ 0x180072B48 (-Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJI@Z.c)
 *     ?ExitCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180072E80 (-ExitCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CRingBufferEventStore::DeleteData(
        Microsoft::Diagnostics::CRingBuffer **this,
        const struct Microsoft::Diagnostics::ReadResult *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (_RTL_CRITICAL_SECTION *)(this + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 4));
  v5 = Microsoft::Diagnostics::CRingBuffer::Erase(*(Microsoft::Diagnostics::CRingBuffer **)a2, *((_DWORD *)a2 + 18));
  v8 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x145,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffereventstore.cpp",
      (const char *)(unsigned int)v5);
  if ( v8 == -2147020583 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      330LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffereventstore.cpp",
      (const char *)0x800710D9LL);
    Microsoft::Diagnostics::CRingBuffer::Clear(*(Microsoft::Diagnostics::CRingBuffer **)a2);
    Microsoft::Diagnostics::CHeartBeat::IncreaseResetEventSubStoreCounter(
      qword_180143758,
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 48LL) + 28LL));
  }
  else if ( v8 < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      338LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffereventstore.cpp",
      (const char *)(unsigned int)v8);
  }
  LOBYTE(v6) = 1;
  if ( *((_BYTE *)a2 + 80) == 1 )
  {
    LOBYTE(v7) = *((_BYTE *)a2 + 81);
    if ( Microsoft::Diagnostics::CRingBufferEventStore::GetPercentageFull(this, v6, v7) <= 50.0 )
      Microsoft::Diagnostics::CRingBuffer::ExitCriticalOverflowMode(this[*((char *)a2 + 81)]);
  }
  LeaveCriticalSection(v4);
}
