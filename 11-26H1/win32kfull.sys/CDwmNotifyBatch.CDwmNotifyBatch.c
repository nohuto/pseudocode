/*
 * XREFs of ??0CDwmNotifyBatch@@IEAA@XZ
 * Callers:
 *     ??0CDwmSwpNotifyBatch@@QEAA@PEAUtagSMWP@@@Z
 *     ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 * Callees:
 *     <none>
 */

CDwmNotifyBatch *__fastcall CDwmNotifyBatch::CDwmNotifyBatch(CDwmNotifyBatch *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  bool v9; // bl

  v9 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(this, a2, a3, a4) + 20312) )
  {
    v9 = (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 20312) + 48LL) & 0x400) != 0;
  }
  *(_BYTE *)this = v9;
  return this;
}
