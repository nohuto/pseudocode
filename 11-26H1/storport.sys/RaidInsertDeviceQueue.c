/*
 * XREFs of RaidInsertDeviceQueue
 * Callers:
 *     RaidStartIoPacket
 * Callees:
 *     __security_check_cookie
 *     Feature_FixStuckBypassQueue__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pquuqqd_EtwWriteTransfer
 *     RiDisableDeviceQueueFastPath
 *     RiEnqueueDeviceQueue
 *     RiFastInsertDeviceQueue
 *     RiGetEnqueueReason
 *     RiTryEnableDeviceQueueFastPath
 */

__int64 __fastcall RaidInsertDeviceQueue(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        char a5,
        LARGE_INTEGER *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  __int64 v8; // rdi
  LARGE_INTEGER v10; // rbx
  char v13; // cl
  char v14; // r8
  char v15; // dl
  char v16; // r8
  char v17; // dl
  char v18; // r8
  char v19; // cl
  int IsEnabledDeviceUsageNoInline; // eax
  char v21; // cl
  char v22; // al
  int v23; // r15d
  KIRQL v24; // si
  __int64 v25; // rcx
  int EnqueueReason; // r14d
  unsigned __int8 v27; // bl
  bool v29; // zf
  ULONGLONG QuadPart; // rax
  char v31; // cl
  int v32; // edx
  __int64 v33; // [rsp+20h] [rbp-79h]
  __int64 v34; // [rsp+28h] [rbp-71h]
  __int64 v35; // [rsp+30h] [rbp-69h]
  _BYTE v36[4]; // [rsp+50h] [rbp-49h] BYREF
  int v37; // [rsp+54h] [rbp-45h] BYREF
  int v38; // [rsp+58h] [rbp-41h] BYREF
  LARGE_INTEGER v39[2]; // [rsp+60h] [rbp-39h] BYREF
  _DWORD *v40; // [rsp+70h] [rbp-29h]
  _DWORD *v41; // [rsp+78h] [rbp-21h]
  GUID Guid; // [rsp+80h] [rbp-19h] BYREF

  v8 = a2 + 120;
  v40 = a7;
  v10.QuadPart = 0LL;
  v41 = a8;
  v13 = *(_BYTE *)(a2 + 142);
  v38 = 0;
  v36[0] = 0;
  v39[0].QuadPart = 0LL;
  v29 = (a3 & 2) == 0;
  v14 = v13 | 2;
  Guid = 0LL;
  if ( v29 )
  {
    v14 = v13 & 0xFD;
  }
  v37 = 0;
  v15 = v14 | 4;
  if ( (a3 & 4) == 0 )
  {
    v15 = v14 & 0xFB;
  }
  v16 = v15 | 1;
  if ( (a3 & 1) == 0 )
  {
    v16 = v15 & 0xFE;
  }
  v17 = v16 | 8;
  if ( (a3 & 8) == 0 )
  {
    v17 = v16 & 0xF7;
  }
  v18 = v17 | 0x20;
  if ( (a3 & 0x10) == 0 )
  {
    v18 = v17 & 0xDF;
  }
  v19 = v18 | 0x40;
  if ( (a3 & 0x20) == 0 )
  {
    v19 = v18 & 0xBF;
  }
  *(_BYTE *)(v8 + 22) = v19;
  IsEnabledDeviceUsageNoInline = Feature_FixStuckBypassQueue__private_IsEnabledDeviceUsageNoInline();
  v21 = *(_BYTE *)(v8 + 22);
  if ( IsEnabledDeviceUsageNoInline && (v21 & 6) != 0 )
  {
    v22 = v21 & 0xEF;
  }
  else
  {
    v22 = v21 ^ (v21 ^ (16 * a5)) & 0x10;
  }
  *(_BYTE *)(v8 + 22) = v22;
  v23 = 0;
  v24 = KfRaiseIrql(2u);
  if ( byte_1401784B2 < 0 )
  {
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    LOBYTE(v23) = (*(_BYTE *)(v8 + 22) & 6) != 0;
    ++v23;
  }
  if ( RiFastInsertDeviceQueue(a1, v8, 0, v36, v39, &v38, &v37) )
  {
    EnqueueReason = v38;
    v27 = v36[0];
    goto LABEL_19;
  }
  if ( StorEtwLoggingEnabled )
  {
    v29 = UseQPCTime == 0;
  }
  else
  {
    if ( !g_StorpTraceLoggingPerformanceEnabled )
    {
      goto LABEL_26;
    }
    if ( !UseQPCTime )
    {
      goto LABEL_24;
    }
    v29 = g_StorpTraceLoggingPerformanceHighResolutionTimer == 0;
  }
  if ( !v29 )
  {
    QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
    goto LABEL_25;
  }
LABEL_24:
  QuadPart = KeQueryUnbiasedInterruptTime();
LABEL_25:
  v10.QuadPart = QuadPart;
LABEL_26:
  v39[0] = v10;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
  if ( RiFastInsertDeviceQueue(a1, v8, 1, v36, v39, &v38, &v37) )
  {
    EnqueueReason = v38;
    v27 = v36[0];
  }
  else
  {
    RiDisableDeviceQueueFastPath((_EX_RUNDOWN_REF *)a1, 1);
    EnqueueReason = RiGetEnqueueReason(a1, v8);
    if ( EnqueueReason )
    {
      RiEnqueueDeviceQueue(a1, v8);
      v27 = 1;
      v31 = 1;
      v37 = *(_QWORD *)(a1 + 88) / 0x100000000LL;
    }
    else
    {
      v27 = 0;
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 88), 4uLL);
      v31 = 0;
      if ( (*(_BYTE *)(v8 + 22) & 1) != 0 )
      {
        *(_BYTE *)(a1 + 38) = 1;
      }
    }
    *(_BYTE *)(v8 + 20) = v31 | *(_BYTE *)(v8 + 20) & 0xFE;
    RiTryEnableDeviceQueueFastPath(a1);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
LABEL_19:
  if ( v27 )
  {
    v32 = v37;
    *a6 = v39[0];
    *v40 = EnqueueReason;
    *v41 = v32;
    if ( byte_1401784B2 < 0 )
    {
      LOBYTE(v35) = EnqueueReason;
      LOBYTE(v34) = 3;
      LODWORD(v33) = v23;
      McTemplateK0pquuqqd_EtwWriteTransfer(
        v25,
        (unsigned int)(*(_DWORD *)(a1 + 16) + v32),
        &Guid,
        a1,
        v33,
        v34,
        v35,
        *(_DWORD *)(a1 + 16) + v32,
        ((__int64)*(unsigned int *)(a1 + 88) >> 2) & 0x3FFFFFFF);
    }
  }
  KeLowerIrql(v24);
  return v27;
}
