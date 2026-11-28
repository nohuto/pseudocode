/*
 * XREFs of ?WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z @ 0x18007285C
 * Callers:
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18005F250 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x18005F5B4 (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@IW4TriggerPersistence@@@Z @ 0x18007268C (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::WriteOverflowData(
        Microsoft::Diagnostics::CRingBuffer *this,
        const struct Microsoft::Diagnostics::CAsimovConstantEventBuffer *a2)
{
  int v4; // eax
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  unsigned int v8; // ebx
  unsigned int pData; // [rsp+28h] [rbp-61h]
  int v11; // [rsp+30h] [rbp-59h] BYREF
  int v12; // [rsp+34h] [rbp-55h] BYREF
  int v13; // [rsp+38h] [rbp-51h] BYREF
  int v14; // [rsp+3Ch] [rbp-4Dh] BYREF
  __int64 v15; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v16[32]; // [rsp+50h] [rbp-39h] BYREF
  __int64 *v17; // [rsp+70h] [rbp-19h]
  __int64 v18; // [rsp+78h] [rbp-11h]
  int *v19; // [rsp+80h] [rbp-9h]
  __int64 v20; // [rsp+88h] [rbp-1h]
  int *v21; // [rsp+90h] [rbp+7h]
  __int64 v22; // [rsp+98h] [rbp+Fh]
  int *v23; // [rsp+A0h] [rbp+17h]
  __int64 v24; // [rsp+A8h] [rbp+1Fh]
  int *v25; // [rsp+B0h] [rbp+27h]
  __int64 v26; // [rsp+B8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  LOBYTE(pData) = *((_BYTE *)a2 + 64);
  v4 = Microsoft::Diagnostics::CRingBuffer::CommitPreCompressBuffer(
         this,
         *(_BYTE *)a2,
         (__int64)a2 + 8,
         (__int64)a2 + 40,
         *((_DWORD *)a2 + 17),
         pData);
  v8 = v4;
  if ( v4 >= 0 )
  {
    if ( (unsigned int)dword_180143610 > 5 )
    {
      v15 = *((_QWORD *)a2 + 6) - *((_QWORD *)a2 + 5);
      v17 = &v15;
      v14 = *((_DWORD *)a2 + 17);
      v19 = &v14;
      v13 = *((char *)a2 + 64);
      v21 = &v13;
      v11 = *(char *)this;
      v23 = &v11;
      v12 = *((char *)this + 1);
      v25 = &v12;
      v18 = 8LL;
      v20 = 4LL;
      v22 = 4LL;
      v24 = 4LL;
      v26 = 4LL;
      TlgWrite(v5, &unk_1801121B5, v6, v7, 7u, (EVENT_DATA_DESCRIPTOR *)v16);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x242,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)(unsigned int)v4);
    return v8;
  }
}
