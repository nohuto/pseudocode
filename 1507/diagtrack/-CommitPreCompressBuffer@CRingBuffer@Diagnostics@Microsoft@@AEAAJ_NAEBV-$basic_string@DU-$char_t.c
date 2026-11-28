/*
 * XREFs of ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@IW4TriggerPersistence@@@Z @ 0x18007268C
 * Callers:
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180072010 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 *     ?WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z @ 0x18007285C (-WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z.c)
 * Callees:
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x180071934 (-IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ?WriteWrappedAtOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJPEBEIAEAI@Z @ 0x180072A80 (-WriteWrappedAtOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJPEBEIAEAI@Z.c)
 *     ?SerializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAK_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@W4TriggerPersistence@@IIPEAEK@Z @ 0x180073550 (-SerializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAK_NAEBV-$basic_string@DU-$char_traits@.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::CommitPreCompressBuffer(
        Microsoft::Diagnostics::CRingBuffer *this,
        char a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 v10; // rdx
  unsigned int v11; // ebx
  unsigned int v12; // esi
  __int64 v13; // r13
  wil *v14; // rcx
  __int64 v15; // r9
  __int64 result; // rax
  __int64 v17; // rdx
  unsigned int v18; // ebx
  __int64 v19; // rcx
  void *v20; // rbx
  __int64 v21; // r9
  __int64 v22; // rcx
  unsigned int v23; // edi
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v25; // [rsp+88h] [rbp+10h] BYREF

  try
  {
    v10 = *((_QWORD *)this + 6);
    v11 = *(_DWORD *)(v10 + 28) - *(_DWORD *)(v10 + 24);
    v12 = *(_QWORD *)(a3 + 16) + 22 + *(_DWORD *)(a4 + 8) - *(_DWORD *)a4;
    v13 = *(unsigned int *)(v10 + 20);
    v25 = *(_DWORD *)(v10 + 20);
    if ( !Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
            this,
            (const struct Microsoft::Diagnostics::RingBufferFileHeader *)v10,
            (const GUID *)*((unsigned int *)this + 14),
            (const GUID *)a4) )
      return wil::details::in1diag3::Return_Win32PreRelease(
               retaddr,
               519LL,
               (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
               (const char *)0x10D9);
    if ( v12 > v11 )
      return 2147942512LL;
    v17 = *((_QWORD *)this + 6);
    v18 = v12 + v13;
    if ( v12 + (unsigned int)v13 > *(_DWORD *)(v17 + 28) )
    {
      v20 = operator new[](v12);
      LOBYTE(v21) = a6;
      LOBYTE(v22) = a2;
      Microsoft::Diagnostics::CRingBuffer::SerializeUploadData(
        v22,
        a3,
        a4,
        v21,
        a5,
        *(_DWORD *)(*((_QWORD *)this + 6) + 36LL),
        v20,
        v12,
        -2LL);
      if ( Microsoft::Diagnostics::CRingBuffer::WriteWrappedAtOffset(this, (const unsigned __int8 *)v20, v12, &v25) < 0 )
      {
        v23 = wil::details::in1diag3::Return_Win32PreRelease(
                retaddr,
                547LL,
                (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                (const char *)0x10D9);
        operator delete[](v20);
        return v23;
      }
      operator delete[](v20);
      v18 = v25;
    }
    else
    {
      v19 = v13 + *((_QWORD *)this + 2) + 42LL;
      LOBYTE(v15) = a6;
      LOBYTE(v19) = a2;
      Microsoft::Diagnostics::CRingBuffer::SerializeUploadData(
        v19,
        a3,
        a4,
        v15,
        a5,
        *(_DWORD *)(v17 + 36),
        v13 + *((_QWORD *)this + 2) + 42LL,
        v12,
        -2LL);
    }
    *(_DWORD *)(*((_QWORD *)this + 6) + 20LL) = v18 % *(_DWORD *)(*((_QWORD *)this + 6) + 28LL);
    *(_DWORD *)(*((_QWORD *)this + 6) + 24LL) += v12;
    GetSystemTimeAsFileTime((LPFILETIME)(*((_QWORD *)this + 6) + 8LL));
    ++*(_DWORD *)(*((_QWORD *)this + 6) + 36LL);
    result = 0LL;
  }
  catch ( ... )
  {
    a6 = wil::ResultFromCaughtException(v14);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22E,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)a6);
    return a6;
  }
  return result;
}
