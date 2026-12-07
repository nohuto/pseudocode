/*
 * XREFs of WfpAlepAcceptRedirectToProxyClassify
 * Callers:
 *     <none>
 * Callees:
 *     Feature_213878072__private_IsEnabledDeviceUsageNoInline
 *     INETADDR_SETSOCKADDR
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAlepAcceptRedirectToProxyClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        UINT64 *a5,
        __int64 a6,
        FWPS_CLASSIFY_OUT0 *classifyOut)
{
  int IsEnabledDeviceUsageNoInline; // eax
  UINT64 v9; // rax
  __int64 v10; // rax
  int v11; // r8d
  const char *v12; // rdx
  unsigned int v13; // ebx
  NTSTATUS v14; // eax
  int v15; // eax
  __int64 v16; // rdi
  int v17; // eax
  ADDRESS_FAMILY v18; // cx
  SCOPE_ID v19; // r9d
  __int64 v20; // r8
  UINT64 classifyHandle; // [rsp+30h] [rbp-18h] BYREF
  PVOID writableLayerData; // [rsp+38h] [rbp-10h] BYREF

  classifyHandle = 0LL;
  writableLayerData = 0LL;
  if ( (Feature_213878072__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_213878072__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_213878072__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    v9 = a5[7];
    if ( !v9 )
    {
      goto LABEL_9;
    }
    v10 = *(_QWORD *)(v9 + 72);
    if ( !v10 || !*(_QWORD *)(v10 + 8) || *(_DWORD *)v10 != 128 )
    {
      goto LABEL_9;
    }
  }
  v14 = FwpsAcquireClassifyHandle0(a4, 0, &classifyHandle);
  if ( v14 || (v14 = FwpsAcquireWritableLayerDataPointer0(classifyHandle, *a5, 0, &writableLayerData, classifyOut)) != 0 )
  {
    v11 = v14;
    v12 = "WFP_ERROR_NONE";
    goto LABEL_10;
  }
  v15 = (Feature_213878072__private_featureState & 0x10) != 0
      ? Feature_213878072__private_featureState & 1
      : Feature_213878072__private_IsEnabledDeviceUsageNoInline();
  if ( !v15 && !a5[7]
    || ((a1 = *(_QWORD *)(a5[7] + 72), v16 = *(_QWORD *)(a1 + 8), (Feature_213878072__private_featureState & 0x10) == 0)
      ? (v17 = Feature_213878072__private_IsEnabledDeviceUsageNoInline())
      : (v17 = Feature_213878072__private_featureState & 1),
        !v17 && (!v16 || (a1 = *(_QWORD *)(a5[7] + 72), *(_DWORD *)a1 != 128))) )
  {
LABEL_9:
    v11 = -1073741811;
    v12 = "WfpAlepAcceptRedirectToProxyClassify";
LABEL_10:
    v13 = WfpReportSysErrorAsNtStatus(a1, v12, v11);
    goto LABEL_31;
  }
  v18 = *(_WORD *)v16;
  v13 = 0;
  if ( *(_WORD *)v16 == 23 )
  {
    v19.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v16 + 24);
  }
  else
  {
    v19.0 = 0;
  }
  v20 = 8LL;
  if ( v18 != 23 )
  {
    v20 = 4LL;
  }
  INETADDR_SETSOCKADDR(v18, (PSOCKADDR)writableLayerData, (const void *)(v16 + v20), v19, *(_WORD *)(v16 + 2));
  FwpsApplyModifiedLayerData0(classifyHandle, writableLayerData, 0);
  classifyOut->actionType = 4098;
LABEL_31:
  if ( classifyHandle )
  {
    FwpsReleaseClassifyHandle0(classifyHandle);
  }
  return v13;
}
