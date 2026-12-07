/*
 * XREFs of ?EmitSleepStudyVidMmEvictionDataEvents@DripsBlockerTrackingHelper@@IEAAX_KIPEA_K@Z
 * Callers:
 *     ?EmitSleepStudyBlockerDataEvents@DripsBlockerTrackingHelper@@QEAAX_KIPEA_K@Z
 * Callees:
 *     ?EmitSleepStudyBlockerMetadataEvent@DripsBlockerTrackingHelper@@IEAAX_KPEAGI0PEAX@Z
 *     __security_check_cookie
 */

void __fastcall DripsBlockerTrackingHelper::EmitSleepStudyVidMmEvictionDataEvents(
        DripsBlockerTrackingHelper *this,
        __int64 a2,
        unsigned int a3,
        unsigned __int64 *a4)
{
  __int64 i; // rbx
  __int64 v9; // rcx
  __int64 v10; // rdi
  ULONGLONG Value; // rax
  DripsBlockerTrackingHelper *v12; // rcx
  DripsBlockerTrackingHelper *v13; // rcx
  DripsBlockerTrackingHelper *v14; // rcx
  DripsBlockerTrackingHelper *v15; // rcx
  GUID ActivityId; // [rsp+30h] [rbp-48h] BYREF

  ActivityId = 0LL;
  for ( i = 0LL; i != 6; ++i )
  {
    v9 = 0LL;
    v10 = i << 6;
    while ( (unsigned int)v9 < a3 )
    {
      if ( a4[v9] == *(_QWORD *)((char *)this + v10 + 302168) )
      {
        Value = *(_QWORD *)((char *)this + v10 + 302176) >> 20;
        *(_QWORD *)&ActivityId.Data1 = *(_QWORD *)((char *)this + v10 + 302168);
        DripsBlockerTrackingHelper::EmitSleepStudyBlockerMetadataEvent(
          (DripsBlockerTrackingHelper *)&ActivityId,
          a2,
          L"Total Size of VRAM (MB)",
          24,
          Value,
          &ActivityId);
        DripsBlockerTrackingHelper::EmitSleepStudyBlockerMetadataEvent(
          (DripsBlockerTrackingHelper *)&ActivityId,
          a2,
          L"Self Refresh Memory Eviction Threshold (MB)",
          44,
          *(_QWORD *)((char *)this + v10 + 302184) >> 20,
          &ActivityId);
        DripsBlockerTrackingHelper::EmitSleepStudyBlockerMetadataEvent(
          v12,
          a2,
          L"Self Refresh Memory Eviction Timer (sec)",
          41,
          *(_QWORD *)((char *)this + v10 + 302192) / 0x989680uLL,
          &ActivityId);
        DripsBlockerTrackingHelper::EmitSleepStudyBlockerMetadataEvent(
          v13,
          a2,
          L"Self Refresh Memory Eviction Timer DC (sec)",
          44,
          *(_QWORD *)((char *)this + v10 + 302200) / 0x989680uLL,
          &ActivityId);
        DripsBlockerTrackingHelper::EmitSleepStudyBlockerMetadataEvent(
          v14,
          a2,
          L"Self Refresh Memory Eviction Timer AC (sec)",
          44,
          *(_QWORD *)((char *)this + v10 + 302208) / 0x989680uLL,
          &ActivityId);
        DripsBlockerTrackingHelper::EmitSleepStudyBlockerMetadataEvent(
          v15,
          a2,
          L"Total Bytes Purged",
          19,
          *(_QWORD *)((char *)this + v10 + 302216),
          &ActivityId);
        break;
      }
      v9 = (unsigned int)(v9 + 1);
    }
  }
}
