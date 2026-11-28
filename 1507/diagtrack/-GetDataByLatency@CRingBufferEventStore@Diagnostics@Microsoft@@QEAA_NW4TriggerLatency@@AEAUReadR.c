/*
 * XREFs of ?GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x18005F134
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800295C0 (-IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800718BC (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x180071AB4 (-Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CRingBufferEventStore::GetDataByLatency(
        __int64 a1,
        char a2,
        struct Microsoft::Diagnostics::ReadResult *a3)
{
  __int64 v4; // rdi
  _RTL_CRITICAL_SECTION *v6; // rbx
  __int64 v7; // r15
  char v8; // si
  __int64 *v9; // rdi
  __int64 v10; // rbp
  int v11; // eax
  __int64 v12; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  __int64 v16; // [rsp+68h] [rbp+10h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h]

  v4 = a2;
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  v17 = a1 + 32;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v7 = v4;
  v8 = 0;
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 8 * v4) + 48LL) + 41LL) )
    v15 = 0x100000000LL;
  else
    v15 = 1LL;
  v9 = &v15;
  while ( 1 )
  {
    v10 = *(int *)v9;
    v11 = Microsoft::Diagnostics::CRingBuffer::Read(
            *(Microsoft::Diagnostics::CRingBuffer **)(a1 + 8 * (v7 + 2 * v10)),
            a3);
    if ( v11 >= 0 )
    {
      v8 = 1;
      goto LABEL_13;
    }
    if ( v11 != -2147020590 )
      break;
    v9 = (__int64 *)((char *)v9 + 4);
    if ( v9 == &v16 )
      goto LABEL_13;
  }
  if ( v11 == -2147020583 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      200LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffereventstore.cpp",
      (const char *)0x800710D9LL);
    v12 = v7 + 2 * v10;
    Microsoft::Diagnostics::CRingBuffer::Clear(*(Microsoft::Diagnostics::CRingBuffer **)(a1 + 8 * v12));
    Microsoft::Diagnostics::CHeartBeat::IncreaseResetEventSubStoreCounter(
      qword_180143758,
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8 * v12) + 48LL) + 28LL));
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      209LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffereventstore.cpp",
      (const char *)(unsigned int)v11);
  }
LABEL_13:
  LeaveCriticalSection(v6);
  return v8;
}
