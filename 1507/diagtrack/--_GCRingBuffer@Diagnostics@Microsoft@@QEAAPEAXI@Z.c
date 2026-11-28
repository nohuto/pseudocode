/*
 * XREFs of ??_GCRingBuffer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18005FBF0
 * Callers:
 *     ??1?$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18005FB60 (--1-$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U-$default_delete@VCRingBuffer@Diagnostics@M.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??1CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007179C (--1CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ @ 0x180073290 (-Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ.c)
 */

Microsoft::Diagnostics::CRingBuffer *__fastcall Microsoft::Diagnostics::CRingBuffer::`scalar deleting destructor'(
        Microsoft::Diagnostics::CRingBuffer *this)
{
  int v2; // eax
  const void *v3; // rcx
  void *v4; // rcx
  const void *v5; // rcx
  signed int LastError; // eax
  unsigned __int64 v8; // rcx
  signed int v9; // eax
  unsigned __int64 v10; // rcx
  signed int v11; // eax
  unsigned __int64 v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 61) )
  {
    *(_BYTE *)(*((_QWORD *)this + 6) + 40LL) = 0;
    v2 = Microsoft::Diagnostics::CRingBuffer::Flush(this);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA6,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
        (const char *)(unsigned int)v2);
  }
  Microsoft::Diagnostics::CAsimovEventBuffer::~CAsimovEventBuffer((Microsoft::Diagnostics::CRingBuffer *)((char *)this + 64));
  v3 = (const void *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 5) = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
  if ( v3 )
  {
    if ( !UnmapViewOfFile(v3) )
    {
      LastError = GetLastError();
      v8 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v8 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v8);
      __debugbreak();
    }
    *((_QWORD *)this + 6) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 3) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  if ( v4 )
  {
    if ( !CloseHandle(v4) )
    {
      v9 = GetLastError();
      v10 = (unsigned __int16)v9 | 0x80070000;
      if ( v9 <= 0 )
        v10 = (unsigned int)v9;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v10);
      __debugbreak();
    }
    *((_QWORD *)this + 4) = 0LL;
  }
  v5 = (const void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 1) = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
  if ( v5 )
  {
    if ( !UnmapViewOfFile(v5) )
    {
      v11 = GetLastError();
      v12 = (unsigned __int16)v11 | 0x80070000;
      if ( v11 <= 0 )
        v12 = (unsigned int)v11;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v12);
      JUMPOUT(0x18005FCFCLL);
    }
    *((_QWORD *)this + 2) = 0LL;
  }
  operator delete(this);
  return this;
}
