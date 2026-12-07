/*
 * XREFs of ?DelegateCapture@CTouchProcessor@@AEAA?AUtagINPUTDEST@@_KHPEAUtagDELEGATEPOINTERMAP@@@Z
 * Callers:
 *     ?DelegateCapturePointerImplicit@CTouchProcessor@@AEAAH_K@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ?DelegateCaptureInt@CTouchProcessor@@AEAA?AUtagINPUTDEST@@PEAUCPointerCaptureData@@H@Z
 *     ?GetPointerCaptureData@CTouchProcessor@@AEAAPEAUCPointerCaptureData@@_K@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     __security_check_cookie
 *     HMAssignmentUnlock
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_OWORD *__fastcall CTouchProcessor::DelegateCapture(PERESOURCE *a1, _OWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  struct CPointerCaptureData *PointerCaptureData; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int64 v15; // rdx
  __int64 v16; // r8
  const struct tagINPUTDEST *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int128 v20; // xmm2
  __int128 v21; // xmm7
  __m128i v22; // xmm0
  __int128 v23; // xmm6
  __int128 v24; // xmm5
  __int128 v25; // xmm4
  __int128 v26; // xmm3
  __int128 v27; // xmm1
  int v28; // ecx
  _OWORD v30[7]; // [rsp+38h] [rbp-D0h] BYREF
  char v31; // [rsp+A8h] [rbp-60h]
  _OWORD v32[7]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v33[80]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v34; // [rsp+178h] [rbp+70h] BYREF
  int v35; // [rsp+184h] [rbp+7Ch]

  memset(v30, 0, sizeof(v30));
  v31 = 0;
  if ( !tagDomLock::IsLockedShared(a1 + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11151);
  }
  PointerCaptureData = CTouchProcessor::GetPointerCaptureData(a1, a3);
  if ( PointerCaptureData )
  {
    *(_WORD *)a5 = *((_WORD *)PointerCaptureData + 10);
    *(_DWORD *)(a5 + 4) = *((_DWORD *)PointerCaptureData + 6);
    v17 = (const struct tagINPUTDEST *)CTouchProcessor::DelegateCaptureInt(
                                         (__int64)a1,
                                         v32,
                                         (__int64)PointerCaptureData,
                                         1);
    CInputDest::CInputDest((CInputDest *)v33, v17);
    CInputDest::operator=((CInputDest *)v30, (CInputDest *)v33);
    if ( v35 )
    {
      HMAssignmentUnlock(&v34, v18, v19);
    }
    v20 = v30[5];
    v21 = v30[0];
    v22 = (__m128i)v30[5];
    v23 = v30[1];
    v24 = v30[2];
    v25 = v30[3];
    v26 = v30[4];
    v27 = v30[6];
    *(_OWORD *)(a5 + 8) = v30[0];
    *(_OWORD *)(a5 + 24) = v23;
    *(_OWORD *)(a5 + 40) = v24;
    *(_OWORD *)(a5 + 56) = v25;
    *(_OWORD *)(a5 + 72) = v26;
    *(__m128i *)(a5 + 88) = v22;
    *(_OWORD *)(a5 + 104) = v27;
    v28 = _mm_cvtsi128_si32(_mm_srli_si128(v22, 12));
    *(_DWORD *)(a5 + 120) = v28 != 0;
    *a2 = v21;
    a2[1] = v23;
    a2[2] = v24;
    a2[3] = v25;
    a2[4] = v26;
    a2[5] = v20;
    a2[6] = v27;
    if ( v28 )
    {
      HMAssignmentUnlock((__int64 *)&v30[5], v18, v19);
    }
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11159);
    v9 = v30[1];
    *a2 = v30[0];
    v10 = v30[2];
    a2[1] = v9;
    v11 = v30[3];
    a2[2] = v10;
    v12 = v30[4];
    a2[3] = v11;
    v13 = v30[5];
    a2[4] = v12;
    v14 = v30[6];
    a2[5] = v13;
    a2[6] = v14;
    CInputDest::~CInputDest((CInputDest *)v30, v15, v16);
  }
  return a2;
}
