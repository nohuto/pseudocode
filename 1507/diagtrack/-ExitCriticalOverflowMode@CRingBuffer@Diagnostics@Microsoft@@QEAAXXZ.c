/*
 * XREFs of ?ExitCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180072E80
 * Callers:
 *     ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18005F428 (-DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800718BC (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ @ 0x180073290 (-Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CRingBuffer::ExitCriticalOverflowMode(
        Microsoft::Diagnostics::CRingBuffer *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  int v5; // eax
  int v6; // eax
  int v7; // [rsp+30h] [rbp-68h] BYREF
  int v8; // [rsp+34h] [rbp-64h] BYREF
  _QWORD v9[5]; // [rsp+40h] [rbp-58h] BYREF
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  int *v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( *(_BYTE *)(*((_QWORD *)this + 6) + 41LL) )
  {
    if ( (unsigned int)dword_180143610 > 5 )
    {
      v8 = *(char *)this;
      v9[4] = &v8;
      v5 = *((char *)this + 1);
      v11 = 0;
      v7 = v5;
      v10 = 4;
      v12 = &v7;
      v14 = 0;
      v13 = 4;
      TlgWrite((TraceLoggingHProvider)4, &unk_180112075, a3, a4, 4u, (EVENT_DATA_DESCRIPTOR *)v9);
    }
    Microsoft::Diagnostics::CRingBuffer::Clear(this);
    *(_BYTE *)(*((_QWORD *)this + 6) + 41LL) = 0;
    v6 = Microsoft::Diagnostics::CRingBuffer::Flush(this);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x324,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
        (const char *)(unsigned int)v6);
  }
}
