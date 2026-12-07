/*
 * XREFs of WfpMidlObjectDecode
 * Callers:
 *     IPSecResponderCreateSPIHndlr
 *     IPSecUnmarshallIPSEC_SA
 * Callees:
 *     _guard_dispatch_icall
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpReportSysErrorAsWinError
 */

__int64 __fastcall WfpMidlObjectDecode(
        void (__fastcall *a1)(__int64, __int64 *),
        __int64 a2,
        unsigned int a3,
        _QWORD *a4)
{
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h] BYREF

  v13 = 0LL;
  v12 = 0LL;
  *a4 = 0LL;
  v6 = MesDecodeBufferHandleCreate(a2, a3, (__int64)&v12);
  if ( v6 )
  {
    v8 = WfpReportSysErrorAsWinError(v7, "MesDecodeBufferHandleCreate", v6);
LABEL_3:
    v9 = v8;
    goto LABEL_7;
  }
  a1(v12, &v13);
  if ( !v13 )
  {
    v8 = WfpReportSysErrorAsNtStatus(v10, "WfpMidlObjectDecode", -1073741801);
    goto LABEL_3;
  }
  v9 = 0LL;
  *a4 = v13;
LABEL_7:
  if ( v12 )
  {
    MesHandleFree();
  }
  if ( v9 )
  {
    WfpReportError(v9, "WfpMidlObjectDecode");
  }
  return v9;
}
