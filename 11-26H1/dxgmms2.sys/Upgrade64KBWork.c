/*
 * XREFs of Upgrade64KBWork
 * Callers:
 *     ?VidMmUpgrade64KBWork@@YAXPEAX@Z
 * Callees:
 *     ?GetNumAvailable64KPages@@YA_KXZ
 *     __security_check_cookie
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0dq_EtwWriteTransfer
 *     McTemplateK0pp_EtwWriteTransfer
 *     McTemplateK0qxx_EtwWriteTransfer
 *     McTemplateK0x_EtwWriteTransfer
 */

LONG __fastcall Upgrade64KBWork(PRKEVENT *a1)
{
  PRKEVENT v1; // r14
  unsigned __int64 v3; // rsi
  unsigned __int64 NumAvailable64KPages; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  _LIST_ENTRY *v7; // rbx
  NTSTATUS v8; // edi
  unsigned __int64 v9; // rax
  __int64 v10; // rdx
  __int64 PartitionInformationLength; // [rsp+20h] [rbp-40h]
  LARGE_INTEGER Interval; // [rsp+30h] [rbp-30h] BYREF
  _QWORD PartitionInformation[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h]

  v1 = *a1;
  v3 = (__int64)(*a1)[1863].Header.WaitListHead.Flink * (__int64)(*a1)[1865].Header.WaitListHead.Blink;
  NumAvailable64KPages = GetNumAvailable64KPages();
  v7 = (_LIST_ENTRY *)NumAvailable64KPages;
  if ( (byte_14008C2C1 & 1) != 0 )
  {
    McTemplateK0pp_EtwWriteTransfer(
      v5,
      &VidMmUpgradeAllocationStartPageCreation,
      v6,
      v1[1863].Header.WaitListHead.Flink,
      NumAvailable64KPages);
  }
  if ( v3 > (unsigned __int64)v7 )
  {
    while ( 1 )
    {
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0_EtwWriteTransfer(v5, &LargePageUpgrade_CreatePagesStart, v6);
      }
      PartitionInformation[0] = 0LL;
      v16 = 0LL;
      v15 = v3 - (_QWORD)v7;
      PartitionInformation[1] = 0x10000LL;
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0x_EtwWriteTransfer(v5, &VidMmUpgradeAskMmForPages, v6, v3 - (_QWORD)v7);
      }
      v8 = ZwManagePartition(
             (HANDLE)0xFFFFFFFFFFFFFFFELL,
             0LL,
             (PARTITION_INFORMATION_CLASS)8,
             PartitionInformation,
             0x20u);
      if ( v8 < 0 )
      {
        WdLogSingleEntry1(3LL, v15);
        WdLogGlobalForLineNumber = 374;
        v15 = 0LL;
        v16 = 0LL;
      }
      v9 = GetNumAvailable64KPages();
      v7 = (_LIST_ENTRY *)v9;
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0qxx_EtwWriteTransfer(v5, v10, v6, v8, v16, v9);
        if ( (byte_14008C2C1 & 1) != 0 )
        {
          LODWORD(PartitionInformationLength) = v16;
          McTemplateK0dq_EtwWriteTransfer(v5, &LargePageUpgrade_CreatePagesEnd, v6, v15, PartitionInformationLength);
        }
      }
      if ( v3 <= (unsigned __int64)v7 )
      {
        break;
      }
      Interval.QuadPart = -170000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
  }
  if ( (byte_14008C2C1 & 1) != 0 )
  {
    McTemplateK0x_EtwWriteTransfer(v5, &VidMmUpgradeAllocationPagesCreated, v6, v7);
  }
  v1[1863].Header.WaitListHead.Blink = v7;
  v1[1863].Header.Type = 0;
  return KeSetEvent(a1[3], 0, 0);
}
