/*
 * XREFs of ?InvokeVerbThreadProc@CAutoplayHandler@@SAKPEAX@Z @ 0x1802D7000
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x1802D76C0 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 */

__int64 __fastcall CAutoplayHandler::InvokeVerbThreadProc(PCWSTR *a1)
{
  unsigned int v2; // eax
  CHAR pszDst[64]; // [rsp+30h] [rbp-58h] BYREF

  SHUnicodeToAnsi(a1[7], pszDst, 64);
  v2 = SHInvokeCommandOnContextMenu(0LL, a1[24], a1[23], 0LL, pszDst);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 16LL, &WPP_31733ede351c53a424ec4c935867de95_Traceguids, v2);
  CAutoplayHandler::Release((CAutoplayHandler *)a1);
  return 0LL;
}
