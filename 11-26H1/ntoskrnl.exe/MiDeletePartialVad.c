/*
 * XREFs of MiDeletePartialVad
 * Callers:
 *     MiFreeVadRange
 * Callees:
 *     Feature_Servicing_Mm_RotateSplitResAvailLeak__private_IsEnabledDeviceUsageNoInline
 *     MiAllocateSplitVads
 *     MiComputeVadCharges
 *     MiDeleteVad
 *     MiPerformVadSplitting
 *     MiReturnResident
 *     MiUnmapVad
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiDeletePartialVad(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3, int a4, ULONG_PTR a5)
{
  int IsEnabledDeviceUsageNoInline; // esi
  __int64 Process; // r14
  int v11; // r15d
  __int64 result; // rax
  unsigned __int64 v13; // rbx
  __int128 v14; // [rsp+20h] [rbp-58h] BYREF
  __int64 v15; // [rsp+30h] [rbp-48h]
  _QWORD v16[2]; // [rsp+38h] [rbp-40h] BYREF
  int v17; // [rsp+48h] [rbp-30h]
  int v18; // [rsp+4Ch] [rbp-2Ch]
  __int64 v19; // [rsp+50h] [rbp-28h]
  __int64 v20; // [rsp+58h] [rbp-20h]
  __int64 v21; // [rsp+60h] [rbp-18h]
  struct _KTHREAD *CurrentThread; // [rsp+C0h] [rbp+48h]

  v16[0] = 0LL;
  v18 = 0;
  v21 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  IsEnabledDeviceUsageNoInline = Feature_Servicing_Mm_RotateSplitResAvailLeak__private_IsEnabledDeviceUsageNoInline();
  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  v11 = *(_DWORD *)(BugCheckParameter2 + 48) & 0x80000;
  if ( !v11 && *(_QWORD *)(**(_QWORD **)(BugCheckParameter2 + 80) + 64LL) && *(__int64 *)(BugCheckParameter2 + 128) < 0 )
  {
    return 3221225505LL;
  }
  v17 = a4;
  v19 = a2;
  v20 = a3;
  v16[1] = BugCheckParameter2;
  result = MiAllocateSplitVads((__int64)v16);
  if ( (int)result >= 0 )
  {
    if ( IsEnabledDeviceUsageNoInline )
    {
      MiComputeVadCharges(BugCheckParameter2, (__int64)&v14);
    }
    MiPerformVadSplitting((__int64)v16);
    v13 = v14;
    if ( IsEnabledDeviceUsageNoInline && (_QWORD)v14 )
    {
      v14 = 0LL;
      v15 = 0LL;
      MiComputeVadCharges(BugCheckParameter2, (__int64)&v14);
      v13 -= v14;
    }
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
    if ( v11 )
    {
      MiDeleteVad(BugCheckParameter2, a5, 0x40000000);
    }
    else
    {
      MiUnmapVad(BugCheckParameter2, a5, 0x40000000);
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( v13 )
      {
        MiReturnResident(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(Process + 1198)), v13);
      }
    }
    return 0LL;
  }
  return result;
}
