/*
 * XREFs of ?zInternalStart@?$_TlgActivityBase@V?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEAAXXZ @ 0x1400077A0
 * Callers:
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z @ 0x140007510 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall _TlgActivityBase<TraceLoggingActivity<&_tlgProvider_t const * const g_WinlogonProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalStart(
        __int64 a1)
{
  ULONG result; // eax

  if ( (unsigned int)dword_1400DD778 > 5
    && (qword_1400DD788 & 0x400000000000LL) != 0
    && (result = 0, (qword_1400DD790 & 0x400000000000LL) == qword_1400DD790) )
  {
    result = EtwEventActivityIdControl(3u, (LPGUID)(a1 + 8));
  }
  else
  {
    *(_OWORD *)(a1 + 8) = 0LL;
  }
  *(_DWORD *)a1 = 1;
  return result;
}
