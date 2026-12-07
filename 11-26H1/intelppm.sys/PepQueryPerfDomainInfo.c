/*
 * XREFs of PepQueryPerfDomainInfo
 * Callers:
 *     RegisterXsdDomain
 * Callees:
 *     __security_check_cookie
 *     ProcLibTracePepPerfDomain
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall PepQueryPerfDomainInfo(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // rcx
  unsigned int v5; // edi
  char v6; // r8
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a2 + 36);
  v3 = *(_QWORD *)(a1 + 1120);
  v8 = 0LL;
  LODWORD(v8) = v2;
  if ( (int)PoFxProcessorNotification(v3, 42LL, (__int64)&v8) < 0 )
  {
    return 0;
  }
  v6 = BYTE4(v8);
  if ( !BYTE4(v8) )
  {
    *(_DWORD *)(a2 + 40) = 252;
    goto LABEL_12;
  }
  if ( BYTE4(v8) == 1 )
  {
    *(_DWORD *)(a2 + 40) = 253;
    goto LABEL_12;
  }
  if ( BYTE4(v8) == 2 )
  {
    *(_DWORD *)(a2 + 40) = 254;
LABEL_12:
    v5 = 0;
    *(_BYTE *)(a2 + 57) = BYTE5(v8);
    *(_WORD *)(a2 + 58) = WORD3(v8);
    *(_QWORD *)(a2 + 60) = *((_QWORD *)&v8 + 1);
    *(_BYTE *)(a2 + 56) = v6;
    ProcLibTracePepPerfDomain((unsigned __int8 *)a2, 0);
    return v5;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)2,
      0x21u,
      (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids,
      BYTE4(v8));
  }
  return (unsigned int)-1073741811;
}
