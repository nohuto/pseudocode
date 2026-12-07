/*
 * XREFs of AcpiCStateNotifyWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     FireWmiEvent
 *     InitAcpi2CStates
 *     InitAcpiIdleDomain
 *     PepNotifyReportCStates
 *     ProcLibTraceProcessorSpecificEvent
 *     UpdateKernelPlatformStates
 *     WPP_RECORDER_SF_
 */

void __fastcall AcpiCStateNotifyWorker(__int64 a1, _IO_WORKITEM *a2)
{
  unsigned int *v2; // rsi
  unsigned int *v3; // rbx
  void *v4; // rbp
  void *v5; // r14
  __int64 v7; // rdi
  char v8; // r15
  int inited; // eax
  int v10; // eax
  char *Pool2; // rax
  unsigned int *v12; // [rsp+60h] [rbp+8h] BYREF
  unsigned int *v13; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  v5 = 0LL;
  v12 = 0LL;
  if ( a2 )
  {
    IoFreeWorkItem(a2);
  }
  v7 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(v7 + 280) & 0x7F070) != 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      *(_QWORD *)(v7 + 208),
      0LL);
    v8 = 1;
    if ( (int)InitAcpi2CStates(v7, &v12) < 0 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, (ULONG)1919119952);
      v3 = (unsigned int *)Pool2;
      if ( !Pool2 )
      {
        goto LABEL_11;
      }
      *(_DWORD *)Pool2 = 1;
      *(_OWORD *)(Pool2 + 4) = 0LL;
      *((_DWORD *)Pool2 + 5) = 0;
      Pool2[4] = 127;
      Pool2[16] = 1;
    }
    else
    {
      v3 = v12;
      inited = InitAcpiIdleDomain(v7, &v13, v12);
      v2 = v13;
      if ( inited < 0 )
      {
        v2 = 0LL;
      }
    }
    v5 = *(void **)(v7 + 528);
    v10 = *(_DWORD *)(v7 + 280);
    v4 = *(void **)(v7 + 536);
    *(_QWORD *)(v7 + 528) = v3;
    v3 = 0LL;
    *(_QWORD *)(v7 + 536) = v2;
    if ( (v10 & 0x200) != 0 )
    {
      PepNotifyReportCStates(v7);
    }
    ((void (__fastcall *)(__int64))qword_140019850)(v7);
    if ( (*(_DWORD *)(v7 + 280) & 0x200LL) != 0 )
    {
      UpdateKernelPlatformStates(v7, 1);
    }
  }
  else
  {
    v8 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x5Cu,
        (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
    }
  }
LABEL_11:
  ProcLibTraceProcessorSpecificEvent(v7, &PPM_ETW_NOTIFY_81, &PPM_ETW_NOTIFY_81_HV, 0, 0LL);
  FireWmiEvent((_QWORD *)(v7 + 680), 0LL);
  if ( v8 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      *(_QWORD *)(v7 + 208));
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, (ULONG)1919119952);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, (ULONG)1919119952);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, (ULONG)1919119952);
  }
}
