/*
 * XREFs of ApiSetEditionChangeForegroundQueueForMouseInputWithSourceIdentity
 * Callers:
 *     ?UpdateForegroundForInput@CMouseProcessor@@AEAA_NPEAVCInputDest@@AEBVCButtonEvent@1@_J@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionChangeForegroundQueueForMouseInputWithSourceIdentity(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 result; // rax

  v4 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48);
  result = 0LL;
  if ( *(_QWORD *)(v4 + 4760) )
  {
    return (*(__int64 (__fastcall **)(__int64, __int64))(v4 + 4760))(a1, a2);
  }
  return result;
}
