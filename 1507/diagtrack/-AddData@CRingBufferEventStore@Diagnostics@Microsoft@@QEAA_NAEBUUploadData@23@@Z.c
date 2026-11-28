/*
 * XREFs of ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18005F250
 * Callers:
 *     ?WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x180063C48 (-WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?IncreaseDroppedDbCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXKW4TriggerPersistence@@@Z @ 0x180029564 (-IncreaseDroppedDbCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXKW4TriggerPersistence@@@Z.c)
 *     ?IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800295C0 (-IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800718BC (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180072010 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 *     ?WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z @ 0x18007285C (-WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z.c)
 *     ?EnterCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180072D58 (-EnterCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CRingBufferEventStore::AddData(
        Microsoft::Diagnostics::CRingBufferEventStore *this,
        const struct Microsoft::Diagnostics::UploadData *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  __int64 v5; // rbp
  __int64 v6; // r13
  int v7; // eax
  struct Microsoft::Diagnostics::CAsimovConstantEventBuffer *v8; // rbx
  char v9; // si
  __int64 v10; // rsi
  void *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct Microsoft::Diagnostics::CAsimovConstantEventBuffer *v14; // [rsp+70h] [rbp+8h] BYREF
  char *v15; // [rsp+78h] [rbp+10h]

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  v15 = (char *)this + 32;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v5 = *(char *)a2;
  v6 = *((char *)a2 + 1);
  v14 = 0LL;
  v7 = Microsoft::Diagnostics::CRingBuffer::Write(*((_QWORD *)this + 2 * v5 + v6), a2, &v14);
  v8 = v14;
  v9 = 1;
  if ( *(_BYTE *)a2 == 1 )
  {
    if ( v14 )
    {
      LODWORD(v5) = 0;
      Microsoft::Diagnostics::CRingBuffer::EnterCriticalOverflowMode(*((Microsoft::Diagnostics::CRingBuffer **)this + v6));
      v7 = Microsoft::Diagnostics::CRingBuffer::WriteOverflowData(
             *((Microsoft::Diagnostics::CRingBuffer **)this + v6),
             v8);
      if ( v7 == -2147024784 )
      {
        if ( *((_BYTE *)a2 + 1) != 1 )
          goto LABEL_11;
        LODWORD(v5) = 1;
        LODWORD(v6) = 0;
        v7 = Microsoft::Diagnostics::CRingBuffer::WriteOverflowData(
               *((Microsoft::Diagnostics::CRingBuffer **)this + 2),
               v8);
        if ( v7 == -2147024784 )
        {
          LODWORD(v5) = 0;
          Microsoft::Diagnostics::CRingBuffer::EnterCriticalOverflowMode(*(Microsoft::Diagnostics::CRingBuffer **)this);
          v7 = Microsoft::Diagnostics::CRingBuffer::WriteOverflowData(*(Microsoft::Diagnostics::CRingBuffer **)this, v8);
        }
      }
    }
  }
  if ( v7 >= 0 )
    goto LABEL_15;
  if ( v7 != -2147020583 )
  {
    if ( v7 != -2147024784 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        309LL,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffereventstore.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_14;
    }
LABEL_11:
    if ( v8 )
      Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedDbCounter(
        (__int64)qword_180143758,
        *((_DWORD *)v8 + 17),
        *((_BYTE *)v8 + 64));
    goto LABEL_14;
  }
  wil::details::in1diag3::Log_Hr(
    retaddr,
    287LL,
    (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffereventstore.cpp",
    (const char *)0x800710D9LL);
  v10 = (int)v6 + 2LL * (int)v5;
  Microsoft::Diagnostics::CRingBuffer::Clear(*((Microsoft::Diagnostics::CRingBuffer **)this + v10));
  Microsoft::Diagnostics::CHeartBeat::IncreaseResetEventSubStoreCounter(
    qword_180143758,
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + v10) + 48LL) + 28LL));
LABEL_14:
  v9 = 0;
LABEL_15:
  if ( v8 )
  {
    v11 = (void *)*((_QWORD *)v8 + 5);
    if ( v11 )
    {
      operator delete(v11);
      *((_QWORD *)v8 + 5) = 0LL;
      *((_QWORD *)v8 + 6) = 0LL;
      *((_QWORD *)v8 + 7) = 0LL;
    }
    if ( *((_QWORD *)v8 + 4) >= 0x10uLL )
      operator delete(*((void **)v8 + 1));
    *((_QWORD *)v8 + 4) = 15LL;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_BYTE *)v8 + 8) = 0;
    operator delete(v8);
  }
  LeaveCriticalSection(v4);
  return v9;
}
