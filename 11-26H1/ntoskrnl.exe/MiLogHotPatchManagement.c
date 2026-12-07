/*
 * XREFs of MiLogHotPatchManagement
 * Callers:
 *     NtManageHotPatch
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     PsGetProcessId
 */

char __fastcall MiLogHotPatchManagement(__int64 a1, int a2, __int64 a3, unsigned __int16 *a4, int a5)
{
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // rsi
  __int64 v9; // rbx
  __int64 v10; // r8
  unsigned __int8 *v11; // rdx
  int v12; // eax
  int v14; // [rsp+20h] [rbp-E0h]
  int v15; // [rsp+28h] [rbp-D8h]
  ULONG v16; // [rsp+30h] [rbp-D0h]
  _WORD v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+44h] [rbp-BCh] BYREF
  int v19; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int ProcessId; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int *p_ProcessId; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  int *v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  int *v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  unsigned int *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  __int64 *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  _WORD *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h] BYREF
  _WORD *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  _WORD *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  if ( a2 )
  {
    if ( a2 == 3 )
    {
      v9 = *(_QWORD *)&qword_140E369A0;
      if ( **(_DWORD **)&qword_140E369A0 > 5u )
      {
        LOBYTE(CurrentThread) = tlgKeywordOn(*(__int64 *)&qword_140E369A0, 32LL);
        if ( (_BYTE)CurrentThread )
        {
          ProcessId = (unsigned int)PsGetProcessId(Process);
          v11 = (unsigned __int8 *)word_14005BCAA;
          v25 = 4LL;
          p_ProcessId = &ProcessId;
          v19 = a5;
          v26 = &v19;
          v18 = *(_DWORD *)(a3 + 92);
          v28 = &v18;
          LODWORD(v21) = *(_DWORD *)(a3 + 96);
          v30 = (unsigned int *)&v21;
          v32 = &v35;
          v34 = (_WORD *)*((_QWORD *)a4 + 1);
          v35 = *a4;
          v36 = (_WORD *)(a3 + 24);
          v12 = *(unsigned __int8 *)(a3 + 25);
          v27 = 4LL;
          v31 = 4LL;
          v33 = 2LL;
          v37 = (unsigned int)(4 * v12 + 8);
          v17[0] = WORD2(Process[3].PerProcessorCycleTimes);
          v38 = v17;
          v16 = 10;
          v39 = 2LL;
LABEL_14:
          v29 = 4LL;
          LOBYTE(CurrentThread) = tlgWriteEx_EtwWriteEx(v9, v11, v10, 1u, v14, v15, v16, &v23);
        }
      }
    }
    else if ( a2 == 7 )
    {
      v9 = *(_QWORD *)&qword_140E369A0;
      if ( **(_DWORD **)&qword_140E369A0 > 5u )
      {
        LOBYTE(CurrentThread) = tlgKeywordOn(*(__int64 *)&qword_140E369A0, 32LL);
        if ( (_BYTE)CurrentThread )
        {
          ProcessId = (unsigned int)PsGetProcessId(Process);
          v11 = (unsigned __int8 *)&dword_14005BC34;
          v25 = 4LL;
          p_ProcessId = &ProcessId;
          v19 = a5;
          v26 = &v19;
          v18 = *(_DWORD *)(a3 + 4);
          v28 = &v18;
          v21 = *(_QWORD *)(a3 + 16);
          v30 = (unsigned int *)&v21;
          v22 = *(_QWORD *)(a3 + 24);
          v32 = &v22;
          v17[0] = WORD2(Process[3].PerProcessorCycleTimes);
          v34 = v17;
          v16 = 8;
          v31 = 8LL;
          v33 = 8LL;
          v35 = 2LL;
          goto LABEL_13;
        }
      }
    }
  }
  else
  {
    v9 = *(_QWORD *)&qword_140E369A0;
    if ( **(_DWORD **)&qword_140E369A0 > 5u )
    {
      LOBYTE(CurrentThread) = tlgKeywordOn(*(__int64 *)&qword_140E369A0, 32LL);
      if ( (_BYTE)CurrentThread )
      {
        LODWORD(v21) = (unsigned int)PsGetProcessId(Process);
        v11 = (unsigned __int8 *)&byte_14005B90F;
        v25 = 4LL;
        p_ProcessId = (unsigned int *)&v21;
        v18 = a5;
        v26 = &v18;
        v19 = *(_DWORD *)(a3 + 92);
        v28 = &v19;
        ProcessId = *(_DWORD *)(a3 + 96);
        v30 = &ProcessId;
        v32 = &v35;
        v34 = (_WORD *)*((_QWORD *)a4 + 1);
        v35 = *a4;
        v17[0] = WORD2(Process[3].PerProcessorCycleTimes);
        v36 = v17;
        v16 = 9;
        v31 = 4LL;
        v33 = 2LL;
        v37 = 2LL;
LABEL_13:
        v27 = 4LL;
        goto LABEL_14;
      }
    }
  }
  return (char)CurrentThread;
}
