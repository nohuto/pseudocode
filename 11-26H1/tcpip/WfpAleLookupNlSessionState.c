/*
 * XREFs of WfpAleLookupNlSessionState @ 0x140114B20
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x140154C74 (WfpReinjectTunnelPacketTL.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x140178C90 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleLookupNlSessionState(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 *v5; // r8
  __int64 v6; // rax
  __int16 v7; // ax
  __int64 v8; // rax
  __int64 v10; // rax
  __int16 v11; // r10
  bool v12; // zf

  LODWORD(v3) = 0;
  if ( *(_DWORD *)(a2 + 40) == 6 && (*(_DWORD *)(a2 + 48) & 0x10) == 0 )
  {
    v8 = *(_QWORD *)(a2 + 352);
    if ( v8 )
    {
      v6 = *(_QWORD *)(v8 + 912);
      goto LABEL_10;
    }
    v10 = *(_QWORD *)(a2 + 544);
    v11 = *(_WORD *)(a2 + 60);
    v5 = *(__int64 **)(v10 + 600);
    if ( v11 == *(_WORD *)(v10 + 60) )
    {
      if ( (_WORD)a1 == v11 )
        goto LABEL_12;
LABEL_13:
      v3 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAleLookupNlSessionState", -1071513547);
      v6 = 0LL;
      if ( v3 )
        return (unsigned int)v3;
      goto LABEL_10;
    }
    v12 = (_WORD)a1 == 2;
    goto LABEL_15;
  }
  v5 = *(__int64 **)(a2 + 600);
  v6 = 0LL;
  if ( v5 )
  {
    v7 = *(_WORD *)(a2 + 60);
    if ( (_WORD)a1 == v7 )
    {
LABEL_12:
      v6 = *v5;
      goto LABEL_10;
    }
    if ( (_WORD)a1 == 23 )
    {
      if ( v7 == 2 )
        goto LABEL_13;
      goto LABEL_6;
    }
    if ( (_WORD)a1 != 2 )
    {
LABEL_6:
      v6 = v5[2];
      goto LABEL_10;
    }
    v12 = (*(_DWORD *)(a2 + 48) & 8) == 0;
LABEL_15:
    if ( !v12 )
      goto LABEL_13;
    goto LABEL_6;
  }
LABEL_10:
  *a3 = v6;
  return (unsigned int)v3;
}
