/*
 * XREFs of WfpAleClassify @ 0x1C009B4F0
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C002DB50 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C006E118 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0079198 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C009B110 (WfpAlepAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0139C30 (WfpShimIndicateDiscardGeneral.c)
 *     IndicateAleSuccessAudit @ 0x1C013E014 (IndicateAleSuccessAudit.c)
 */

__int64 __fastcall WfpAleClassify(unsigned __int16 *a1, __int64 a2, __int64 a3, char a4, _BYTE *a5, __int64 a6)
{
  __int64 v6; // rbx
  unsigned __int16 *v9; // r14
  int v10; // eax
  int v12; // r8d
  const char *v13; // rdx
  __int64 v14; // rax
  void (__fastcall *v15)(unsigned __int16 *, _QWORD); // rax
  __int64 v16; // rax

  v6 = 0LL;
  v9 = a1;
  if ( a4 )
  {
    *(_DWORD *)a6 = 4097;
  }
  else
  {
    v10 = KfdClassify(*a1, a1, a2, a3, 0LL, a6);
    if ( v10 )
    {
      v12 = v10;
      v13 = "KfdClassify";
      goto LABEL_13;
    }
    a1 = *(unsigned __int16 **)(a2 + 104);
    if ( a1 && *((_BYTE *)a1 + 73) )
    {
      if ( a5 )
        *a5 = 1;
      if ( !*((_DWORD *)a1 + 2) )
        a1 = (unsigned __int16 *)*((_QWORD *)a1 + 41);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 19, 0xFFFFFFFF) == 1 )
      {
        v15 = (void (__fastcall *)(unsigned __int16 *, _QWORD))*((_QWORD *)a1 + 3);
        *((_BYTE *)a1 + 73) = 0;
        v15(a1, 0LL);
      }
      v12 = 259;
      goto LABEL_12;
    }
    if ( *(_DWORD *)a6 != 4097 )
      goto LABEL_6;
  }
  v12 = -1073741790;
LABEL_12:
  v13 = "WfpAleClassify";
LABEL_13:
  v14 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)v13, v12);
  v6 = v14;
  if ( v14 && (_DWORD)v14 != 259 )
  {
    WfpShimIndicateDiscardGeneral(*v9, (_DWORD)v9, a2, a3, 0, a6);
    goto LABEL_7;
  }
LABEL_6:
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
  {
    if ( a3 )
      v16 = *(_QWORD *)(a3 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v16 = *(_QWORD *)(a2 + 504);
    IndicateAleSuccessAudit(*v9, (_DWORD)v9, a2, *(_QWORD *)(a6 + 16), v16);
  }
LABEL_7:
  if ( v6 )
    WfpReportError(v6, (int)"WfpAleClassify");
  return v6;
}
