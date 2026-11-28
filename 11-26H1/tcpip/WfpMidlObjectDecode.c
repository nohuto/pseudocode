/*
 * XREFs of WfpMidlObjectDecode @ 0x1401C4AA8
 * Callers:
 *     IPSecResponderCreateSPIHndlr @ 0x140272EE0 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUnmarshallIPSEC_SA @ 0x140273B5C (IPSecUnmarshallIPSEC_SA.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpReportSysErrorAsWinError @ 0x14015149C (WfpReportSysErrorAsWinError.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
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
  v6 = MesDecodeBufferHandleCreate(a2, a3, &v12);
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
    v8 = WfpReportSysErrorAsNtStatus(v10, (int)"WfpMidlObjectDecode", -1073741801);
    goto LABEL_3;
  }
  v9 = 0LL;
  *a4 = v13;
LABEL_7:
  if ( v12 )
    MesHandleFree();
  if ( v9 )
    WfpReportError(v9, "WfpMidlObjectDecode");
  return v9;
}
