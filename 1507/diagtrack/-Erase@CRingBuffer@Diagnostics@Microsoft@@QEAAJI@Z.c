/*
 * XREFs of ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJI@Z @ 0x180072B48
 * Callers:
 *     ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18005F428 (-DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x180071934 (-IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJIPEAEI@Z @ 0x18007299C (-ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJIPEAEI@Z.c)
 *     ?Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ @ 0x180073290 (-Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::Erase(
        Microsoft::Diagnostics::CRingBuffer *this,
        int a2,
        __int64 a3,
        const GUID *a4)
{
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int64 result; // rax
  unsigned int *v8; // rcx
  unsigned int v9; // r8d
  _DWORD *v10; // rcx
  int v11; // eax
  unsigned int v12; // [rsp+30h] [rbp-A8h] BYREF
  int v13; // [rsp+34h] [rbp-A4h] BYREF
  __int64 v14; // [rsp+38h] [rbp-A0h]
  unsigned __int8 v15[8]; // [rsp+40h] [rbp-98h] BYREF
  int v16; // [rsp+48h] [rbp-90h]
  int v17; // [rsp+4Ch] [rbp-8Ch]
  _BYTE pData[32]; // [rsp+60h] [rbp-78h] BYREF
  int *v19; // [rsp+80h] [rbp-58h]
  int v20; // [rsp+88h] [rbp-50h]
  int v21; // [rsp+8Ch] [rbp-4Ch]
  unsigned int *v22; // [rsp+90h] [rbp-48h]
  int v23; // [rsp+98h] [rbp-40h]
  int v24; // [rsp+9Ch] [rbp-3Ch]
  int *v25; // [rsp+A0h] [rbp-38h]
  int v26; // [rsp+A8h] [rbp-30h]
  int v27; // [rsp+ACh] [rbp-2Ch]
  unsigned int *v28; // [rsp+B0h] [rbp-28h]
  int v29; // [rsp+B8h] [rbp-20h]
  int v30; // [rsp+BCh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  int v32; // [rsp+E8h] [rbp+10h] BYREF

  v32 = a2;
  v14 = -2LL;
  try
  {
    if ( Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
           this,
           *((const struct Microsoft::Diagnostics::RingBufferFileHeader **)this + 6),
           (const GUID *)*((unsigned int *)this + 14),
           a4) )
    {
      v8 = (unsigned int *)*((_QWORD *)this + 6);
      if ( v32 == v8[8] )
      {
        if ( (int)Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(this, v8[4], v15, (const GUID *)0x16) >= 0 )
        {
          v9 = v17 + 22 + v16;
          v10 = (_DWORD *)*((_QWORD *)this + 6);
          if ( v9 <= v10[6] )
          {
            v10[4] = (v9 + v10[4]) % v10[7];
            *(_DWORD *)(*((_QWORD *)this + 6) + 24LL) -= v9;
            ++*(_DWORD *)(*((_QWORD *)this + 6) + 32LL);
            v11 = Microsoft::Diagnostics::CRingBuffer::Flush(this);
            v8 = (unsigned int *)retaddr;
            if ( v11 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x2D4,
                (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                (const char *)(unsigned int)v11);
            result = 0LL;
          }
          else
          {
            result = wil::details::in1diag3::Return_Win32PreRelease(
                       retaddr,
                       716LL,
                       (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                       (const char *)0x10D9);
          }
        }
        else
        {
          result = wil::details::in1diag3::Return_Win32PreRelease(
                     retaddr,
                     708LL,
                     (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                     (const char *)0x10D9);
        }
      }
      else
      {
        if ( (unsigned int)dword_180143610 > 5 )
        {
          v19 = &v32;
          v20 = 4;
          v21 = 0;
          v22 = v8 + 8;
          v23 = 4;
          v24 = 0;
          v13 = *(char *)this;
          v25 = &v13;
          v26 = 4;
          v27 = 0;
          v12 = *((char *)this + 1);
          v28 = &v12;
          v29 = 4;
          v30 = 0;
          TlgWrite((TraceLoggingHProvider)v8, &unk_18011211E, v5, v6, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        result = 0LL;
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_Win32PreRelease(
                 retaddr,
                 685LL,
                 (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                 (const char *)0x10D9);
    }
  }
  catch ( ... )
  {
    v12 = wil::ResultFromCaughtException((wil *)v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D8,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)v12);
    return v12;
  }
  return result;
}
