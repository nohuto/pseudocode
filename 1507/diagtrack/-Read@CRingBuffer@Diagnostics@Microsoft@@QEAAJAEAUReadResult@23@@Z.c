/*
 * XREFs of ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x180071AB4
 * Callers:
 *     ?GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x18005F134 (-GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadR.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?ComputeCRC32@Utils@Diagnostics@Microsoft@@SAIPEBEI@Z @ 0x180016E2C (-ComputeCRC32@Utils@Diagnostics@Microsoft@@SAIPEBEI@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x180071934 (-IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJIPEAEI@Z @ 0x18007299C (-ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJIPEAEI@Z.c)
 *     ?DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@5@AEAIAEAW4TriggerPersistence@@@Z @ 0x180073380 (-DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV-$basic_string@DU-$ch.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::Read(
        const struct Microsoft::Diagnostics::RingBufferFileHeader **this,
        struct Microsoft::Diagnostics::ReadResult *a2,
        __int64 a3,
        const GUID *a4)
{
  __int64 result; // rax
  const struct _TlgProvider_t *v7; // rcx
  __int64 v8; // r12
  const GUID *v9; // r8
  const GUID *v10; // r9
  unsigned int v11; // r14d
  char *v12; // rcx
  bool v13; // cl
  char *v14; // r13
  unsigned __int8 *v15; // rbx
  char *v16; // r15
  void *v17; // rbx
  unsigned int v18; // edi
  const struct _TlgProvider_t *v19; // rcx
  const GUID *v20; // r8
  const GUID *v21; // r9
  int v22; // [rsp+40h] [rbp-108h] BYREF
  int v23; // [rsp+44h] [rbp-104h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-100h] BYREF
  int v25; // [rsp+4Ch] [rbp-FCh] BYREF
  int v26; // [rsp+50h] [rbp-F8h] BYREF
  _QWORD v27[2]; // [rsp+58h] [rbp-F0h] BYREF
  unsigned __int8 v28[4]; // [rsp+68h] [rbp-E0h] BYREF
  int v29; // [rsp+6Ch] [rbp-DCh] BYREF
  int v30; // [rsp+70h] [rbp-D8h]
  int v31; // [rsp+74h] [rbp-D4h]
  unsigned int v32; // [rsp+78h] [rbp-D0h]
  char v33; // [rsp+7Dh] [rbp-CBh]
  _BYTE pData[32]; // [rsp+80h] [rbp-C8h] BYREF
  char *v35; // [rsp+A0h] [rbp-A8h]
  __int64 v36; // [rsp+A8h] [rbp-A0h]
  unsigned __int8 *v37; // [rsp+B0h] [rbp-98h]
  __int64 v38; // [rsp+B8h] [rbp-90h]
  int *v39; // [rsp+C0h] [rbp-88h]
  __int64 v40; // [rsp+C8h] [rbp-80h]
  int *v41; // [rsp+D0h] [rbp-78h]
  __int64 v42; // [rsp+D8h] [rbp-70h]
  int *v43; // [rsp+E0h] [rbp-68h]
  __int64 v44; // [rsp+E8h] [rbp-60h]
  int *v45; // [rsp+F0h] [rbp-58h]
  __int64 v46; // [rsp+F8h] [rbp-50h]
  unsigned int *v47; // [rsp+100h] [rbp-48h]
  __int64 v48; // [rsp+108h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v27[1] = -2LL;
  try
  {
    if ( !Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
            (Microsoft::Diagnostics::CRingBuffer *)this,
            this[6],
            (const GUID *)*((unsigned int *)this + 14),
            a4) )
      return wil::details::in1diag3::Return_Win32PreRelease(
               retaddr,
               250LL,
               (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
               (const char *)0x10D9);
    v7 = this[6];
    if ( !*((_DWORD *)v7 + 6) )
      return 2147946706LL;
    v8 = (unsigned int)(*((_DWORD *)v7 + 4) % *((_DWORD *)v7 + 7));
    if ( *((_DWORD *)v7 + 6) < 0x16u )
      return wil::details::in1diag3::Return_Win32PreRelease(
               retaddr,
               265LL,
               (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
               (const char *)0x10D9);
    if ( Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(
           (Microsoft::Diagnostics::CRingBuffer *)this,
           v8,
           v28,
           0x16u) < 0 )
      return wil::details::in1diag3::Return_Win32PreRelease(
               retaddr,
               272LL,
               (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
               (const char *)0x10D9);
    v11 = v31 + v30 + 22;
    v12 = (char *)this[6];
    if ( v11 > *((_DWORD *)v12 + 6) || (unsigned int)(v31 - 1) > 0x3FFFF || v32 > 0x1F4 || v33 && !v30 )
    {
      result = wil::details::in1diag3::Return_Win32PreRelease(
                 retaddr,
                 284LL,
                 (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                 (const char *)0x10D9);
    }
    else if ( v29 == *((_DWORD *)v12 + 8) )
    {
      v13 = v11 + (unsigned int)v8 > *((_DWORD *)v12 + 7);
      *((_BYTE *)a2 + 81) = *((_BYTE *)this + 1);
      if ( v13 )
      {
        v17 = operator new[](v11);
        v27[0] = v17;
        if ( Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(
               (Microsoft::Diagnostics::CRingBuffer *)this,
               v8,
               (unsigned __int8 *)v17,
               v11) < 0 )
        {
          v18 = wil::details::in1diag3::Return_Win32PreRelease(
                  retaddr,
                  323LL,
                  (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                  (const char *)0x10D9);
          operator delete[](v17);
          return v18;
        }
        v14 = (char *)a2 + 80;
        v16 = (char *)a2 + 48;
        Microsoft::Diagnostics::CRingBuffer::DeserializeUploadData(
          v17,
          v11,
          (char *)a2 + 8,
          (char *)a2 + 16,
          (char *)a2 + 48,
          (char *)a2 + 76,
          (char *)a2 + 80);
        operator delete[](v17);
        v15 = (unsigned __int8 *)a2 + 76;
      }
      else
      {
        v14 = (char *)a2 + 80;
        v15 = (unsigned __int8 *)a2 + 76;
        v16 = (char *)a2 + 48;
        Microsoft::Diagnostics::CRingBuffer::DeserializeUploadData(
          (char *)this[2] + v8 + 42,
          v11,
          (char *)a2 + 8,
          (char *)a2 + 16,
          (char *)a2 + 48,
          (char *)a2 + 76,
          (char *)a2 + 80);
      }
      v26 = Microsoft::Diagnostics::Utils::ComputeCRC32(
              *(const unsigned __int8 **)v16,
              *((_DWORD *)v16 + 2) - *(_DWORD *)v16);
      if ( v26 == *(_DWORD *)v28 )
      {
        *(_QWORD *)a2 = this;
        v7 = (struct Microsoft::Diagnostics::ReadResult *)((char *)a2 + 72);
        *((_DWORD *)a2 + 18) = *((_DWORD *)this[6] + 8);
        if ( (unsigned int)dword_180143610 > 5 )
        {
          v35 = (char *)a2 + 72;
          v36 = 4LL;
          v37 = v15;
          v38 = 4LL;
          v27[0] = *((_QWORD *)v16 + 1) - *(_QWORD *)v16;
          v39 = (int *)v27;
          v40 = 8LL;
          v23 = *v14;
          v41 = &v23;
          v42 = 4LL;
          v22 = *((char *)a2 + 81);
          v43 = &v22;
          v44 = 4LL;
          v25 = *(char *)this;
          v45 = &v25;
          v46 = 4LL;
          v24 = *((char *)this + 1);
          v47 = &v24;
          v48 = 4LL;
          TlgWrite(v7, &unk_18011243A, v20, v21, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        result = 0LL;
      }
      else
      {
        if ( (unsigned int)dword_180143610 > 5 )
        {
          v35 = (char *)&v29;
          v36 = 4LL;
          v37 = v28;
          v38 = 4LL;
          v39 = &v26;
          v40 = 4LL;
          v23 = *(char *)this;
          v41 = &v23;
          v42 = 4LL;
          v22 = *((char *)this + 1);
          v43 = &v22;
          v44 = 4LL;
          TlgWrite(v19, &unk_1801124C6, v20, v21, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        result = wil::details::in1diag3::Return_Win32PreRelease(
                   retaddr,
                   349LL,
                   (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                   (const char *)0x10D9);
      }
    }
    else
    {
      if ( (unsigned int)dword_180143610 > 5 )
      {
        v35 = v12 + 32;
        v36 = 4LL;
        v37 = (unsigned __int8 *)&v29;
        v38 = 4LL;
        v22 = *(char *)this;
        v39 = &v22;
        v40 = 4LL;
        v23 = *((char *)this + 1);
        v41 = &v23;
        v42 = 4LL;
        TlgWrite((TraceLoggingHProvider)v12, &unk_18011254A, v9, v10, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      result = wil::details::in1diag3::Return_Win32PreRelease(
                 retaddr,
                 297LL,
                 (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                 (const char *)0x10D9);
    }
  }
  catch ( ... )
  {
    v24 = wil::ResultFromCaughtException(v7);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16F,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)v24);
    return v24;
  }
  return result;
}
