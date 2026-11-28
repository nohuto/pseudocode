/*
 * XREFs of ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x18005F5B4
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000353C (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?IncreaseDroppedDbCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXKW4TriggerPersistence@@@Z @ 0x180029564 (-IncreaseDroppedDbCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXKW4TriggerPersistence@@@Z.c)
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180072010 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 *     ?WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z @ 0x18007285C (-WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z.c)
 *     ?EnterCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180072D58 (-EnterCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(__int64 a1, char a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int64 v8; // r15
  struct Microsoft::Diagnostics::CAsimovConstantEventBuffer *v9; // rdi
  wil *v10; // rcx
  __int64 v11; // rbx
  void *v12; // rcx
  void *v13; // rcx
  unsigned int v14; // eax
  struct Microsoft::Diagnostics::CAsimovConstantEventBuffer *v15; // [rsp+30h] [rbp-78h] BYREF
  __int64 v16; // [rsp+38h] [rbp-70h] BYREF
  _RTL_CRITICAL_SECTION *v17; // [rsp+40h] [rbp-68h]
  __int64 v18; // [rsp+48h] [rbp-60h]
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  struct Microsoft::Diagnostics::CAsimovConstantEventBuffer **v20; // [rsp+70h] [rbp-38h]
  int v21; // [rsp+78h] [rbp-30h]
  int v22; // [rsp+7Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v18 = -2LL;
  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  v17 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  if ( (unsigned int)dword_180143610 > 5 )
  {
    LODWORD(v15) = a2;
    v20 = &v15;
    v21 = 4;
    v22 = 0;
    TlgWrite(v5, &unk_180111BAC, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  try
  {
    v15 = 0LL;
    v8 = a2;
    Microsoft::Diagnostics::CRingBuffer::Write(*(_QWORD *)(a1 + 8LL * a2 + 16), 0LL, &v15);
    v9 = v15;
    if ( v15 )
    {
      Microsoft::Diagnostics::CRingBuffer::EnterCriticalOverflowMode(*(Microsoft::Diagnostics::CRingBuffer **)(a1 + 8 * v8));
      if ( (int)Microsoft::Diagnostics::CRingBuffer::WriteOverflowData(
                  *(Microsoft::Diagnostics::CRingBuffer **)(a1 + 8 * v8),
                  v9) < 0 )
        Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedDbCounter(
          (__int64)qword_180143758,
          *((_DWORD *)v9 + 17),
          *((_BYTE *)v9 + 64));
    }
    v16 = 0LL;
    Microsoft::Diagnostics::CRingBuffer::Write(*(_QWORD *)(a1 + 8 * v8), 0LL, &v16);
    v11 = v16;
    if ( v16 )
      Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedDbCounter(
        (__int64)qword_180143758,
        *(_DWORD *)(v16 + 68),
        *(_BYTE *)(v16 + 64));
    if ( v11 )
    {
      v12 = *(void **)(v11 + 40);
      if ( v12 )
      {
        operator delete(v12);
        *(_QWORD *)(v11 + 40) = 0LL;
        *(_QWORD *)(v11 + 48) = 0LL;
        *(_QWORD *)(v11 + 56) = 0LL;
      }
      if ( *(_QWORD *)(v11 + 32) >= 0x10uLL )
        operator delete(*(void **)(v11 + 8));
      *(_QWORD *)(v11 + 32) = 15LL;
      *(_QWORD *)(v11 + 24) = 0LL;
      *(_BYTE *)(v11 + 8) = 0;
      operator delete((void *)v11);
    }
    if ( v9 )
    {
      v13 = (void *)*((_QWORD *)v9 + 5);
      if ( v13 )
      {
        operator delete(v13);
        *((_QWORD *)v9 + 5) = 0LL;
        *((_QWORD *)v9 + 6) = 0LL;
        *((_QWORD *)v9 + 7) = 0LL;
      }
      if ( *((_QWORD *)v9 + 4) >= 0x10uLL )
        operator delete(*((void **)v9 + 1));
      *((_QWORD *)v9 + 4) = 15LL;
      *((_QWORD *)v9 + 3) = 0LL;
      *((_BYTE *)v9 + 8) = 0;
      operator delete(v9);
    }
  }
  catch ( ... )
  {
    v14 = wil::ResultFromCaughtException(v10);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      439LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffereventstore.cpp",
      (const char *)v14);
    v4 = v17;
  }
  LeaveCriticalSection(v4);
}
