/*
 * XREFs of ??1?$HandleT@UProcessTraceHandleTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18008CB3C
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$1 @ 0x1800E941E (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CETWConsumer::ProcessSingleETLFile_::_1_::dtor$1 @ 0x1800E98EE (_Microsoft--Diagnostics--CETWConsumer--ProcessSingleETLFile_--_1_--dtor$1.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

int __fastcall Microsoft::WRL::Wrappers::HandleT<ProcessTraceHandleTraits>::~HandleT<ProcessTraceHandleTraits>(
        _QWORD *a1)
{
  void **v1; // rax
  TRACEHANDLE v3; // rcx
  signed int LastError; // eax
  unsigned __int64 v5; // rcx

  v1 = &Microsoft::WRL::Wrappers::HandleT<ProcessTraceHandleTraits>::`vftable';
  *a1 = &Microsoft::WRL::Wrappers::HandleT<ProcessTraceHandleTraits>::`vftable';
  v3 = a1[1];
  if ( v3 != -1LL )
  {
    LODWORD(v1) = CloseTrace(v3);
    if ( (_DWORD)v1 && (_DWORD)v1 != 7007 )
    {
      SetLastError((DWORD)v1);
      LastError = GetLastError();
      v5 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v5 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v5);
      JUMPOUT(0x18008CB96LL);
    }
    a1[1] = -1LL;
  }
  return (int)v1;
}
