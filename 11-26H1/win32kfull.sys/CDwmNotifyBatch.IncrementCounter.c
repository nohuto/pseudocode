/*
 * XREFs of ?IncrementCounter@CDwmNotifyBatch@@IEAA_NPEAUtagWND@@@Z
 * Callers:
 *     ??0CDwmSwpNotifyBatch@@QEAA@PEAUtagSMWP@@@Z
 *     ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 * Callees:
 *     ??$GetProp@VCDwmWindowNotifyBatchProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCDwmWindowNotifyBatchProp@@@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     DwmAsyncWindowNotifyBatchStart
 */

char __fastcall CDwmNotifyBatch::IncrementCounter(CDwmNotifyBatch *this, struct tagWND *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v10; // rbx
  void *v11; // rax
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0LL;
  if ( CWindowProp::GetProp<CDwmWindowNotifyBatchProp>((__int64)a2, &v12) )
  {
    v8 = v12;
  }
  else
  {
    v5 = (_QWORD *)Win32AllocPoolZInit(40LL, 1651405653LL);
    v8 = (__int64)v5;
    if ( !v5 )
    {
      return 0;
    }
    v5[1] = 0LL;
    v5[2] = 0LL;
    v5[3] = 0LL;
    v5[4] = 0LL;
    *v5 = &CDwmWindowNotifyBatchProp::`vftable';
    *((_WORD *)v5 + 12) = *(_WORD *)(W32GetUserSessionState(v7, v6) + 43434);
    *(_QWORD *)(v8 + 28) = 0LL;
    *(_DWORD *)(v8 + 36) = 0;
    if ( !(unsigned int)CWindowProp::SetProp((CWindowProp *)v8, (__int64)a2) )
    {
      Win32FreePool((void *)v8);
      return 0;
    }
  }
  if ( !*(_DWORD *)(v8 + 28) )
  {
    v10 = **(_QWORD **)(v8 + 16);
    v11 = (void *)ReferenceDwmApiPort(v4, v3);
    DwmAsyncWindowNotifyBatchStart(v11, v10);
  }
  ++*(_DWORD *)(v8 + 28);
  return 1;
}
