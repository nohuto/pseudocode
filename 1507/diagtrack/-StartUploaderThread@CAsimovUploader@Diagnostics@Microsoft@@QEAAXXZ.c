/*
 * XREFs of ?StartUploaderThread@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180060FE8
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::StartUploaderThread(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  HANDLE Thread; // rax
  const char *v3; // r9
  HANDLE v4; // rdi
  HANDLE v5; // rcx
  signed int LastError; // eax
  unsigned __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_QWORD *)this + 8) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      408LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      (const char *)0x8000000DLL);
    __debugbreak();
  }
  Thread = CreateThread(0LL, 0xB000uLL, Microsoft::Diagnostics::CAsimovUploader::StaticUploaderThreadProc, this, 0, 0LL);
  v4 = Thread;
  if ( !Thread )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x19A,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      v3);
    __debugbreak();
  }
  v5 = (HANDLE)*((_QWORD *)this + 8);
  if ( Thread != v5 )
  {
    if ( v5 )
    {
      if ( !CloseHandle(v5) )
      {
        LastError = GetLastError();
        v7 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v7 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v7);
        JUMPOUT(0x18006109FLL);
      }
      *((_QWORD *)this + 8) = 0LL;
    }
    *((_QWORD *)this + 8) = v4;
  }
}
