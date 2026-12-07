/*
 * XREFs of ?_Cleanup@CLockProcessByPid@@AEAAXXZ
 * Callers:
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?_GetEProcess@CProcessAsPid@@AEBAPEAU_EPROCESS@@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_02739f59c5c72c5f20f913f1c43e5320_@@CA@PEAX@Z
 *     ?xxxUserNotifyConsoleApplication@@YAJPEAU_CONSOLE_PROCESS_INFO@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CLockProcessByPid::_Cleanup(PVOID *this)
{
  PVOID v2; // rcx

  ObfDereferenceObject(this[3]);
  v2 = this[4];
  this[3] = 0LL;
  if ( v2 )
  {
    ZwClose(v2);
    this[4] = 0LL;
  }
}
