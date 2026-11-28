/*
 * XREFs of ?s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z @ 0x18044B090
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x18044AD80 (-Release@CNavigateAndSelectAsync@@QEAAKXZ.c)
 *     ?_InvokeThreadProc@CNavigateAndSelectAsync@@AEAAJXZ @ 0x18044ADF0 (-_InvokeThreadProc@CNavigateAndSelectAsync@@AEAAJXZ.c)
 */

__int64 __fastcall CNavigateAndSelectAsync::s_InvokeThreadProc(CNavigateAndSelectAsync *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_OpenContainingMenu_InvokeThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  CNavigateAndSelectAsync::_InvokeThreadProc(a1);
  CNavigateAndSelectAsync::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTask_OpenContainingMenu_InvokeThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
