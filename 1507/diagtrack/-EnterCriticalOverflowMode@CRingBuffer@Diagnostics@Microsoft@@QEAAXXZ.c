/*
 * XREFs of ?EnterCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180072D58
 * Callers:
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18005F250 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x18005F5B4 (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800718BC (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ @ 0x180073290 (-Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CRingBuffer::EnterCriticalOverflowMode(
        Microsoft::Diagnostics::CRingBuffer *this)
{
  __int64 v1; // rax
  Microsoft::Diagnostics::CHeartBeat *v3; // rsi
  int v4; // ebx
  _RTL_CRITICAL_SECTION *v5; // rdi
  const GUID *v6; // r8
  const GUID *v7; // r9
  int v8; // eax
  int v9; // eax
  int v10; // [rsp+30h] [rbp-68h] BYREF
  int v11; // [rsp+34h] [rbp-64h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v13; // [rsp+60h] [rbp-38h]
  int v14; // [rsp+68h] [rbp-30h]
  int v15; // [rsp+6Ch] [rbp-2Ch]
  int *v16; // [rsp+70h] [rbp-28h]
  int v17; // [rsp+78h] [rbp-20h]
  int v18; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v1 = *((_QWORD *)this + 6);
  if ( !*(_BYTE *)(v1 + 41) )
  {
    v3 = qword_180143758;
    v4 = *(_DWORD *)(v1 + 24);
    v5 = (_RTL_CRITICAL_SECTION *)((char *)qword_180143758 + 144);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)qword_180143758 + 144));
    *((_DWORD *)v3 + 15) += v4;
    ++*((_DWORD *)v3 + 14);
    LeaveCriticalSection(v5);
    if ( (unsigned int)dword_180143610 > 5 )
    {
      v8 = *(char *)this;
      v15 = 0;
      v18 = 0;
      v11 = v8;
      v13 = &v11;
      v10 = *((char *)this + 1);
      v16 = &v10;
      v14 = 4;
      v17 = 4;
      TlgWrite((TraceLoggingHProvider)4, &unk_1801120C9, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    Microsoft::Diagnostics::CRingBuffer::Clear(this);
    *(_BYTE *)(*((_QWORD *)this + 6) + 41LL) = 1;
    v9 = Microsoft::Diagnostics::CRingBuffer::Flush(this);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x303,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
        (const char *)(unsigned int)v9);
  }
}
