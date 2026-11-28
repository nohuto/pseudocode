/*
 * XREFs of ?WriteWrappedAtOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJPEBEIAEAI@Z @ 0x180072A80
 * Callers:
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@IW4TriggerPersistence@@@Z @ 0x18007268C (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 * Callees:
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     memcpy_0 @ 0x1800DD99E (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::WriteWrappedAtOffset(
        Microsoft::Diagnostics::CRingBuffer *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned int *a4)
{
  __int64 v8; // r11
  __int64 v9; // r10
  __int64 result; // rax
  wil *v11; // rcx
  unsigned int v12; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v15; // [rsp+50h] [rbp+8h]

  try
  {
    v8 = *((_QWORD *)this + 6);
    v9 = *a4;
    if ( (unsigned int)v9 < *(_DWORD *)(v8 + 28) )
    {
      if ( a3 >= *(_DWORD *)(v8 + 28) - (int)v9 )
        v12 = *(_DWORD *)(v8 + 28) - v9;
      else
        v12 = a3;
      memcpy_0((void *)(v9 + *((_QWORD *)this + 2) + 42LL), a2, v12);
      memcpy_0((void *)(*((_QWORD *)this + 2) + 42LL), &a2[v12], a3 - v12);
      *a4 += a3;
      result = 0LL;
    }
    else
    {
      result = wil::details::in1diag3::Return_Win32PreRelease(
                 retaddr,
                 652LL,
                 (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                 (const char *)0x1E7);
    }
  }
  catch ( ... )
  {
    v15 = wil::ResultFromCaughtException(v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29A,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)v15);
    return v15;
  }
  return result;
}
