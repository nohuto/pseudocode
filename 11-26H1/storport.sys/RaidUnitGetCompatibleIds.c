/*
 * XREFs of RaidUnitGetCompatibleIds
 * Callers:
 *     RaUnitQueryIdIrp
 * Callees:
 *     McTemplateK0zqjuuussssq_EtwWriteTransfer
 *     PortGetDeviceType
 *     RaFixupIds
 *     RaidAllocatePool
 *     RaidUnitGet1667DeviceRegistryValue
 *     RaUnitIsSMRDisabled
 *     RtlStringCchPrintfExW
 */

__int64 __fastcall RaidUnitGetCompatibleIds(__int64 a1, wchar_t **a2)
{
  int *v2; // rdi
  wchar_t *v3; // rsi
  __int64 v6; // rcx
  __int64 v7; // r9
  int v8; // r14d
  unsigned int v9; // eax
  const char *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r10
  const char *v13; // rdi
  NTSTATUS v14; // edi
  wchar_t *Pool; // rax
  int v16; // eax
  NTSTATUS v17; // eax
  wchar_t *v18; // rcx
  char **DeviceType; // rax
  size_t v20; // rdx
  wchar_t *v21; // rcx
  size_t v22; // rdx
  size_t v23; // r15
  NTSTRSAFE_PWSTR v24; // r14
  __int64 result; // rax
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+B8h] [rbp+48h] BYREF
  size_t pcchRemaining; // [rsp+C0h] [rbp+50h] BYREF

  v2 = (int *)(a1 + 1952);
  v3 = 0LL;
  if ( !(unsigned int)RaUnitIsSMRDisabled(a1) || (*v2 & 1) != 0 )
  {
    Pool = (wchar_t *)RaidAllocatePool(POOL_FLAG_PAGED, 0x4CuLL, 0x49446152u, *(void **)(v6 + 8));
    v3 = Pool;
    if ( !Pool )
    {
      v14 = STATUS_NO_MEMORY;
      goto LABEL_28;
    }
    ppszDestEnd = Pool;
    v16 = *v2;
    pcchRemaining = 38LL;
    if ( (v16 & 1) != 0 )
    {
      v17 = RtlStringCchPrintfExW(v3, 0x26uLL, &ppszDestEnd, &pcchRemaining, 0, L"SCSI\\VMLUN");
    }
    else if ( (v16 & 0x20) != 0 )
    {
      v14 = RtlStringCchPrintfExW(v3, 0x26uLL, &ppszDestEnd, &pcchRemaining, 0, L"NVME\\%hs", "ZNSDisk");
      v18 = ++ppszDestEnd;
      if ( v14 < 0 )
      {
        goto LABEL_28;
      }
      v17 = RtlStringCchPrintfExW(v18, pcchRemaining - 1, &ppszDestEnd, &pcchRemaining, 0, L"NVME\\RAW");
    }
    else
    {
      DeviceType = PortGetDeviceType(**(_BYTE **)(a1 + 112) & 0x1F);
      v14 = RtlStringCchPrintfExW(v3, v20, &ppszDestEnd, &pcchRemaining, 0, L"SCSI\\%hs", *DeviceType);
      v21 = ppszDestEnd + 1;
      v22 = pcchRemaining - 1;
      ++ppszDestEnd;
      --pcchRemaining;
      if ( v14 < 0 )
      {
        goto LABEL_28;
      }
      v14 = RtlStringCchPrintfExW(v21, v22, &ppszDestEnd, &pcchRemaining, 0, L"SCSI\\RAW");
      v23 = pcchRemaining;
      v24 = ++ppszDestEnd;
      if ( v14 < 0 )
      {
        goto LABEL_28;
      }
      RaidUnitGet1667DeviceRegistryValue(a1);
      if ( (*(_BYTE *)(a1 + 136) & 1) == 0 )
      {
LABEL_26:
        *v24 = 0;
        RaFixupIds(v3, 1, 0x26u);
        goto LABEL_28;
      }
      v17 = RtlStringCchPrintfExW(v24, v23 - 1, &ppszDestEnd, &pcchRemaining, 0, L"%hs", "Disk1667");
    }
    v14 = v17;
    v24 = ppszDestEnd + 1;
    if ( v17 < 0 )
    {
      goto LABEL_28;
    }
    goto LABEL_26;
  }
  v7 = *(_QWORD *)(v6 + 24);
  v8 = *(_DWORD *)(v7 + 4728);
  if ( v8 > 1 )
  {
    v9 = *(_DWORD *)(v6 + 104);
    v10 = 0LL;
    v11 = *(_QWORD *)(v6 + 160);
    if ( v11 )
    {
      v10 = (const char *)(v11 + 90);
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 152);
      if ( v12 && (*(_DWORD *)(*(_QWORD *)(v7 + 608) + 184LL) & 0x40) != 0 )
      {
        v10 = (const char *)(v12 + 41);
      }
    }
    if ( (byte_1401784B4 & 2) != 0 )
    {
      v13 = (const char *)&dword_14015881C;
      if ( v10 )
      {
        v13 = v10;
      }
      McTemplateK0zqjuuussssq_EtwWriteTransfer(
        v9 >> 8,
        v7 + 5128,
        a1 + 242,
        *(const wchar_t **)(v7 + 4784),
        *(_DWORD *)(v7 + 56),
        v7 + 5128,
        v9,
        SBYTE1(v9),
        SBYTE2(v9),
        (const char *)(a1 + 168),
        (const char *)(a1 + 177),
        (const char *)(a1 + 242),
        v13,
        v8);
    }
  }
  v14 = STATUS_NOT_SUPPORTED;
LABEL_28:
  result = (unsigned int)v14;
  *a2 = v3;
  return result;
}
