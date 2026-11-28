/*
 * XREFs of ?Execute@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x18009BC70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z @ 0x18009D430 (-DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?DumpProcessByPID@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z @ 0x18009D8F0 (-DumpProcessByPID@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::Execute(
        Microsoft::Diagnostics::CGetProcessDumpAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  wil *v2; // rcx
  __int64 result; // rax
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v10; // [rsp+40h] [rbp+8h]

  try
  {
    if ( !*((_QWORD *)this + 4) )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x37,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
        (const char *)0x8007010BLL);
      return 2147942667LL;
    }
    if ( *((_QWORD *)this + 19) )
    {
      v6 = Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcessByName(this, a2);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x3F,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v6);
        return v7;
      }
    }
    else
    {
      v4 = Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcessByPID(this, a2);
      v5 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x3B,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v4);
        return v5;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    v10 = wil::ResultFromCaughtException(v2);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
      (const char *)v10);
    return v10;
  }
  return result;
}
