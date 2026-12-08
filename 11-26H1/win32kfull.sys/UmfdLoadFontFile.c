/*
 * XREFs of UmfdLoadFontFile
 * Callers:
 *     <none>
 * Callees:
 *     ??0FontDriverDdiRequest@@IEAA@W4FontDriverDdiKind@@@Z
 *     ?HashPath@CPathNameHashTable@UmfdReliabilityManager@@SA_NQEAGPEAK@Z
 *     ?Insert@?$CSortedVector@_K_K@NSInstrumentation@@QEAA_NAEB_K0@Z
 *     ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     UmfdUnloadFontFile
 *     UmfdUnloadFontFileInternal
 */

PVOID __fastcall UmfdLoadFontFile(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5, int a6, int a7)
{
  int v10; // ebx
  __int64 CurrentProcess; // rax
  PVOID v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  PVOID v16; // rbx
  PVOID v17; // r13
  PVOID v18; // r15
  PVOID v19; // rdi
  PVOID v20; // rsi
  PVOID v21; // r14
  __int64 v22; // rcx
  PVOID v23; // rax
  __int64 SessionState; // rax
  __int64 v25; // rcx
  __int64 v26; // rsi
  __int64 v27; // rax
  __int64 v28; // rdx
  unsigned int v30[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v31[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v32; // [rsp+40h] [rbp-C0h]
  int v33; // [rsp+44h] [rbp-BCh]
  __int64 v34; // [rsp+48h] [rbp-B8h]
  _QWORD v35[5]; // [rsp+50h] [rbp-B0h] BYREF
  int v36; // [rsp+78h] [rbp-88h]
  _QWORD *v37; // [rsp+80h] [rbp-80h]
  __int64 v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+C0h] [rbp-40h]
  int v40; // [rsp+D4h] [rbp-2Ch]
  int v41; // [rsp+D8h] [rbp-28h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  __int64 v43; // [rsp+148h] [rbp+48h]
  int v44; // [rsp+150h] [rbp+50h]
  PVOID pv; // [rsp+158h] [rbp+58h]
  unsigned int v46; // [rsp+160h] [rbp+60h]

  v10 = a1;
  CurrentProcess = PsGetCurrentProcess(a1, a2, a3, a4);
  PsGetProcessImageFileName(CurrentProcess);
  FontDriverDdiRequest::FontDriverDdiRequest((__int64)v35, 4);
  v12 = 0LL;
  v44 = -1;
  v43 = 0LL;
  v35[0] = &LoadFontFileRequest::`vftable';
  v42 = a5;
  v40 = a6;
  v41 = a7;
  pv = 0LL;
  v36 = v10;
  v37 = a2;
  v38 = a3;
  v39 = a4;
  v13 = *a2;
  v30[0] = 0;
  if ( !UmfdReliabilityManager::CPathNameHashTable::HashPath(*(unsigned __int16 *const *)(v13 + 80), v30) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v15, v14);
  }
  v16 = 0LL;
  v46 = v30[0];
  *(_QWORD *)v30 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( (int)UmfdClientSendAndWaitForCompletion(2LL, (__int64)v35) < 0 )
  {
    v23 = 0LL;
  }
  else
  {
    v16 = pv;
    *(_QWORD *)v30 = pv;
    v23 = pv;
    v17 = pv;
    v18 = pv;
    v19 = pv;
    v20 = pv;
    v21 = pv;
    v12 = pv;
  }
  if ( v23 )
  {
    SessionState = W32GetSessionState(v22);
    v19 = v17;
    v26 = *(_QWORD *)(SessionState + 96) + 24232LL;
    if ( *(_QWORD *)(SessionState + 96) != -24232LL )
    {
      GreAcquirePushLockExclusive(v26);
      v19 = v18;
      v21 = v12;
    }
    v27 = W32GetSessionState(v25);
    if ( !NSInstrumentation::CSortedVector<unsigned __int64,unsigned __int64>::Insert(
            *(NSInstrumentation::CPlatformReaderWriterLock **)(*(_QWORD *)(v27 + 96) + 24160LL),
            (unsigned __int64 *)v30,
            v30) )
    {
      UmfdUnloadFontFile(v16, v28);
      v19 = 0LL;
      v21 = 0LL;
    }
    if ( v26 )
    {
      GreReleasePushLockExclusive(v26);
      return v21;
    }
  }
  else if ( v43 )
  {
    v31[0] = v43;
    v31[1] = 0LL;
    v32 = 0;
    v34 = 0LL;
    v33 = v44;
    UmfdUnloadFontFileInternal((unsigned __int64)v31, 0LL);
    return v20;
  }
  return v19;
}
