/*
 * XREFs of ?DelegateCapture@CTouchProcessor@@QEAA?AUtagINPUTDEST@@GKH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ??1CInputDest@@QEAA@XZ
 *     ?DelegateCaptureInt@CTouchProcessor@@AEAA?AUtagINPUTDEST@@PEAUCPointerCaptureData@@H@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     HMAssignmentUnlock
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_OWORD *__fastcall CTouchProcessor::DelegateCapture(__int64 a1, _OWORD *a2, __int16 a3, int a4, int a5)
{
  __int64 *i; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __m128i v28; // xmm1
  _OWORD v29[7]; // [rsp+30h] [rbp-91h] BYREF
  char v30; // [rsp+A0h] [rbp-21h]
  int v31; // [rsp+A1h] [rbp-20h]
  __int16 v32; // [rsp+A5h] [rbp-1Ch]
  char v33; // [rsp+A7h] [rbp-1Ah]
  PERESOURCE *v34[8]; // [rsp+B0h] [rbp-11h] BYREF

  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
    (CInpLockGuardExclusiveIfNeeded *)v34,
    (PERESOURCE *)(a1 + 32),
    0LL);
  if ( !tagDomLock::IsLockedShared((PERESOURCE *)(a1 + 32)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8624);
  }
  for ( i = *(__int64 **)(a1 + 64); ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)(a1 + 64) )
    {
      v31 = 0;
      v32 = 0;
      v33 = 0;
      memset(v29, 0, sizeof(v29));
      v10 = v29[1];
      *a2 = v29[0];
      v30 = 0;
      v11 = v29[2];
      a2[1] = v10;
      v12 = v29[3];
      a2[2] = v11;
      v13 = v29[4];
      a2[3] = v12;
      v14 = v29[5];
      a2[4] = v13;
      v15 = v29[6];
      a2[5] = v14;
      a2[6] = v15;
      CInputDest::~CInputDest((CInputDest *)v29, v16, v17);
      goto LABEL_6;
    }
    if ( *((_WORD *)i + 16) == a3 )
    {
      break;
    }
  }
  v19 = i + 30;
  v20 = i[30];
  if ( (__int64 *)v20 == v19 )
  {
    goto LABEL_17;
  }
  do
  {
    v21 = v20;
    if ( *(_DWORD *)(v20 + 24) == a4 )
    {
      break;
    }
    v20 = *(_QWORD *)v20;
  }
  while ( (__int64 *)v20 != v19 );
  if ( (__int64 *)v20 == v19 )
  {
LABEL_17:
    v31 = 0;
    v32 = 0;
    v33 = 0;
    memset(v29, 0, sizeof(v29));
    v24 = v29[1];
    *a2 = v29[0];
    v25 = v29[2];
    a2[1] = v24;
    v26 = v29[3];
    a2[2] = v25;
    v27 = v29[4];
    a2[3] = v26;
    v28 = (__m128i)v29[5];
    a2[4] = v27;
    a2[5] = v28;
    a2[6] = v29[6];
    v30 = 0;
    if ( _mm_cvtsi128_si32(_mm_srli_si128(v28, 12)) )
    {
      HMAssignmentUnlock((__int64 *)&v29[5], v22, v23);
    }
  }
  else
  {
    if ( *(_WORD *)(v21 + 20) != a3 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6206);
    }
    if ( *(_DWORD *)(v21 + 24) != a4 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6207);
    }
    CTouchProcessor::DelegateCaptureInt(a1, a2, v21, a5);
  }
LABEL_6:
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v34);
  return a2;
}
