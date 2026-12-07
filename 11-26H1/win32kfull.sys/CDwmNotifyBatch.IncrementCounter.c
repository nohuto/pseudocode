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

char __fastcall CDwmNotifyBatch::IncrementCounter(CDwmNotifyBatch *this, struct tagWND *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdi
  __int64 v14; // rbx
  void *v15; // rax
  __int64 v16; // [rsp+30h] [rbp+8h] BYREF

  v16 = 0LL;
  if ( CWindowProp::GetProp<CDwmWindowNotifyBatchProp>((__int64)a2, &v16, a3, a4) )
  {
    v12 = v16;
  }
  else
  {
    v7 = (_QWORD *)Win32AllocPoolZInit(40LL, 1651405653LL);
    v12 = (__int64)v7;
    if ( !v7 )
    {
      return 0;
    }
    v7[1] = 0LL;
    v7[2] = 0LL;
    v7[3] = 0LL;
    v7[4] = 0LL;
    *v7 = &CDwmWindowNotifyBatchProp::`vftable';
    *((_WORD *)v7 + 12) = *(_WORD *)(W32GetUserSessionState(v9, v8, v10, v11) + 43434);
    *(_QWORD *)(v12 + 28) = 0LL;
    *(_DWORD *)(v12 + 36) = 0;
    if ( !(unsigned int)CWindowProp::SetProp((CWindowProp *)v12, (__int64)a2) )
    {
      Win32FreePool((void *)v12);
      return 0;
    }
  }
  if ( !*(_DWORD *)(v12 + 28) )
  {
    v14 = **(_QWORD **)(v12 + 16);
    v15 = (void *)ReferenceDwmApiPort(v6, v5);
    DwmAsyncWindowNotifyBatchStart(v15, v14);
  }
  ++*(_DWORD *)(v12 + 28);
  return 1;
}
