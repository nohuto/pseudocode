/*
 * XREFs of MiLogHotPatchPagesLocked
 * Callers:
 *     MiPrepareImagePagesForHotPatch
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     PsGetProcessId
 */

void __fastcall MiLogHotPatchPagesLocked(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, int a6)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v8; // rdi
  _KPROCESS *Process; // rbx
  __int64 v12; // r8
  int v13; // [rsp+20h] [rbp-E0h]
  int v14; // [rsp+28h] [rbp-D8h]
  __int16 v15; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int ProcessId; // [rsp+44h] [rbp-BCh] BYREF
  int v17; // [rsp+48h] [rbp-B8h] BYREF
  int v18; // [rsp+4Ch] [rbp-B4h] BYREF
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *p_ProcessId; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  __int64 *v26; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  __int64 *v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  int *v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  int *v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  int *v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  __int16 *v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  __int64 *v38; // [rsp+100h] [rbp+0h]
  __int64 v39; // [rsp+108h] [rbp+8h]

  CurrentThread = KeGetCurrentThread();
  v8 = *(_QWORD *)&qword_140E369A0;
  if ( **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000020LL) )
  {
    Process = CurrentThread->ApcState.Process;
    ProcessId = (unsigned int)PsGetProcessId(Process);
    v25 = 4LL;
    p_ProcessId = &ProcessId;
    v20 = a2;
    v26 = &v20;
    v27 = 8LL;
    v28 = &v21;
    v30 = &v17;
    v18 = a5;
    v32 = &v18;
    v19 = a6;
    v34 = &v19;
    v15 = WORD2(Process[3].PerProcessorCycleTimes);
    v36 = &v15;
    v38 = &v22;
    v21 = a3;
    v29 = 8LL;
    v17 = a4;
    v31 = 4LL;
    v33 = 4LL;
    v35 = 4LL;
    v37 = 2LL;
    v22 = 0x1000000LL;
    v39 = 8LL;
    tlgWriteEx_EtwWriteEx(v8, (unsigned __int8 *)&dword_14005BB74, v12, 1u, v13, v14, 0xAu, &v23);
  }
}
