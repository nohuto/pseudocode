/*
 * XREFs of ??1?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18002C344
 * Callers:
 *     _Microsoft::Diagnostics::CWERLoggerBase::SendReport_::_1_::dtor$3 @ 0x1800E0D48 (_Microsoft--Diagnostics--CWERLoggerBase--SendReport_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport_::_1_::dtor$3 @ 0x1800E0E27 (_Microsoft--Diagnostics--CWERLoggerBase--SendDatabaseCorruptionReport_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CWERLoggerBase::CreateReport_::_1_::dtor$0 @ 0x1800E0EB4 (_Microsoft--Diagnostics--CWERLoggerBase--CreateReport_--_1_--dtor$0.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

int __fastcall Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::~HandleT<WerReportHandleTraits>(_QWORD *a1)
{
  void **v1; // rax
  void *v3; // rcx
  signed int LastError; // eax
  unsigned __int64 v5; // rcx

  v1 = &Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::`vftable';
  *a1 = &Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::`vftable';
  v3 = (void *)a1[1];
  if ( v3 )
  {
    LODWORD(v1) = WerReportCloseHandle(v3);
    if ( (_DWORD)v1 )
    {
      SetLastError((DWORD)v1);
      LastError = GetLastError();
      v5 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v5 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v5);
      JUMPOUT(0x18002C396LL);
    }
    a1[1] = 0LL;
  }
  return (int)v1;
}
