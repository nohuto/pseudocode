/*
 * XREFs of DpiFdoInvalidateChildRelations
 * Callers:
 *     DpiAcpiProcessEventRequests
 *     DpiFdoCreateRelatedObjects
 *     DpiFdoHandleQueryDeviceRelations
 *     DpiFdoHandleSystemPower
 *     DpiFdoInvalidateChildWorkItem
 *     DpiPollDisplayChildren
 *     DpiWnfUsbTunnelChangeWorkItem
 *     DxgkPowerOnOffMonitor
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     DpiDxgkDdiDisplayDetectControl
 *     DxgkDiagCalcDuration1us
 *     memset
 */

__int64 __fastcall DpiFdoInvalidateChildRelations(__int64 a1, unsigned int a2, __int128 *a3)
{
  __int64 v3; // r14
  int v5; // r15d
  __int64 v6; // rdi
  ULONG64 v7; // r12
  int v8; // edx
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // rbx
  unsigned int v15; // eax
  __int64 v17; // r8
  __int64 v18; // rdx
  __int128 v19; // xmm0
  int v20; // eax
  ULONG64 TickCountQuad; // [rsp+28h] [rbp-61h] BYREF
  unsigned int v22; // [rsp+30h] [rbp-59h] BYREF
  __int128 v23; // [rsp+34h] [rbp-55h]
  bool v24; // [rsp+44h] [rbp-45h]
  bool v25; // [rsp+45h] [rbp-44h]
  char v26; // [rsp+46h] [rbp-43h]
  bool v27; // [rsp+47h] [rbp-42h]
  _OWORD v28[5]; // [rsp+50h] [rbp-39h] BYREF

  v3 = a2;
  v5 = a1;
  v6 = *(_QWORD *)(a1 + 64);
  TickCountQuad = SharedUserData.TickCountQuad;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 3440), 1u);
  v7 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  v8 = (v3 & 0xFFFFFFFE) - 1;
  if ( (v3 & 1) == 0 )
  {
    v8 = v3 & 0xFFFFFFFE;
  }
  if ( *(_DWORD *)(v6 + 3688) < v8 || (__int64)(v7 - *(_QWORD *)(v6 + 3696)) >= 10000000 || (v3 & 8) != 0 )
  {
    v17 = *(_QWORD *)(v6 + 48);
    *(_DWORD *)(v6 + 3688) = v8;
    v18 = *(_QWORD *)(v6 + 40);
    *(_QWORD *)(v6 + 3696) = v7;
    v19 = *a3;
    v22 = ((v3 & 1) << 28) | 0x2000000;
    v26 = 1;
    v24 = (v3 & 4) != 0;
    v25 = (v3 & 2) != 0;
    v23 = v19;
    v27 = (v3 & 8) != 0;
    v20 = DpiDxgkDdiDisplayDetectControl(v6, v18, v17, &v22);
    v9 = v20;
    if ( v20 < 0 )
    {
      WdLogSingleEntry2(2LL, *(_QWORD *)(*(_QWORD *)(v6 + 40) + 1128LL), v20);
      WdLogGlobalForLineNumber = 11699;
    }
    ExReleaseResourceLite((PERESOURCE)(v6 + 3440));
    KeLeaveCriticalRegion();
    *(_BYTE *)(v6 + 3649) = 0;
  }
  else
  {
    ExReleaseResourceLite((PERESOURCE)(v6 + 3440));
    KeLeaveCriticalRegion();
    v9 = 1075708985;
    v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v11, v10, v12);
    v13[3] = DpiFdoInvalidateChildRelations;
    v13[4] = *(int *)(v6 + 3688);
    v13[5] = v7;
    v13[6] = v3;
    v13[7] = 1075708985LL;
    WdLogGlobalForLineNumber = 11665;
  }
  memset(v28, 0, 0x48uLL);
  v14 = *(_QWORD *)(v6 + 2696);
  v15 = DxgkDiagCalcDuration1us(&TickCountQuad);
  v28[0] = 0x480000001EuLL;
  DWORD1(v28[3]) = v3 & 1 | v5 & 0xFFFF00;
  memset(&v28[1], 0, 28);
  LODWORD(v28[3]) = 37;
  *((_QWORD *)&v28[3] + 1) = __PAIR64__(v9, v15);
  *(_QWORD *)&v28[4] = v14;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v28, *(_QWORD *)(v6 + 5896));
  return v9;
}
