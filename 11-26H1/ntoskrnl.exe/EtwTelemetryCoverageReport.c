/*
 * XREFs of EtwTelemetryCoverageReport
 * Callers:
 *     DbgkForwardException
 *     EtwpCoverageEnsureContext
 *     EtwpCoverageProvEnableCallback
 *     EtwpCoverageRecordAtHighIrql
 *     EtwpCoverageReset
 *     EtwpCoverageResetCP
 *     PopTransitionTelemetryOsState
 *     PsSetProcessFaultInformation
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwpCoverageAddToStringBuffer
 *     EtwpCoverageEnsureContext
 *     EtwpCoverageRecord
 *     EtwpCoverageValidateCP
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeGetEffectiveIrql
 *     KeReleaseSpinLock
 *     memset_0
 */

__int64 __fastcall EtwTelemetryCoverageReport(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rdi
  _QWORD *v4; // r14
  int v5; // r13d
  unsigned int v6; // r12d
  KIRQL v7; // al
  __int64 v8; // rcx
  KIRQL v9; // r15
  unsigned int v10; // ebx
  _QWORD *v12; // rdx
  _QWORD *Pool2; // rax
  KIRQL v14; // al
  _QWORD *v15; // rcx
  __int64 v16; // r8
  const CHAR *v17; // rdx
  int v18; // ecx
  int v19; // [rsp+30h] [rbp-A9h] BYREF
  int v20; // [rsp+34h] [rbp-A5h] BYREF
  int v21; // [rsp+38h] [rbp-A1h] BYREF
  int v22; // [rsp+3Ch] [rbp-9Dh] BYREF
  int v23; // [rsp+40h] [rbp-99h] BYREF
  __int64 v24; // [rsp+48h] [rbp-91h] BYREF
  char v25[32]; // [rsp+50h] [rbp-89h] BYREF
  int *v26; // [rsp+70h] [rbp-69h]
  __int64 v27; // [rsp+78h] [rbp-61h]
  int *v28; // [rsp+80h] [rbp-59h]
  __int64 v29; // [rsp+88h] [rbp-51h]
  int *v30; // [rsp+90h] [rbp-49h]
  __int64 v31; // [rsp+98h] [rbp-41h]
  int *v32; // [rsp+A0h] [rbp-39h]
  __int64 v33; // [rsp+A8h] [rbp-31h]
  int *v34; // [rsp+B0h] [rbp-29h]
  __int64 v35; // [rsp+B8h] [rbp-21h]
  __int64 *v36; // [rsp+C0h] [rbp-19h]
  __int64 v37; // [rsp+C8h] [rbp-11h]
  char v38[16]; // [rsp+D0h] [rbp-9h] BYREF

  v19 = 0;
  if ( KeGetEffectiveIrql() >= 2u || (v2 = 1, (*(_DWORD *)(a1 + 16) & 1) != 0) )
  {
    v2 = 0;
  }
  if ( !EtwpCoverageNonPagedContext )
  {
    if ( !v2 )
    {
      return (unsigned int)-1073741641;
    }
    v10 = EtwpCoverageEnsureContext();
    if ( (v10 & 0x80000000) != 0 )
    {
      return v10;
    }
  }
  if ( *(_DWORD *)(a1 + 12) >= 0xFFFFFF00 )
  {
    return (unsigned int)-1073741637;
  }
  if ( v2 )
  {
    EtwpCoverageRecord((int **)EtwpCoverageContext, a1);
    return 0;
  }
  v3 = EtwpCoverageNonPagedContext;
  v4 = 0LL;
  v5 = 0;
  if ( !(unsigned int)EtwpCoverageValidateCP(a1, &v19) )
  {
    v10 = -1073741811;
LABEL_38:
    if ( EtwpCoverageCoreTracingEnabled
      && (unsigned int)dword_140E090E8 > 5
      && tlgKeywordOn((__int64)&dword_140E090E8, 1LL) )
    {
      v17 = *(const CHAR **)a1;
      v20 = *(_DWORD *)v3;
      v26 = &v20;
      v19 = *(_DWORD *)(v3 + 4);
      v28 = &v19;
      v18 = ((v16 * (unsigned __int64)SharedUserData.TickCountMultiplier) >> 24) - *(_DWORD *)(v3 + 20);
      v21 = ((v16 * (unsigned __int64)SharedUserData.TickCountMultiplier) >> 24) - *(_DWORD *)(v3 + 16);
      v30 = &v21;
      v32 = &v22;
      v34 = &v23;
      v22 = v18;
      v36 = &v24;
      v27 = 4LL;
      v29 = 4LL;
      v31 = 4LL;
      v33 = 4LL;
      v23 = v5;
      v35 = 4LL;
      LODWORD(v24) = (_DWORD)v4;
      v37 = 4LL;
      tlgCreate1Sz_char((__int64)v38, v17);
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E090E8,
        (unsigned __int8 *)&dword_140057514,
        0LL,
        0LL,
        9u,
        (PEVENT_DATA_DESCRIPTOR)v25);
    }
    return v10;
  }
  v6 = *(_DWORD *)(a1 + 12);
  if ( v6 >= *(_DWORD *)v3 )
  {
    v5 = 1;
    v10 = 0;
    LODWORD(v4) = 1;
    goto LABEL_38;
  }
  *(_DWORD *)(a1 + 12) = *(_DWORD *)v3;
  while ( 1 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 24));
    v8 = *(_QWORD *)(v3 + 32);
    v9 = v7;
    v24 = *(_QWORD *)(v3 + 88);
    if ( v8 )
    {
      v5 = EtwpCoverageAddToStringBuffer(v8, *(const char **)a1, v19);
      if ( v5 )
      {
        break;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 24), v9);
    if ( !v4 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x400uLL, 'VwtE');
      v4 = Pool2;
      if ( !Pool2 )
      {
        *(_DWORD *)(a1 + 12) = v6;
        _InterlockedIncrement((volatile signed __int32 *)(v3 + 4));
        v10 = -1073741670;
        LODWORD(v4) = 0;
        goto LABEL_38;
      }
      memset_0(Pool2, 0, 0x400uLL);
      v4[2] = v4 + 128;
      v4[3] = v4 + 5;
      v4[4] = v4 + 5;
    }
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 24));
    if ( v24 == *(_QWORD *)(v3 + 88) )
    {
      v15 = *(_QWORD **)(v3 + 32);
      if ( v15 )
      {
        v12 = *(_QWORD **)(v3 + 48);
        if ( *v12 != v3 + 40 )
        {
          __fastfail(3u);
        }
        *v15 = v3 + 40;
        v15[1] = v12;
        *v12 = v15;
        *(_QWORD *)(v3 + 48) = v15;
      }
      ++*(_QWORD *)(v3 + 88);
      *(_QWORD *)(v3 + 32) = v4;
      v4 = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 24), v14);
  }
  if ( !*(_DWORD *)(v3 + 96) )
  {
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v3 + 56), DelayedWorkQueue);
    *(_DWORD *)(v3 + 96) = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 24), v9);
  v10 = 0;
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'VwtE');
  }
  return v10;
}
