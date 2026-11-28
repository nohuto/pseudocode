/*
 * XREFs of ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJIPEAEI@Z @ 0x18007299C
 * Callers:
 *     ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x180071AB4 (-Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJI@Z @ 0x180072B48 (-Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJI@Z.c)
 *     ?RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180072F5C (-RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x180071934 (-IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     memcpy_0 @ 0x1800DD99E (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(
        Microsoft::Diagnostics::CRingBuffer *this,
        unsigned int a2,
        unsigned __int8 *a3,
        const GUID *a4)
{
  unsigned int v4; // r15d
  __int64 v6; // r14
  __int64 v8; // rdx
  unsigned int v9; // esi
  __int64 result; // rax
  wil *v11; // rcx
  __int64 v12; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v15; // [rsp+50h] [rbp+8h]

  v4 = (unsigned int)a4;
  v6 = a2;
  try
  {
    v8 = *((_QWORD *)this + 6);
    v9 = *(_DWORD *)(v8 + 28);
    if ( Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
           this,
           (const struct Microsoft::Diagnostics::RingBufferFileHeader *)v8,
           (const GUID *)*((unsigned int *)this + 14),
           a4) )
    {
      if ( (unsigned int)v6 < v9 )
      {
        v12 = v9 - (unsigned int)v6;
        if ( v4 < (unsigned int)v12 )
          v12 = v4;
        memcpy_0(a3, (const void *)(v6 + *((_QWORD *)this + 2) + 42LL), (unsigned int)v12);
        memcpy_0(&a3[v12], (const void *)(*((_QWORD *)this + 2) + 42LL), v4 - (unsigned int)v12);
        result = 0LL;
      }
      else
      {
        result = wil::details::in1diag3::Return_Win32PreRelease(
                   retaddr,
                   617LL,
                   (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                   (const char *)0x1E7);
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_Win32PreRelease(
                 retaddr,
                 613LL,
                 (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                 (const char *)0x10D9);
    }
  }
  catch ( ... )
  {
    v15 = wil::ResultFromCaughtException(v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x276,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)v15);
    return v15;
  }
  return result;
}
