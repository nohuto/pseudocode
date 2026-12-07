/*
 * XREFs of RaidUnitGetHardwareIds
 * Callers:
 *     RaUnitQueryIdIrp
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PortGetDeviceType
 *     RaFixupIds
 *     RaidAllocatePool
 *     RaUnitIsSMRDisabled
 *     RtlStringCchPrintfExW
 *     StorCopyNVMeFirmwareRevision
 */

__int64 __fastcall RaidUnitGetHardwareIds(__int64 a1, wchar_t **a2)
{
  wchar_t *Pool; // rax
  wchar_t *v5; // rdi
  wchar_t *v6; // r10
  int v7; // eax
  NTSTATUS v8; // eax
  wchar_t *v9; // r10
  unsigned __int16 *v10; // rbx
  unsigned __int64 v11; // rcx
  NTSTATUS v12; // eax
  size_t v13; // rdx
  NTSTATUS v14; // eax
  size_t v15; // rdx
  _BYTE *v16; // r14
  char **DeviceType; // rax
  size_t v18; // rdx
  char **v19; // rsi
  __int64 v20; // rcx
  NTSTATUS v21; // eax
  size_t v22; // rdx
  NTSTATUS v23; // eax
  _BYTE *v24; // r12
  _BYTE *v25; // r15
  _BYTE *v26; // r14
  NTSTATUS v27; // eax
  wchar_t v28; // r8
  size_t v29; // rdx
  NTSTATUS v30; // eax
  size_t v31; // rdx
  NTSTATUS v32; // eax
  size_t v33; // rdx
  NTSTATUS v34; // eax
  size_t v35; // rdx
  unsigned int v36; // r11d
  _BYTE *v38; // [rsp+40h] [rbp-89h]
  _BYTE *v39; // [rsp+48h] [rbp-81h]
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+50h] [rbp-79h] BYREF
  size_t pcchRemaining; // [rsp+58h] [rbp-71h] BYREF
  __int128 v42; // [rsp+60h] [rbp-69h] BYREF
  char v43; // [rsp+70h] [rbp-59h]
  __int128 v44; // [rsp+78h] [rbp-51h] BYREF
  char v45; // [rsp+88h] [rbp-41h]
  _OWORD v46[4]; // [rsp+90h] [rbp-39h] BYREF
  char v47; // [rsp+D0h] [rbp+7h]

  Pool = (wchar_t *)RaidAllocatePool(POOL_FLAG_PAGED, 0x2CEuLL, 0x49446152u, *(void **)(a1 + 8));
  v5 = Pool;
  pcchRemaining = 359LL;
  if ( !Pool )
  {
    v36 = -1073741801;
    goto LABEL_27;
  }
  v6 = Pool;
  ppszDestEnd = Pool;
  v7 = *(_DWORD *)(a1 + 1952);
  if ( (v7 & 1) == 0 )
  {
    if ( (v7 & 0x20) != 0 )
    {
      v10 = *(unsigned __int16 **)(*(_QWORD *)(a1 + 24) + 6064LL);
      v42 = 0LL;
      v43 = 0;
      memset_0(v46, 0, 0x41uLL);
      v45 = 0;
      v44 = 0LL;
      v11 = *v10;
      BYTE3(v42) = `RaidHexFromUshort'::`2'::hexDigits[*v10 & 0xF];
      BYTE2(v42) = `RaidHexFromUshort'::`2'::hexDigits[(unsigned __int8)v11 >> 4];
      BYTE1(v42) = `RaidHexFromUshort'::`2'::hexDigits[((unsigned int)v11 >> 8) & 0xF];
      LOBYTE(v42) = `RaidHexFromUshort'::`2'::hexDigits[v11 >> 12];
      v46[0] = *(_OWORD *)(v10 + 12);
      v46[1] = *(_OWORD *)(v10 + 20);
      v46[2] = *(_OWORD *)(v10 + 28);
      v46[3] = *(_OWORD *)(v10 + 36);
      v47 = *((_BYTE *)v10 + 88);
      StorCopyNVMeFirmwareRevision((__int64)v10, (__int64)&v44, 0x11u);
      v12 = RtlStringCchPrintfExW(
              v5,
              0x167uLL,
              &ppszDestEnd,
              &pcchRemaining,
              0,
              L"NVME\\%hs_%8.8hs%40.40hs%8.8hs",
              "ZNSDisk",
              &v42,
              v46,
              &v44);
      v9 = ppszDestEnd + 1;
      v13 = pcchRemaining - 1;
      ++ppszDestEnd;
      --pcchRemaining;
      if ( v12 < 0 )
      {
        goto LABEL_24;
      }
      v14 = RtlStringCchPrintfExW(
              v9,
              v13,
              &ppszDestEnd,
              &pcchRemaining,
              0,
              L"NVME\\%hs_%8.8hs%40.40hs",
              "ZNSDisk",
              &v42,
              v46);
      v9 = ppszDestEnd + 1;
      v15 = pcchRemaining - 1;
      ++ppszDestEnd;
      --pcchRemaining;
      if ( v14 < 0 )
      {
        goto LABEL_24;
      }
      if ( RtlStringCchPrintfExW(v9, v15, &ppszDestEnd, &pcchRemaining, 0, L"NVME\\%hs_%8.8hs", "ZNSDisk", &v42) >= 0 )
      {
        ++ppszDestEnd;
        RtlStringCchPrintfExW(ppszDestEnd, pcchRemaining - 1, &ppszDestEnd, &pcchRemaining, 0, L"%hs", "GenNvmeDisk");
        goto LABEL_5;
      }
    }
    else
    {
      v16 = *(_BYTE **)(a1 + 112);
      DeviceType = PortGetDeviceType(*v16 & 0x1F);
      v19 = DeviceType;
      if ( *(_DWORD *)(a1 + 3432) == 17 )
      {
        v20 = *(_QWORD *)(a1 + 160);
        if ( v20 )
        {
          v21 = RtlStringCchPrintfExW(
                  v5,
                  v18,
                  &ppszDestEnd,
                  &pcchRemaining,
                  0,
                  L"SCSI\\%hs%8.8hs%40.40hs%8.8hs",
                  *DeviceType,
                  v16 + 8,
                  v20 + 25,
                  v20 + 90);
          v9 = ppszDestEnd + 1;
          v22 = pcchRemaining - 1;
          ++ppszDestEnd;
          --pcchRemaining;
          if ( v21 < 0 )
          {
            goto LABEL_24;
          }
          v23 = RtlStringCchPrintfExW(
                  v9,
                  v22,
                  &ppszDestEnd,
                  &pcchRemaining,
                  0,
                  L"SCSI\\%hs%8.8hs%40.40hs",
                  *v19,
                  v16 + 8,
                  *(_QWORD *)(a1 + 160) + 25LL);
          v9 = ppszDestEnd + 1;
          v18 = pcchRemaining - 1;
          ++ppszDestEnd;
          --pcchRemaining;
          if ( v23 < 0 )
          {
            goto LABEL_24;
          }
        }
      }
      v24 = v16 + 32;
      v39 = v16 + 32;
      v25 = v16 + 16;
      v38 = v16 + 16;
      v26 = v16 + 8;
      v27 = RtlStringCchPrintfExW(
              v9,
              v18,
              &ppszDestEnd,
              &pcchRemaining,
              0,
              L"SCSI\\%hs%8.8hs%16.16hs%4.4hs",
              *v19,
              v26,
              v38,
              v39);
      v28 = 0;
      v9 = ppszDestEnd + 1;
      v29 = pcchRemaining - 1;
      ++ppszDestEnd;
      --pcchRemaining;
      if ( v27 < 0 )
      {
        goto LABEL_25;
      }
      v30 = RtlStringCchPrintfExW(v9, v29, &ppszDestEnd, &pcchRemaining, 0, L"SCSI\\%hs%8.8hs%16.16hs", *v19, v26, v25);
      v28 = 0;
      v9 = ppszDestEnd + 1;
      v31 = pcchRemaining - 1;
      ++ppszDestEnd;
      --pcchRemaining;
      if ( v30 < 0 )
      {
        goto LABEL_25;
      }
      if ( RtlStringCchPrintfExW(v9, v31, &ppszDestEnd, &pcchRemaining, 0, L"SCSI\\%hs%8.8hs", *v19, v26) >= 0 )
      {
        ++ppszDestEnd;
        --pcchRemaining;
        v32 = RtlStringCchPrintfExW(
                ppszDestEnd,
                pcchRemaining,
                &ppszDestEnd,
                &pcchRemaining,
                0,
                L"SCSI\\%8.8hs%16.16hs%1.1hs",
                v26,
                v25,
                v24);
        v28 = 0;
        v9 = ppszDestEnd + 1;
        v33 = pcchRemaining - 1;
        ++ppszDestEnd;
        --pcchRemaining;
        if ( v32 < 0 )
        {
          goto LABEL_25;
        }
        v34 = RtlStringCchPrintfExW(v9, v33, &ppszDestEnd, &pcchRemaining, 0, L"%8.8hs%16.16hs%1.1hs", v26, v25, v24);
        v28 = 0;
        v9 = ++ppszDestEnd;
        if ( v34 < 0 || (unsigned int)RaUnitIsSMRDisabled(a1) )
        {
          goto LABEL_25;
        }
        RtlStringCchPrintfExW(v9, v35, &ppszDestEnd, &pcchRemaining, 0, L"%hs", v19[1]);
        goto LABEL_5;
      }
    }
    v9 = ppszDestEnd;
    goto LABEL_24;
  }
  v8 = RtlStringCchPrintfExW(
         v6,
         0x167uLL,
         &ppszDestEnd,
         &pcchRemaining,
         0,
         L"SCSI\\VMLUN%8.8hs%16.16hs%4.4hs",
         *(_QWORD *)(a1 + 112) + 8LL,
         *(_QWORD *)(a1 + 112) + 16LL,
         *(_QWORD *)(a1 + 112) + 32LL);
  v9 = ++ppszDestEnd;
  if ( v8 >= 0 )
  {
    RtlStringCchPrintfExW(v9, pcchRemaining - 1, &ppszDestEnd, &pcchRemaining, 0, L"SCSI\\VMLUN");
LABEL_5:
    v9 = ppszDestEnd + 1;
  }
LABEL_24:
  v28 = 0;
LABEL_25:
  *v9 = v28;
  RaFixupIds(v5, 1, 0x167u);
LABEL_27:
  *a2 = v5;
  return v36;
}
