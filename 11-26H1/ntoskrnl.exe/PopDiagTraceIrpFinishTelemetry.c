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
  const WCHAR *v8; // rdi
  __int64 DeviceThatFailedIrp; // rax
  int v10; // r9d
  int *v11; // r11
  int v12; // r10d
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+34h] [rbp-CCh] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+3Ch] [rbp-C4h] BYREF
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  char v21[32]; // [rsp+60h] [rbp-A0h] BYREF
  int *v22; // [rsp+80h] [rbp-80h]
  __int64 v23; // [rsp+88h] [rbp-78h]
  __int64 *v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  unsigned __int64 *v26; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  char v28[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v29; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  int *v31; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  int *v33; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+E8h] [rbp-18h]
  int *v35; // [rsp+F0h] [rbp-10h]
  __int64 v36; // [rsp+F8h] [rbp-8h]
  __int64 *v37; // [rsp+100h] [rbp+0h]
  __int64 v38; // [rsp+108h] [rbp+8h]
  _WORD v39[64]; // [rsp+110h] [rbp+10h] BYREF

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
    v8 = &SourceString;
    if ( v2 < 0 && !*(_DWORD *)(v3 + 188) )
    {
      DeviceThatFailedIrp = IoFindDeviceThatFailedIrp((IRP *)a1);
      if ( (int)PopDiagGetDriverName(DeviceThatFailedIrp, v39) >= 0 )
      {
        v8 = v39;
      }
    }
    PopComputeWatchdogTimeout(v3);
    if ( (unsigned int)dword_140E075F8 > 5
      && (qword_140E07608 & 0x400000000000LL) != 0
      && (qword_140E07610 & 0x400000000000LL) == qword_140E07610 )
    {
      v13 = v7;
      v22 = &v13;
      v18 = *(_QWORD *)(v3 + 48);
      v24 = &v18;
      v26 = &v19;
      v23 = 4LL;
      v25 = 8LL;
      v19 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
      v27 = 8LL;
      tlgCreate1Sz_wchar_t((__int64)v28, v8);
      v16 = v10;
      v29 = &v14;
      v15 = *v11;
      v14 = v12;
      v31 = &v15;
      v30 = 4LL;
      v33 = &v16;
      v35 = &v17;
      v37 = &v20;
      v32 = 4LL;
      v34 = 4LL;
      v17 = v2;
      v36 = 4LL;
      v20 = 0x1000000LL;
      v38 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E075F8,
        (unsigned __int8 *)word_14004DD8A,
        0LL,
        0LL,
        0xBu,
        (PEVENT_DATA_DESCRIPTOR)v21);
    }
  }
}
