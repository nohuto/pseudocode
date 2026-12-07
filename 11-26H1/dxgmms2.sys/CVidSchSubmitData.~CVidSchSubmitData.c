/*
 * XREFs of ??1CVidSchSubmitData@@QEAA@XZ
 * Callers:
 *     ?VidSchiSubmitDisablePlanesFlip@@YAJPEAU_VIDSCH_DEVICE@@I@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_GraphicsKernelPQRLeak__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CVidSchSubmitData::~CVidSchSubmitData(CVidSchSubmitData *this)
{
  __int64 v1; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+30h] [rbp-28h]

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    if ( *(_BYTE *)(v1 + 356) && (*(_DWORD *)(v1 + 336) || *(_DWORD *)(v1 + 616)) )
    {
      IsEnabledDeviceUsageNoInline = Feature_Servicing_GraphicsKernelPQRLeak__private_IsEnabledDeviceUsageNoInline();
      v4 = *(unsigned int *)(v1 + 336);
      if ( IsEnabledDeviceUsageNoInline )
      {
        WdLogSingleEntry5(0LL, 275LL, 57LL, v1, v4, *(unsigned int *)(v1 + 616));
        WdLogGlobalForLineNumber = 8560;
      }
      else
      {
        WdLogSingleEntry3(2LL, v1, v4, *(unsigned int *)(v1 + 616));
        v7 = *(unsigned int *)(v1 + 616);
        v6 = *(unsigned int *)(v1 + 336);
        WdLogGlobalForLineNumber = 8568;
        DxgkLogInternalTriageEvent(
          v6,
          0x40000LL,
          v5,
          (__int64)L"dxgkrnl has detected a present queue reference leak.",
          v1,
          v6,
          v7,
          0LL);
      }
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(*((_QWORD *)this + 1) + 1424LL), *(PVOID *)this);
  }
}
