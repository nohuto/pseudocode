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
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rsi
  __int64 v28; // rax
  __int64 v29; // rdx
  unsigned int v31[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v32[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v33; // [rsp+40h] [rbp-C0h]
  int v34; // [rsp+44h] [rbp-BCh]
  __int64 v35; // [rsp+48h] [rbp-B8h]
  _QWORD v36[5]; // [rsp+50h] [rbp-B0h] BYREF
  int v37; // [rsp+78h] [rbp-88h]
  _QWORD *v38; // [rsp+80h] [rbp-80h]
  __int64 v39; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+C0h] [rbp-40h]
  int v41; // [rsp+D4h] [rbp-2Ch]
  int v42; // [rsp+D8h] [rbp-28h]
  __int64 v43; // [rsp+E8h] [rbp-18h]
  __int64 v44; // [rsp+148h] [rbp+48h]
  int v45; // [rsp+150h] [rbp+50h]
  PVOID pv; // [rsp+158h] [rbp+58h]
  unsigned int v47; // [rsp+160h] [rbp+60h]

  v10 = a1;
  CurrentProcess = PsGetCurrentProcess(a1, a2, a3, a4);
  PsGetProcessImageFileName(CurrentProcess);
  FontDriverDdiRequest::FontDriverDdiRequest((__int64)v36, 4);
  v12 = 0LL;
  v45 = -1;
  v44 = 0LL;
  v36[0] = &LoadFontFileRequest::`vftable';
  v43 = a5;
  v41 = a6;
  v42 = a7;
  pv = 0LL;
  v37 = v10;
  v38 = a2;
  v39 = a3;
  v40 = a4;
  v13 = *a2;
  v31[0] = 0;
  if ( !UmfdReliabilityManager::CPathNameHashTable::HashPath(*(unsigned __int16 *const *)(v13 + 80), v31) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v15, v14);
  }
  v16 = 0LL;
  v47 = v31[0];
  *(_QWORD *)v31 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( (int)UmfdClientSendAndWaitForCompletion(2LL, (__int64)v36) < 0 )
  {
    v23 = 0LL;
  }
  else
  {
    v16 = pv;
    *(_QWORD *)v31 = pv;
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
    SessionState = W32GetSessionState(v22, 0LL);
    v19 = v17;
    v27 = *(_QWORD *)(SessionState + 96) + 24232LL;
    if ( *(_QWORD *)(SessionState + 96) != -24232LL )
    {
      GreAcquirePushLockExclusive(v27);
      v19 = v18;
      v21 = v12;
    }
    v28 = W32GetSessionState(v26, v25);
    if ( !NSInstrumentation::CSortedVector<unsigned __int64,unsigned __int64>::Insert(
            *(NSInstrumentation::CPlatformReaderWriterLock **)(*(_QWORD *)(v28 + 96) + 24160LL),
            (unsigned __int64 *)v31,
            v31) )
    {
      UmfdUnloadFontFile(v16, v29);
      v19 = 0LL;
      v21 = 0LL;
    }
    if ( v27 )
    {
      GreReleasePushLockExclusive(v27);
      return v21;
    }
  }
  else if ( v44 )
  {
    v32[0] = v44;
    v32[1] = 0LL;
    v33 = 0;
    v35 = 0LL;
    v34 = v45;
    UmfdUnloadFontFileInternal((unsigned __int64)v32, 0LL);
    return v20;
  }
  return v19;
}
