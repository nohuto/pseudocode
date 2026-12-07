/*
 * XREFs of PopDiagTraceIrpFinishTelemetry
 * Callers:
 *     PopDiagTraceIrpFinish
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IoFindDeviceThatFailedIrp
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopComputeWatchdogTimeout
 *     PopDiagGetDriverName
 */

void __fastcall PopDiagTraceIrpFinishTelemetry(__int64 a1)
{
  int v2; // r13d
  __int64 v3; // rbx
  KIRQL v4; // r9
  __int64 v5; // r8
  bool v6; // di
  unsigned __int64 v7; // r15
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  const WCHAR *v11; // rdi
  __int64 DeviceThatFailedIrp; // rax
  int v13; // r9d
  int *v14; // r11
  int v15; // r10d
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  int v18; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+3Ch] [rbp-C4h] BYREF
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  char v24[32]; // [rsp+60h] [rbp-A0h] BYREF
  int *v25; // [rsp+80h] [rbp-80h]
  __int64 v26; // [rsp+88h] [rbp-78h]
  __int64 *v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  unsigned __int64 *v29; // [rsp+A0h] [rbp-60h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  char v31[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  int *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  int *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  int *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  __int64 *v40; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+108h] [rbp+8h]
  _WORD v42[64]; // [rsp+110h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 72LL * *(char *)(a1 + 66) + 200);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 288));
  v5 = *(_QWORD *)(v3 + 48);
  v6 = 0;
  v7 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias - v5) / 0x2710;
  if ( v5 && *(_DWORD *)(v3 + 296) == 1 )
  {
    v6 = (unsigned int)v7 >= 0x1388;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 288), v4);
  if ( v6 )
  {
    v11 = &SourceString;
    if ( v2 < 0 && !*(_DWORD *)(v3 + 188) )
    {
      DeviceThatFailedIrp = IoFindDeviceThatFailedIrp(a1);
      if ( (int)PopDiagGetDriverName(DeviceThatFailedIrp, v42) >= 0 )
      {
        v11 = v42;
      }
    }
    PopComputeWatchdogTimeout(v3, v8, v9, v10);
    if ( (unsigned int)dword_140E075F8 > 5
      && (qword_140E07608 & 0x400000000000LL) != 0
      && (qword_140E07610 & 0x400000000000LL) == qword_140E07610 )
    {
      v16 = v7;
      v25 = &v16;
      v21 = *(_QWORD *)(v3 + 48);
      v27 = &v21;
      v29 = &v22;
      v26 = 4LL;
      v28 = 8LL;
      v22 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
      v30 = 8LL;
      tlgCreate1Sz_wchar_t((__int64)v31, v11);
      v19 = v13;
      v32 = &v17;
      v18 = *v14;
      v17 = v15;
      v34 = &v18;
      v33 = 4LL;
      v36 = &v19;
      v38 = &v20;
      v40 = &v23;
      v35 = 4LL;
      v37 = 4LL;
      v20 = v2;
      v39 = 4LL;
      v23 = 0x1000000LL;
      v41 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E075F8, word_14004DD8A, 0LL, 0LL, 11, v24);
    }
  }
}
