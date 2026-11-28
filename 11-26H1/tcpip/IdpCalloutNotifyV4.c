/*
 * XREFs of IdpCalloutNotifyV4 @ 0x140287A70
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpErrorToNtStatus @ 0x14008EF08 (WfpErrorToNtStatus.c)
 *     IdpCheckAndFireStartEvent @ 0x1401A21A4 (IdpCheckAndFireStartEvent.c)
 *     IdpQosCreateOrRefFlow @ 0x140286D44 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDerefStaticFlow @ 0x140287138 (IdpQosDerefStaticFlow.c)
 *     IdpCheckAndFireStopEvent @ 0x140287D1C (IdpCheckAndFireStopEvent.c)
 */

__int64 __fastcall IdpCalloutNotifyV4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD Buf1[4]; // [rsp+30h] [rbp-20h] BYREF

  v3 = *(_QWORD *)(a3 + 56);
  if ( (_DWORD)a1 )
  {
    v10 = *(_QWORD *)(v3 + 72);
    Buf1[0] = 0LL;
    v6 = 0;
    LODWORD(Buf1[1]) = 4;
    *(_OWORD *)((char *)&Buf1[1] + 4) = 0LL;
    LOBYTE(Buf1[0]) = *(_BYTE *)(v10 + 44);
    HIDWORD(Buf1[0]) = *(_DWORD *)(v10 + 48);
    IdpQosDerefStaticFlow(Buf1);
    goto LABEL_10;
  }
  if ( v3 && *(_QWORD *)(v3 + 72) && *(_DWORD *)(v3 + 64) == 11 )
  {
    v5 = IdpCheckAndFireStartEvent(0);
    v6 = v5;
    if ( !v5 )
    {
      v7 = *(_QWORD *)(a3 + 56);
      Buf1[0] = 0LL;
      LODWORD(Buf1[1]) = 4;
      *(_OWORD *)((char *)&Buf1[1] + 4) = 0LL;
      v8 = *(_QWORD *)(v7 + 72);
      LOBYTE(Buf1[0]) = *(_BYTE *)(v8 + 44);
      HIDWORD(Buf1[0]) = *(_DWORD *)(v8 + 48);
      v9 = IdpQosCreateOrRefFlow((char *)Buf1, v8);
      v6 = v9;
      if ( v9 )
      {
        WfpReportError(v9, "IdpCreateQosFlowsForPolicyV4");
LABEL_10:
        IdpCheckAndFireStopEvent(0LL);
      }
    }
  }
  else
  {
    v6 = WfpReportSysErrorAsNtStatus(a1, (int)"IdpCalloutNotifyV4", -1073741811);
  }
  return WfpErrorToNtStatus(v6);
}
