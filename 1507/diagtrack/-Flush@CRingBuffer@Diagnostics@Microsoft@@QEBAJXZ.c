/*
 * XREFs of ?Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ @ 0x180073290
 * Callers:
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KII@Z @ 0x18005ECF0 (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??_GCRingBuffer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18005FBF0 (--_GCRingBuffer@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KIIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800710AC (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KIIAEBV-$basi.c)
 *     ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJI@Z @ 0x180072B48 (-Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJI@Z.c)
 *     ?EnterCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180072D58 (-EnterCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ExitCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180072E80 (-ExitCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::Flush(Microsoft::Diagnostics::CRingBuffer *this)
{
  __int64 v1; // rax
  __int64 v3; // rdx
  const GUID *v4; // r8
  const char *v5; // r9
  int v7; // eax
  int v8; // [rsp+30h] [rbp-68h] BYREF
  int v9; // [rsp+34h] [rbp-64h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  int *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v1 = *((_QWORD *)this + 6);
  v3 = *((_QWORD *)this + 2);
  *(_OWORD *)v3 = *(_OWORD *)v1;
  *(_OWORD *)(v3 + 16) = *(_OWORD *)(v1 + 16);
  *(_QWORD *)(v3 + 32) = *(_QWORD *)(v1 + 32);
  *(_WORD *)(v3 + 40) = *(_WORD *)(v1 + 40);
  if ( !FlushViewOfFile(*((LPCVOID *)this + 2), 0LL) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x389,
             (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
             v5);
  if ( (unsigned int)dword_180143610 > 5 )
  {
    v7 = *(char *)this;
    v13 = 0;
    v16 = 0;
    v9 = v7;
    v11 = &v9;
    v8 = *((char *)this + 1);
    v14 = &v8;
    v12 = 4;
    v15 = 4;
    TlgWrite((TraceLoggingHProvider)4, &unk_180111FA7, v4, (LPCGUID)v5, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
