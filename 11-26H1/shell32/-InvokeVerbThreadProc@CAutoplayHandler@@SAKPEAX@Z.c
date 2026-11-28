/*
 * XREFs of ?InvokeVerbThreadProc@CAutoplayHandler@@SAKPEAX@Z @ 0x180422D50
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180289290 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 */

__int64 __fastcall CAutoplayHandler::InvokeVerbThreadProc(PCWSTR *a1)
{
  int v2; // eax
  CHAR pszDst[64]; // [rsp+30h] [rbp-58h] BYREF

  SHUnicodeToAnsi(a1[7], pszDst, 64);
  v2 = SHInvokeCommandOnContextMenu(0LL, a1[24], a1[23], 0LL, pszDst);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_d0e3f207877f30507f8dfac6107936a0_Traceguids, v2);
  CAutoplayHandler::Release((CAutoplayHandler *)a1);
  return 0LL;
}
