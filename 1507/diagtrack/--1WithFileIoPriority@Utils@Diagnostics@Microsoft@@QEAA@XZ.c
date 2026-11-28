/*
 * XREFs of ??1WithFileIoPriority@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000B480
 * Callers:
 *     _Microsoft::Diagnostics::CWERLoggerBase::SendReport_::_1_::dtor$0 @ 0x1800E0D24 (_Microsoft--Diagnostics--CWERLoggerBase--SendReport_--_1_--dtor$0.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::WithFileIoPriority::~WithFileIoPriority(
        Microsoft::Diagnostics::Utils::WithFileIoPriority *this)
{
  HANDLE CurrentThread; // rax
  int v2; // eax
  signed int v3; // eax
  unsigned __int64 v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int ThreadInformation; // [rsp+30h] [rbp+8h] BYREF

  if ( *(int *)this < 5 )
  {
    ThreadInformation = *(_DWORD *)this;
    CurrentThread = GetCurrentThread();
    v2 = NtSetInformationThread(CurrentThread, ThreadIoPriority, &ThreadInformation, 4u);
    if ( v2 < 0 )
    {
      v3 = RtlNtStatusToDosError(v2);
      v4 = (unsigned __int16)v3 | 0x80070000;
      if ( v3 <= 0 )
        v4 = (unsigned int)v3;
      wil::details::in1diag3::Log_Hr(
        retaddr,
        256LL,
        (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
        (const char *)v4);
    }
  }
}
