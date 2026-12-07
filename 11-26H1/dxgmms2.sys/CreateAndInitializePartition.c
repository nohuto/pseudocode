/*
 * XREFs of CreateAndInitializePartition
 * Callers:
 *     FindOrCreatePartition
 * Callees:
 *     ??0VIDMM_PARTITION@@QEAA@PEAU_EPARTITION@@PEAXW4VIDMM_PARTITION_TYPE@@K_K@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall CreateAndInitializePartition(PVOID Object, int a2, __int64 *a3)
{
  DXGGLOBAL *Global; // rax
  NTSTATUS v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  NTSTATUS v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  PVOID v14; // rax
  __int64 v15; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  HANDLE TargetHandle; // [rsp+50h] [rbp-128h] BYREF
  _QWORD PartitionInformation[31]; // [rsp+58h] [rbp-120h] BYREF

  TargetHandle = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  DXGGLOBAL::GetMaximumGlobalAdapterCount(Global);
  memset(PartitionInformation, 0, sizeof(PartitionInformation));
  v7 = ObOpenObjectByPointer(Object, 0x200u, 0LL, 0, PsPartitionType, 0, &TargetHandle);
  v8 = v7;
  if ( v7 >= 0 )
  {
    HIDWORD(PartitionInformation[0]) = -1;
    LODWORD(PartitionInformation[1]) = -1;
    v11 = ZwManagePartition(TargetHandle, 0LL, SystemMemoryPartitionInformation, PartitionInformation, 0xF8u);
    v8 = v11;
    if ( v11 >= 0 )
    {
      *a3 = 0LL;
      v14 = operator new(0x80uLL, 0x62356956u, POOL_FLAG_PAGED);
      if ( v14 )
      {
        v15 = VIDMM_PARTITION::VIDMM_PARTITION(
                (__int64)v14,
                (unsigned __int64)Object,
                (__int64)TargetHandle,
                a2,
                PartitionInformation[29],
                PartitionInformation[6] << 12);
        if ( v15 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v15 + 100));
          *a3 = v15;
          return 0LL;
        }
      }
      _InterlockedIncrement(&dword_14008C8C0);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1069;
      DxgkLogInternalTriageEvent(
        v17,
        262145LL,
        v18,
        (__int64)L"Couldn't allocate memory for VIDMM_PARTITION.",
        1069LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v8) = -1073741801;
    }
    else
    {
      WdLogSingleEntry1(1LL, v11);
      WdLogGlobalForLineNumber = 1048;
      DxgkLogInternalTriageEvent(
        v12,
        0x40000LL,
        v13,
        (__int64)L"Failed to get partition information from ZwManagePartition. Status=0x%.8x",
        v8,
        0LL,
        0LL,
        0LL);
    }
  }
  else
  {
    WdLogSingleEntry2(1LL, (__int64)Object, v7);
    WdLogGlobalForLineNumber = 1016;
    DxgkLogInternalTriageEvent(
      v9,
      0x40000LL,
      v10,
      (__int64)L"Failed to open partition handle, EPartition=0x%p, Status=0x%.8x",
      (__int64)Object,
      v8,
      0LL,
      0LL);
  }
  if ( TargetHandle )
  {
    ObCloseHandle(TargetHandle, 0);
  }
  return (unsigned int)v8;
}
